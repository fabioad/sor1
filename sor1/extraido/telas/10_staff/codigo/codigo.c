/* Tela 10_staff - decompilado pelo Ghidra, serve de apoio ao codigo.asm */

/* 0x091D4 staff_init */
undefined2 staff_init(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sVar4 = 0x1fa;
  do {
    sub_103d0();
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _modo_vblank = 2;
  staff_monta();
  som_toca();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  if ((('\x11' < script_passo) && (_temporizador < 0x3e9)) && ((controle1_aperta & 0x80) != 0)) {
    uVar3 = objetos_limpa();
    _modo = 0xc;
    return uVar3;
  }
  script_cena_interpreta();
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_fffffa1b = DAT_fffffa1b & 0xfe;
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar6 = (short *)0xffffe9e0;
  sVar4 = 0x3f;
  do {
    uVar3 = 0;
    if (*psVar6 != 0) {
      sub_0aeee();
      do {
        uVar3 = sprite_monta();
        sVar1 = *psVar6;
        *psVar6 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar6 = psVar6 + -0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar3;
}

/* 0x09214 staff_loop */
undefined2 staff_loop(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  if ((('\x11' < script_passo) && (_temporizador < 0x3e9)) && ((controle1_aperta & 0x80) != 0)) {
    uVar3 = objetos_limpa();
    _modo = 0xc;
    return uVar3;
  }
  script_cena_interpreta();
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_fffffa1b = DAT_fffffa1b & 0xfe;
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar6 = (short *)0xffffe9e0;
  sVar4 = 0x3f;
  do {
    uVar3 = 0;
    if (*psVar6 != 0) {
      sub_0aeee();
      do {
        uVar3 = sprite_monta();
        sVar1 = *psVar6;
        *psVar6 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar6 = psVar6 + -0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar3;
}

/* 0x09234  */
void sub_09234(void)

{
  objetos_limpa();
  _modo = 0;
  return;
}

/* 0x0B3C6 staff_monta */
void staff_monta(void)

{
  short sVar1;
  
  sub_07fb8();
  sub_3f284();
  arte_carrega();
  arte_carrega();
  cena_kosinski_carrega();
  cena_kosinski_carrega();
  sVar1 = 0xb;
  do {
    sub_10496();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 0xb;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sub_3f65e();
  DAT_fffffa0e = 3;
  return;
}

/* 0x0BB18  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000bb40) overlaps instruction at (ram,0x0000bb3e)
    */
/* WARNING: Removing unreachable block (ram,0x0000b93c) */
/* WARNING: Removing unreachable block (ram,0x0000b942) */
/* WARNING: Removing unreachable block (ram,0x0000b948) */
/* WARNING: Type propagation algorithm not settling */
uint sub_0bb18(void)

{
  int iVar1;
  ushort uVar5;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint in_D0;
  ushort uVar6;
  byte bVar7;
  char extraout_D1b;
  uint extraout_D1;
  byte bVar13;
  undefined4 uVar8;
  uint extraout_D1_00;
  ushort uVar10;
  short sVar11;
  uint in_D1;
  undefined2 uVar12;
  short extraout_D1w;
  int iVar9;
  byte extraout_D1b_00;
  ushort unaff_D2w;
  uint unaff_D3;
  short sVar14;
  int unaff_D4;
  int unaff_D5;
  uint unaff_D6;
  ushort uVar15;
  char cVar16;
  short unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  uint *extraout_A0_02;
  uint *extraout_A0_03;
  int extraout_A0_04;
  char *extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  uint *extraout_A0_09;
  uint *extraout_A0_10;
  uint *extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  uint *extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  uint *extraout_A0_19;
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
  uint *extraout_A0_35;
  int extraout_A0_36;
  byte *extraout_A0_37;
  uint *extraout_A0_38;
  uint *extraout_A0_39;
  int extraout_A0_40;
  uint *in_A0;
  ushort *puVar17;
  uint *extraout_A0_41;
  uint *extraout_A0_42;
  uint *extraout_A0_43;
  uint *extraout_A0_44;
  int extraout_A0_45;
  int extraout_A0_46;
  int extraout_A0_47;
  int extraout_A0_48;
  int extraout_A0_49;
  int extraout_A0_50;
  int extraout_A0_51;
  byte *extraout_A0_52;
  int extraout_A0_53;
  int extraout_A0_54;
  int extraout_A0_55;
  uint *extraout_A0_56;
  uint *extraout_A0_57;
  uint *extraout_A0_58;
  uint *extraout_A0_59;
  int extraout_A0_60;
  int extraout_A0_61;
  int extraout_A0_62;
  int extraout_A0_63;
  int extraout_A0_64;
  int extraout_A0_65;
  int extraout_A0_66;
  int extraout_A0_67;
  int extraout_A0_68;
  uint *extraout_A0_69;
  uint *extraout_A0_70;
  uint *extraout_A0_71;
  int extraout_A0_72;
  uint *extraout_A0_73;
  uint *extraout_A0_74;
  uint *extraout_A0_75;
  uint *extraout_A0_76;
  undefined4 *extraout_A1;
  uint *extraout_A1_00;
  uint *extraout_A1_01;
  char *pcVar18;
  uint *extraout_A1_02;
  uint *puVar19;
  uint *extraout_A1_03;
  byte *pbVar20;
  short *psVar21;
  uint *puVar22;
  int extraout_A1_04;
  int extraout_A1_05;
  undefined1 *extraout_A1_06;
  int extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  int extraout_A1_10;
  uint *extraout_A1_11;
  undefined1 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int extraout_A1_12;
  byte *extraout_A1_13;
  byte *extraout_A1_14;
  undefined4 *puVar27;
  uint *puVar28;
  ushort *puVar29;
  uint *unaff_A2;
  undefined2 *puVar30;
  int *piVar31;
  ushort *unaff_A4;
  undefined1 *unaff_A5;
  ushort *unaff_A6;
  char *pcVar32;
  undefined1 uVar33;
  bool bVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  bool bVar37;
  bool bVar38;
  ulonglong uVar39;
  undefined8 uVar40;
  
  sVar11 = *(short *)((int)in_A0 + 0x66) + -1;
  *(short *)((int)in_A0 + 0x66) = sVar11;
  if (sVar11 != 0) {
    puVar22 = (uint *)0xbb2a;
estado_despacha_rel_A:
    uVar6 = *(ushort *)((int)puVar22 + (int)(short)((ushort)*(byte *)(in_A0 + 0xc) * 2));
    in_D0 = (uint)uVar6;
    uVar39 = (ulonglong)CONCAT24(uVar6,in_D1);
    bVar34 = (short)uVar6 < 0;
    bVar37 = uVar6 == 0;
    bVar38 = false;
    bVar7 = (byte)unaff_D6;
    uVar15 = (ushort)unaff_D6;
    puVar19 = puVar22;
    puVar28 = unaff_A2;
    puVar17 = unaff_A6;
    switch((byte *)((int)puVar22 + (int)(short)uVar6)) {
    case (byte *)0x3d59:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x4e6c:
      *(short *)((int)in_A0 + 0x32) = unaff_D7w + *(short *)((int)in_A0 + 0x32);
      uVar6 = *(ushort *)((int)in_A0 + 0x32);
      if (uVar6 != 0) {
        if ((short)uVar6 < 0) {
          uVar6 = 0;
        }
        else {
          if (uVar6 < 0x50) goto LAB_00004e88;
          uVar6 = 0x50;
        }
        *(ushort *)((int)in_A0 + 0x32) = uVar6;
      }
LAB_00004e88:
      puVar27 = (undefined4 *)0xff605a;
      piVar31 = (int *)0xfffffc0c;
      if (in_A0 != (uint *)&jogador1) {
        puVar27 = (undefined4 *)0xff608e;
        piVar31 = (int *)0xfffffc10;
      }
      uVar3 = sub_1048c();
      *puVar27 = *extraout_A1;
      *piVar31 = (short)(uVar6 % 8 << 2) + 0x4f2c;
      return uVar3;
    case (byte *)0x5e2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x6d00:
      ((byte *)((int)puVar22 + 0x7e))[0] = 0;
      ((byte *)((int)puVar22 + 0x7e))[1] = 0;
      *(byte *)(puVar22 + 0x1f) = 0;
      return in_D0;
    case (byte *)0x8c92:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x9b29:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x9ce7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xa32a:
      if (bVar37) {
        *(undefined2 *)(in_A0 + 6) = *(undefined2 *)(puVar22 + 6);
        *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(in_A0 + 4);
        *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) - (short)*(char *)unaff_A2;
        cenario_colisao_le();
        if (uVar15 == 0) {
          *(undefined2 *)(extraout_A0_36 + 0x10) =
               *(undefined2 *)(*(short *)(extraout_A0_36 + 0x3e) + 0x10);
        }
        bVar7 = *(byte *)((int)unaff_A2 + 1);
        if (bVar7 == 0x99) {
          return 0xffffffff;
        }
        *(byte *)(extraout_A0_36 + 10) = bVar7;
        return (uint)bVar7;
      }
      bVar13 = *(byte *)(in_A0 + 0x14) - 1;
      *(byte *)(in_A0 + 0x14) = bVar13;
      if (bVar13 != 0) {
        return in_D0;
      }
      sub_095ce();
      *(short *)((int)extraout_A0_35 + 0x32) = *(short *)((int)extraout_A0_35 + 0x32) + -5;
      *(undefined2 *)(extraout_A0_35 + 0xc) = 0x300;
      *(byte *)((int)extraout_A0_35 + 0x4b) = 0;
      *(byte *)((int)extraout_A0_35 + 0x31) = *(byte *)((int)extraout_A0_35 + 0x31) | 1;
      *(byte *)((int)extraout_A0_35 + 0x4a) = 0;
      *(byte *)((int)extraout_A0_35 + 1) = *(byte *)((int)extraout_A0_35 + 1) & 0xfb;
      extraout_A0_35[7] = 0x48000;
      extraout_A0_35[9] = 0xfffa0000;
      in_D1 = extraout_D1_00;
      in_A0 = extraout_A0_35;
      if ((*(byte *)((int)extraout_A0_35 + 9) & 2) == 0) {
        extraout_A0_35[7] = -extraout_A0_35[7];
      }
comum_derrubado:
      bVar13 = *(byte *)((int)in_A0 + 0x31);
      *(byte *)((int)in_A0 + 0x31) = bVar13 | 1;
      if ((bVar13 & 1) == 0) {
        *(byte *)((int)in_A0 + 0x4a) = 0;
        unaff_D7w = -0x4e;
        som_toca();
        *(undefined2 *)(extraout_A0_07 + 0x1c) = 7;
        *(undefined2 *)(extraout_A0_07 + 0x24) = 0xfff7;
        iVar9 = extraout_A0_07;
        if (*(short *)(extraout_A0_07 + 0x32) < 0) {
          *(undefined2 *)(extraout_A0_07 + 0x1c) = 10;
          sub_0997e();
          iVar9 = extraout_A0_08;
        }
        *(byte *)(iVar9 + 0x48) = *(byte *)(iVar9 + 0x48) & 0xfe;
        *(byte *)(iVar9 + 1) = *(byte *)(iVar9 + 1) | 4;
        *(byte *)(iVar9 + 0x31) = *(byte *)(iVar9 + 0x31) | 0x40;
        bVar34 = false;
        sub_0969e();
        in_D1 = extraout_D1;
        in_A0 = extraout_A0_09;
        if (bVar34) {
          *(short *)(extraout_A0_09 + 7) = -*(short *)(extraout_A0_09 + 7);
        }
      }
      uVar5 = (ushort)*(byte *)((int)in_A0 + 0x4a);
      bVar34 = CARRY2(uVar5,uVar5);
      uVar6 = uVar5 * 2;
      in_D0 = (uint)uVar6;
      uVar39 = (ulonglong)CONCAT24(uVar6,in_D1);
      uVar33 = false;
      uVar36 = uVar5 == 0;
      iVar9 = (int)*(short *)((short)uVar6 + 0x9978);
      puVar22 = (uint *)(iVar9 + 0x9978);
      bVar13 = (byte)uVar6;
      uVar35 = (undefined1)(uVar6 >> 8);
      cVar16 = (char)unaff_D7w;
      switch(*(byte *)((int)in_A0 + 0x4a)) {
      case 0:
        goto code_r0x000099a2;
      case 1:
        bVar7 = *(byte *)(in_A0 + 0x14) - 1;
        *(byte *)(in_A0 + 0x14) = bVar7;
        uVar35 = bVar7 == 0;
        if (!(bool)uVar35) {
          sub_09f56();
          uVar3 = gravidade_e_chao();
          if ((bool)uVar35) {
            return uVar3;
          }
          som_toca();
        }
        uVar3 = anim_define_virado_ao_alvo();
        *(byte *)(extraout_A0_16 + 9) = *(byte *)(extraout_A0_16 + 9) ^ 2;
        *(undefined1 *)(extraout_A0_16 + 10) = 2;
        *(undefined1 *)(extraout_A0_16 + 0x4a) = 0;
        return uVar3;
      case 2:
        bVar7 = *(byte *)((int)in_A0 + 0x31);
        *(byte *)((int)in_A0 + 0x31) = bVar7 | 2;
        if ((bVar7 & 2) == 0) {
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
          som_toca();
          sub_095ce();
          sub_0969e();
          *(undefined1 *)(extraout_A0_17 + 10) = 1;
          *(undefined2 *)(extraout_A0_17 + 0x1c) = 10;
          *(undefined1 *)(extraout_A0_17 + 0x50) = 10;
          if ((*(byte *)(extraout_A0_17 + 9) & 2) == 0) {
            *(int *)(extraout_A0_17 + 0x1c) = -*(int *)(extraout_A0_17 + 0x1c);
          }
        }
        uVar3 = sub_09f56();
        cVar16 = *(char *)(extraout_A0_18 + 0x50) + -1;
        *(char *)(extraout_A0_18 + 0x50) = cVar16;
        if (cVar16 == '\0') {
          uVar3 = 2;
          if (-1 < *(short *)(extraout_A0_18 + 0x1c)) {
            uVar3 = 0xfffe;
          }
          *(short *)(extraout_A0_18 + 0x1c) = (short)uVar3 + *(short *)(extraout_A0_18 + 0x1c);
          *(undefined1 *)(extraout_A0_18 + 0x4a) = 0;
          return uVar3;
        }
        return uVar3;
      case 3:
      case 0x3e:
      case 0x4e:
      case 0x54:
      case 0x6e:
      case 0xaf:
      case 0xdf:
        uVar3 = sub_0a378();
        if ((bool)uVar33) {
          uVar2 = 0x58000;
          uVar8 = 0xfffa0000;
          if (*(char *)(*(short *)(extraout_A0_33 + 0x3e) + 0x50) == '\x02') {
            uVar2 = 0x98000;
            uVar8 = 0xfffb0000;
          }
          if (_fase == 6) {
            uVar2 = 0x78000;
            uVar8 = 0xfff80000;
          }
          *(undefined4 *)(extraout_A0_33 + 0x1c) = uVar2;
          *(undefined4 *)(extraout_A0_33 + 0x24) = uVar8;
          if ((*(byte *)(extraout_A0_33 + 9) & 2) != 0) {
            *(int *)(extraout_A0_33 + 0x1c) = -*(int *)(extraout_A0_33 + 0x1c);
          }
          *(undefined1 *)(extraout_A0_33 + 10) = 1;
          *(short *)(extraout_A0_33 + 0x32) = *(short *)(extraout_A0_33 + 0x32) + -4;
          *(undefined1 *)(extraout_A0_33 + 0x50) = 7;
          uVar3 = sub_095ce();
          *(byte *)(extraout_A0_34 + 1) = *(byte *)(extraout_A0_34 + 1) & 0xfb;
          *(undefined2 *)(extraout_A0_34 + 0x30) = 0x300;
          *(undefined1 *)(extraout_A0_34 + 0x4b) = 0;
          *(byte *)(extraout_A0_34 + 0x31) = *(byte *)(extraout_A0_34 + 0x31) | 1;
          *(undefined1 *)(extraout_A0_34 + 0x4a) = 1;
          return uVar3;
        }
        return uVar3;
      case 4:
      case 0x4f:
      case 0x72:
        *(byte *)unaff_A6 = *(byte *)unaff_A6 ^ '\x01' << (uVar6 & 7);
        break;
      case 5:
        uVar36 = (bVar7 | 0x31) == 0;
      case 0x98:
      case 0xc6:
      case 0xd0:
      case 0xf7:
code_r0x000099c8:
        if ((!(bool)uVar36) && (uVar36 = false, (*(byte *)((int)in_A0 + 0x31) & 8) == 0)) {
          iVar9 = 0x5400;
          if (*(short *)(in_A0 + 7) < 0) {
            iVar9 = -0x5400;
          }
          uVar3 = in_A0[7] - iVar9;
          in_A0[7] = uVar3;
          uVar36 = uVar3 == 0;
        }
        sub_09f22();
        uVar3 = gravidade_e_chao();
        if ((bool)uVar36) {
          return uVar3;
        }
        sub_092c8();
        bVar7 = *(byte *)((int)extraout_A0_10 + 0x31);
        *(byte *)((int)extraout_A0_10 + 0x31) = bVar7 | 8;
        if ((bVar7 & 8) == 0) {
          uVar33 = *(short *)((int)extraout_A0_10 + 0x32) < 0;
          in_A0 = extraout_A0_10;
code_r0x00009a00:
          if ((bool)uVar33) {
            sub_0997e();
            in_A0 = extraout_A0_11;
          }
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
          *(byte *)((int)in_A0 + 10) = 2;
          bVar34 = *(ushort *)(in_A0 + 9) < 6;
code_r0x00009a78:
          if (bVar34) goto LAB_00009a86;
code_r0x00009a7a:
          *(undefined2 *)(in_A0 + 9) = 6;
        }
        else {
          bVar7 = *(byte *)((int)extraout_A0_10 + 0x31);
          *(byte *)((int)extraout_A0_10 + 0x31) = bVar7 | 0x10;
          if ((bVar7 & 0x10) != 0) {
            uVar3 = sub_095e8();
            *(byte *)(extraout_A0_12 + 0x31) = *(byte *)(extraout_A0_12 + 0x31) | 4;
            *(undefined2 *)(extraout_A0_12 + 0xc) = 0x1010;
            if (*(short *)(extraout_A0_12 + 0x32) < 0) {
              *(undefined2 *)(extraout_A0_12 + 0x30) = 0x600;
              return uVar3;
            }
LAB_00009a32:
            uVar3 = sub_092c8();
            iVar9 = extraout_A0_13;
            if ((*(byte *)(extraout_A0_13 + 1) & 4) == 0) {
              if (DAT_fffffa1a != '\0') {
                return uVar3;
              }
              bVar7 = sorteia();
              bVar7 = (bVar7 & 3) * '\x02' + 3;
              uVar3 = (uint)bVar7;
              *(byte *)(extraout_A0_14 + 0xd) = bVar7;
              *(byte *)(extraout_A0_14 + 1) = *(byte *)(extraout_A0_14 + 1) | 4;
              iVar9 = extraout_A0_14;
            }
            if (*(char *)(iVar9 + 10) != '\x04') {
              return uVar3;
            }
            *(undefined2 *)(iVar9 + 0x30) = 0x100;
            return uVar3;
          }
        }
        som_toca();
        in_A0 = extraout_A0_15;
LAB_00009a86:
        *(short *)(in_A0 + 9) =
             -CONCAT11((char)((ushort)*(undefined2 *)(in_A0 + 9) >> 8),
                       (char)*(undefined2 *)(in_A0 + 9) + -1);
        uVar3 = 0x4000;
        if (-1 < *(short *)(in_A0 + 7)) {
          uVar3 = 0xffffc000;
        }
        in_A0[7] = uVar3 + in_A0[7];
        return uVar3;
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
        if (SCARRY2(uVar5,uVar5)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x000099a2:
        uVar36 = (*(byte *)((int)in_A0 + 0x31) & 4) == 0;
code_r0x000099a8:
        if (!(bool)uVar36) goto LAB_00009a32;
        if ((*in_A0 & 0x40000) != 0) {
code_r0x000099b4:
          if (*(byte *)((int)in_A0 + 10) == 1) {
            *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
          }
        }
LAB_000099c2:
        uVar36 = (*(byte *)((int)in_A0 + 0x31) & 0x40) == 0;
        goto code_r0x000099c8;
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
        uVar39 = (ulonglong)CONCAT24(CONCAT11(uVar35,bVar13 + 0x46),in_D1);
        *(uint *)unaff_A4 = *(int *)unaff_A4 - unaff_D3;
        goto code_r0x00010092;
      case 0xc:
        *(uint *)CONCAT22(uRam00011988,uRam0001198a) =
             *(uint *)CONCAT22(uRam00011988,uRam0001198a) | 0x49f8f508;
        sub_11876();
        uVar3 = sub_11876();
        *(undefined4 *)(extraout_A1_12 + 0xc) = uRam0001197e;
        *(undefined4 *)(extraout_A1_12 + 0x10) = uRam00011982;
        *(uint *)(extraout_A1_12 + 0x14) = CONCAT22(uRam00011986,uRam00011988);
        *(uint *)(extraout_A1_12 + 0x18) = CONCAT22(uRam0001198a,uRam0001198c);
        *(undefined4 *)(extraout_A1_12 + 0x1c) = uRam0001198e;
        return uVar3;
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
        in_A0[8] = in_D0;
        goto LAB_0000e876;
      case 0x13:
        *(uint *)(iVar9 + 0x9974) = *(uint *)(iVar9 + 0x9974) | 0x1200e018;
        _DAT_00a11200 = 0x100;
        _DAT_00a11100 = 0;
        return in_D0;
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
        in_A0[7] = in_D0;
      case 0xca:
        sVar11 = unaff_D2w + *(short *)(in_A0 + 4);
        *(short *)(in_A0 + 4) = sVar11;
        bVar34 = sVar11 == 0;
        in_D0 = contato_testa();
        if (bVar34) {
          bVar7 = *(byte *)((int)extraout_A0_69 + 0x31);
          bVar34 = (bVar7 & 0x10) == 0;
          *(byte *)((int)extraout_A0_69 + 0x31) = bVar7 & 0xef;
        }
        else {
          uVar36 = cVar16 == '\x01';
          in_A0 = extraout_A0_69;
          puVar22 = extraout_A1_11;
code_r0x0000ff8a:
          if ((bool)uVar36) {
LAB_0000ffa2:
            *(undefined1 *)(puVar22 + 0x1f) = 1;
code_r0x0000ffa8:
            *(undefined1 *)((int)puVar22 + 0x7d) = 1;
            *(byte *)((int)puVar22 + 0x56) = *(byte *)(in_A0 + 0xd);
            goto objeto_apaga;
          }
          bVar7 = *(byte *)((int)in_A0 + 0x31);
          uVar36 = (bVar7 & 0x10) == 0;
          *(byte *)((int)in_A0 + 0x31) = bVar7 | 0x10;
code_r0x0000ff92:
          bVar34 = false;
          if ((bool)uVar36) {
code_r0x0000ff94:
            if (cVar16 == '\x02') {
LAB_00010044:
              if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
                *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
                in_A0[9] = 0xfffb0000;
                in_A0[7] = -in_A0[7];
                *(undefined2 *)(in_A0 + 0xc) = 0x300;
                return in_D0;
              }
            }
            else {
code_r0x0000ff9c:
              if (cVar16 != '\x05') goto LAB_0000ffa2;
              puVar23 = (undefined1 *)(int)*(short *)(*(short *)((int)in_A0 + 0x3e) + 0x52);
              if (((puVar23 != &jogador1) && (puVar23 != &jogador2)) ||
                 (in_D0 = (byte)puVar23[0x30] & 0xfffffffe, (char)in_D0 != 'H')) goto LAB_00010044;
              bVar7 = *(byte *)((int)in_A0 + 0x31);
              *(byte *)((int)in_A0 + 0x31) = bVar7 | 8;
              if ((bVar7 & 8) == 0) {
                sorteia();
                uVar40 = velocidade_ate_o_ponto();
                *(undefined8 *)(extraout_A0_72 + 0x1c) = uVar40;
                return (uint)((ulonglong)uVar40 >> 0x20);
              }
            }
            *(byte *)(in_A0 + 0xd) = 0x30;
            goto LAB_0001007a;
          }
        }
        cenario_colisao_le();
        in_A0 = extraout_A0_70;
        if ((bVar34) && (esta_na_tela_larga(), in_A0 = extraout_A0_71, !bVar34)) {
          extraout_A0_71[4] = extraout_A0_71[7] + extraout_A0_71[4];
          extraout_A0_71[5] = extraout_A0_71[8] + extraout_A0_71[5];
          return extraout_A0_71[8];
        }
objeto_apaga:
        sVar11 = 0x1f;
        do {
          *in_A0 = 0;
          sVar11 = sVar11 + -1;
          in_A0 = in_A0 + 1;
        } while (sVar11 != -1);
        return 0;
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
        paleta_suja = 1;
        return in_D0;
      case 0x2f:
        goto LAB_0000ed78;
      case 0x30:
      case 0x42:
      case 0x5a:
      case 0x90:
      case 0xd5:
LAB_0000e3e0:
        uVar3 = cria_arma_na_mao();
        if (!(bool)uVar36) {
          return uVar3;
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
        bVar13 = bVar13 | 0x11;
        in_D0 = uVar6 | 0x11;
        goto code_r0x00009998;
      case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x33:
      case 0x93:
        *(undefined2 *)(in_A0 + 2) = 2;
        *(undefined2 *)(in_A0 + 5) = 0;
        sub_00e46();
        *extraout_A1_06 = 0x54;
        in_D0 = sub_09328();
        *(short *)(extraout_A1_07 + 0x14) = *(short *)(extraout_A1_07 + 0x14) + 1;
        *(short *)(extraout_A1_07 + 0x3e) = (short)extraout_A0_52;
        *(short *)(extraout_A0_52 + 0x10) = *(short *)(extraout_A0_52 + 0x10) + 0x20;
        pbVar20 = extraout_A0_52;
        goto code_r0x0000de24;
      case 0x34:
        uVar3 = anim_avanca();
        if (*(char *)(extraout_A0 + 10) != '\x04') {
          return uVar3;
        }
        sub_04f62();
        bVar7 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + 0x74;
        uVar3 = (uint)bVar7;
        if (bVar7 != *(byte *)(extraout_A0_00 + 0x30)) {
          *(byte *)(extraout_A0_00 + 0x30) = bVar7;
          sub_035d0();
          anim_duracao_le();
          jog_velocidade_do_estado();
          uVar3 = sub_03936();
          bVar7 = *(byte *)(extraout_A0_01 + 0x58);
          *(byte *)(extraout_A0_01 + 0x58) = bVar7 & 0xfd;
          if ((bVar7 & 2) != 0) {
            *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
            *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
          }
        }
        return uVar3;
      default:
        if (!(bool)uVar36) goto LAB_0000e8a2;
        uVar3 = contato_troca_estado();
        if ((bool)uVar33) {
          return uVar3;
        }
        if (!(bool)uVar36) {
          *(undefined1 *)(extraout_A1_08 + 0x7d) = 1;
        }
        in_A0 = extraout_A0_56;
        if ((*extraout_A0_56 & 0x40000) != 0) {
          if (*(byte *)((int)extraout_A0_56 + 10) == 0) {
            return uVar3;
          }
          unaff_D7w = -0x4d;
          som_toca();
          *(byte *)((int)extraout_A0_57 + 1) = *(byte *)((int)extraout_A0_57 + 1) & 0xfb;
          uVar3 = 0x70000;
          if ((*(byte *)((int)extraout_A0_57 + 9) & 2) != 0) {
            uVar3 = 0xfff90000;
          }
          extraout_A0_57[7] = uVar3;
          in_D0 = 0;
          in_A0 = extraout_A0_57;
          goto code_r0x0000e872;
        }
LAB_0000e876:
        in_D0 = 0xffffd800;
        if (*(short *)(in_A0 + 7) < 0) {
          in_D0 = 0x2800;
        }
        in_A0[7] = in_D0 + in_A0[7];
        bVar7 = *(byte *)(in_A0 + 0x14) - 1;
        *(byte *)(in_A0 + 0x14) = bVar7;
        uVar36 = 0;
        if (bVar7 == 0) {
          *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 4;
          *(byte *)(in_A0 + 0x14) = 8;
          *(byte *)((int)in_A0 + 10) = 3;
LAB_0000e8a2:
          bVar7 = *(byte *)(in_A0 + 0x14) - 1;
          *(byte *)(in_A0 + 0x14) = bVar7;
          if (bVar7 == 0) {
            *(undefined2 *)(in_A0 + 0xc) = 0x100;
          }
          return in_D0;
        }
        goto code_r0x00009e68;
      case 0x37:
        goto code_r0x00009eb4;
      case 0x39:
        if ((bool)uVar36 || SCARRY2(uVar5,uVar5)) {
          uVar6 = uVar6 | 2;
        }
        else {
          uVar6 = uVar6 & 0xfffd;
        }
        *(ushort *)(in_A0 + 2) = uVar6;
        uVar3 = anim_define_mesmo_mapa();
        return uVar3;
      case 0x3a:
LAB_0001007a:
code_r0x00010086:
        uVar39 = velocidade_ate_o_ponto();
        in_A0 = extraout_A0_73;
code_r0x00010092:
        in_A0[7] = (uint)(uVar39 >> 0x20);
code_r0x00010096:
        in_A0[8] = (uint)uVar39;
        return (uint)(uVar39 >> 0x20);
      case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x3d:
        goto code_r0x0000924e;
      case 0x41:
        pbVar20 = (byte *)(iVar9 + 0x997f + in_D0 * 4);
        *pbVar20 = *pbVar20 | 0x2a;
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
        bVar7 = *(byte *)unaff_A4;
        *(byte *)unaff_A4 = bVar7 | 0x84;
        if ((int)((uint)(bVar7 | 0x84) << 0x18) < 0) {
          in_D0 = -in_D0;
        }
        uVar3 = in_D1 - unaff_D5;
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        uVar4 = in_D0;
        if ((int)(uVar3 - in_D0) < 0) {
          uVar4 = uVar3;
          uVar3 = in_D0;
        }
        return uVar3 + (uVar4 * 3 >> 3);
      case 0x4a:
      case 0xa8:
      case 0xab:
      case 0xbe:
      case 0xc4:
      case 0xdb:
      case 0xea:
        goto code_r0x0000aaf4;
      case 0x4d:
        uVar3 = contato_troca_estado();
        if (((!(bool)uVar33) && (uVar3 = sub_092d0(), !(bool)uVar36)) &&
           (cVar16 = *(char *)(extraout_A0_68 + 0x50) + -1,
           *(char *)(extraout_A0_68 + 0x50) = cVar16, cVar16 == '\0')) {
          *(undefined2 *)(extraout_A0_68 + 0x30) = 0xe00;
        }
        return uVar3;
      case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x53:
        do {
          *(ushort *)(puVar22 + 0xc) = 0x300;
          *(byte *)((int)puVar22 + 0x31) = *(byte *)((int)puVar22 + 0x31) | 1;
          *(undefined1 *)((int)puVar22 + 0x4a) = 0;
          *(ushort *)(puVar22 + 7) = 4;
          *(ushort *)(puVar22 + 9) = 0xfff9;
          *(byte *)((int)puVar22 + 1) = *(byte *)((int)puVar22 + 1) | 4;
          *(undefined1 *)((int)puVar22 + 10) = 0;
          *(ushort *)(puVar22 + 2) = 6;
          if (5 < _fase) {
            *(ushort *)(puVar22 + 2) = 4;
            *(ushort *)(puVar22 + 7) = -*(ushort *)(puVar22 + 7);
          }
          do {
            while( true ) {
              do {
                do {
                  puVar19 = puVar22;
                  puVar22 = puVar19 + 0x20;
                  unaff_D7w = unaff_D7w + -1;
                  if (unaff_D7w == -1) {
                    return in_D0;
                  }
                  in_D0 = (uint)*(byte *)puVar22;
                } while (*(byte *)puVar22 == 0);
                bVar13 = *(byte *)((int)puVar19 + 0x81) & 1;
code_r0x000094d0:
              } while (((bVar13 != 0) || (bVar34 = *(ushort *)((int)puVar22 + 0xe) == 0, bVar34)) ||
                      ((in_D0 = sub_09350(), puVar22 = extraout_A1_00, !bVar34 ||
                       ((puVar22 = extraout_A1_00, (extraout_A1_00[0x12] & 0x80000000) != 0 ||
                        (puVar22 = extraout_A1_00, *(char *)(extraout_A1_00 + 0xc) == '\x06'))))));
              if (extraout_D1b != '\0') break;
              *(byte *)((int)extraout_A1_00 + 0x37) = *(byte *)((int)extraout_A1_00 + 0x37) | 2;
              *(ushort *)((int)extraout_A1_00 + 0x32) = 0xffff;
              *(ushort *)(extraout_A1_00 + 0xc) = 0x300;
              puVar22 = extraout_A1_00;
            }
          } while (((_DAT_ffffb84c != 0) &&
                   (puVar22 = extraout_A1_00, _DAT_ffffb84c == (short)extraout_A1_00)) ||
                  ((puVar22 = extraout_A1_00, _DAT_ffffb8cc != 0 &&
                   (_DAT_ffffb8cc == (short)extraout_A1_00))));
        } while( true );
      case 0x57:
      case 0x75:
      case 0x79:
      case 0x81:
      case 0xc1:
        goto code_r0x0000caf4;
      case 0x58:
        *(short *)(iVar9 + 0x99f6) = (short)in_A0;
        *(char *)(iVar9 + 0x99f4) = cVar16;
        return in_D0;
      case 0x59:
        goto code_r0x00009984;
      case 0x5c:
        *unaff_A2 = *puVar22;
        *unaff_A2 = *(uint *)(sub_0997c + iVar9);
        *unaff_A2 = *(uint *)(iVar9 + 0x9980);
        *unaff_A2 = *(uint *)(iVar9 + 0x9984);
        *unaff_A2 = *(uint *)(iVar9 + 0x9988);
        *unaff_A2 = *(uint *)(iVar9 + 0x998c);
        *unaff_A2 = *(uint *)(iVar9 + 0x9990);
        *unaff_A2 = *(uint *)(iVar9 + 0x9994);
        *unaff_A2 = *(uint *)(iVar9 + 0x9998);
        *unaff_A2 = *(uint *)(iVar9 + 0x999c);
        *unaff_A2 = *(uint *)(iVar9 + 0x99a0);
        *unaff_A2 = *(uint *)(sub_099a2 + iVar9 + 2);
        *unaff_A2 = *(uint *)(iVar9 + 0x99a8);
        *unaff_A2 = *(uint *)(iVar9 + 0x99ac);
        *unaff_A2 = *(uint *)(iVar9 + 0x99b0);
        *unaff_A2 = *(uint *)(iVar9 + 0x99b4);
        *unaff_A2 = *(uint *)(iVar9 + 0x99b8);
        *unaff_A2 = *(uint *)(iVar9 + 0x99bc);
        *unaff_A2 = *(uint *)(iVar9 + 0x99c0);
        return in_D0;
      case 0x5e:
        _modo = _modo + 2;
        if (((script_passo < '\x12') || (1000 < _temporizador)) || ((controle1_aperta & 0x80) == 0)) {
          script_cena_interpreta();
          pbVar20 = &jogador1;
          sVar11 = 0x41;
          do {
            if (*pbVar20 != 0) {
              uVar6 = (ushort)*pbVar20 * 2;
              (*(code *)(uint)CONCAT12(0x11f < uVar6,*(undefined2 *)((short)uVar6 + 0xb236)))();
              sub_0b132();
              sub_0ae4c();
              pbVar20 = extraout_A0_37;
            }
            pbVar20 = pbVar20 + 0x80;
            sVar11 = sVar11 + -1;
          } while (sVar11 != -1);
          DAT_fffffa1b = DAT_fffffa1b & 0xfe;
          sprite_link = '\0';
          sprites_restantes = 'O';
          if (DAT_fffffa04 != '\0') {
            sub_1048c();
            sprites_restantes = sprites_restantes + -2;
            sprite_link = sprite_link + '\x02';
          }
          sub_10b70();
          _sprite_ponteiro = -0x2600;
          puVar17 = (ushort *)0xffffe9e0;
          sVar11 = 0x3f;
          do {
            uVar3 = (uint)*puVar17;
            if (*puVar17 != 0) {
              sub_0aeee();
              do {
                uVar3 = sprite_monta();
                uVar6 = *puVar17;
                *puVar17 = uVar6 - 2;
              } while ((ushort)(uVar6 - 2) != 0);
            }
            puVar17 = puVar17 + -0x10;
            sVar11 = sVar11 + -1;
          } while (sVar11 != -1);
          *(undefined4 *)(int)_sprite_ponteiro = 0;
          return uVar3;
        }
        in_D0 = objetos_limpa();
        _modo = 0xc;
code_r0x0000924e:
        return in_D0;
      case 0x62:
        goto code_r0x0000ff94;
      case 99:
        bVar34 = (byte)((byte)unaff_D2w | 1) == 0;
        uVar3 = escolhe_alvo_mais_proximo();
        if (bVar34) {
          return uVar3;
        }
        anim_define_virado_ao_alvo();
        *(undefined1 *)(extraout_A0_54 + 0xd) = 1;
        uVar33 = 0;
        uVar36 = 0;
        if ((*(byte *)(extraout_A0_54 + 0x48) & 8) == 0) {
          uVar33 = *(char *)(extraout_A0_54 + 0x40) < '\0';
          uVar36 = *(char *)(extraout_A0_54 + 0x40) == '\0';
          if (!(bool)uVar36) {
            uVar33 = false;
            uVar36 = false;
          }
          goto LAB_0000e3e0;
        }
LAB_0000e3e6:
        uVar3 = contato_troca_estado();
        if ((bool)uVar33) {
          return uVar3;
        }
        ponto_ao_lado_com_recuo();
        uVar3 = vai_ao_ponto();
        if (!(bool)uVar36) {
          *(undefined2 *)(extraout_A0_55 + 0x30) = 0x800;
          return uVar3;
        }
        goto code_r0x00009e68;
      case 100:
        inimigo_le_distancia();
        sub_093ce();
        sub_093b4();
        sub_09406();
        return (uint)(ushort)((ushort)(byte)(bVar7 - 0x20) * 4);
      case 0x65:
        goto code_r0x0000ff9c;
      case 0x67:
        goto sub_1040a;
      case 0x68:
        bVar7 = *(byte *)((int)in_A0 + 0x31);
        *(byte *)((int)in_A0 + 0x31) = bVar7 | 0x20;
        if ((bVar7 & 0x20) == 0) {
          som_toca();
          iVar9 = (int)*(short *)((int)extraout_A0_19 + 0x3e);
          bVar7 = *(byte *)(iVar9 + 0x34);
          uVar6 = *(ushort *)((int)extraout_A0_19 + 0x32) - (ushort)bVar7;
          *(ushort *)((int)extraout_A0_19 + 0x32) = uVar6;
          if (((int)((uint)uVar6 << 0x10) < 0) ||
             (bVar13 = *(byte *)((int)extraout_A0_19 + 0x37),
             *(byte *)((int)extraout_A0_19 + 0x37) = bVar13 & 0xfe, (bVar13 & 1) != 0)) {
            *(undefined2 *)(extraout_A0_19 + 0xc) = 0x300;
            return (uint)bVar7;
          }
          if ((*(byte *)(iVar9 + 0x30) & 0xfe) == 0x1c) {
            bVar7 = *(char *)(iVar9 + 0x50) + 1;
            *(byte *)((int)extraout_A0_19 + 0x4a) = bVar7;
            *(byte *)((int)extraout_A0_19 + 0x31) = *(byte *)((int)extraout_A0_19 + 0x31) & 0xfd;
            return (uint)bVar7;
          }
          in_D0 = 2;
          if ((*(byte *)((int)extraout_A0_19 + 9) & 2) == 0) {
            in_D0 = 0xfffffffe;
          }
          *(short *)(extraout_A0_19 + 4) = (short)in_D0 + *(short *)(extraout_A0_19 + 4);
          *(byte *)(extraout_A0_19 + 0x14) = 0x18;
          in_A0 = extraout_A0_19;
        }
        else {
          *(undefined1 *)(iVar9 + 0x99f4) = 0;
        }
        bVar7 = *(byte *)(in_A0 + 0x14) - 1;
        *(byte *)(in_A0 + 0x14) = bVar7;
        if (bVar7 == 0) {
          *(undefined2 *)(in_A0 + 0xc) = 0x100;
        }
        return in_D0;
      case 0x6a:
        *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
        in_D0 = sub_0b1da();
        iVar9 = (int)*(short *)(extraout_A0_03 + 0x14);
        if ((*(byte *)(iVar9 + 0x30) < 7) &&
           ((*(char *)(iVar9 + 0x30) != '\x06' ||
            (in_D0 = (uint)(ushort)(*(short *)(extraout_A0_03 + 6) + 0x18U),
            (ushort)(*(short *)(extraout_A0_03 + 6) + 0x18U) < *(ushort *)(iVar9 + 0x18))))) {
          return in_D0;
        }
        in_A0 = extraout_A0_03;
        if (*(byte *)extraout_A0_03 == 0x45) {
          in_D0 = sub_095e8();
          in_A0 = extraout_A0_02;
        }
        goto sub_103d0;
      case 0x6b:
        *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x69;
        *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
        uVar3 = (uint)(ushort)(uVar5 * -2);
        if ((ushort)(uVar5 * -2) < 8) {
          uVar6 = *(short *)(in_A0 + 4) - *(short *)(iVar9 + 0x9988);
          if ((int)((uint)uVar6 << 0x10) < 0) {
            uVar6 = -uVar6;
          }
          uVar3 = (uint)uVar6;
          if (uVar6 < 0x48) {
            *(undefined2 *)(in_A0 + 0xc) = 0xd00;
          }
        }
        return uVar3;
      case 0x6c:
      case 0xf9:
        if (!(bool)uVar36) {
          if (*(ushort *)(in_A0 + 10) < 0x78) {
            return in_D0;
          }
          if (0x1c7 < *(ushort *)(in_A0 + 10)) {
            return in_D0;
          }
          bVar7 = *(byte *)(iVar9 + 0x99ba);
          *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) & 0xfe;
          *(byte *)((int)in_A0 + 0x37) = bVar7 | *(byte *)((int)in_A0 + 0x37);
          return (uint)CONCAT11(uVar35,bVar7);
        }
        if (*(short *)(iVar9 + 0x99c4) != 0) {
          return 0;
        }
        if (*(char *)(iVar9 + 0x99f4) == '\x03') {
          return 0;
        }
        unaff_D2w = *(short *)(iVar9 + 0x9990) - *(short *)(in_A0 + 6);
        if (-1 < (int)((uint)unaff_D2w << 0x10)) goto LAB_0000aaf6;
code_r0x0000aaf4:
        unaff_D2w = -unaff_D2w;
LAB_0000aaf6:
        if (8 < (short)unaff_D2w) {
          return in_D0;
        }
        return in_D0;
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
        if ((short)(_camera_x + 0x144) < *(short *)(in_A0 + 4)) {
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
          *(byte *)(in_A0 + 0x10) = *(byte *)(in_A0 + 0x10) & 0x7f;
          return 1;
        }
        return 0;
      case 0x7f:
      case 0x83:
      case 0x88:
      case 0x8c:
        goto LAB_0000999c;
      case 0x80:
        if ((byte)((byte)in_D1 | 9) != 0) {
          in_D0 = 0x10;
        }
        *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(iVar9 + 0x9988);
        *(short *)(in_A0 + 4) = (short)in_D0 + *(short *)(in_A0 + 4);
        *(byte *)(in_A0 + 0x14) = 0x20;
        *(byte *)(in_A0 + 0x14) = *(byte *)(in_A0 + 0x14) - 1;
        return in_D0;
      case 0x84:
      case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0x86:
        uVar6 = *(ushort *)((short)unaff_D2w + 0x105ba);
        uVar15 = *(ushort *)((short)unaff_D2w + 0x105bc);
        do {
          uVar10 = (uVar6 & *(ushort *)puVar22) + uVar5 * -2;
          if (-1 < (int)((uint)uVar10 << 0x10)) {
            *(ushort *)puVar22 = uVar15 & *(ushort *)puVar22 | uVar10;
          }
          puVar22 = (uint *)((int)puVar22 + 2);
          unaff_D7w = unaff_D7w + -1;
        } while (unaff_D7w != -1);
        _passos_fade = _passos_fade + -1;
        return in_D0;
      case 0x87:
        in_D0 = sub_0b1de();
        *(byte *)((int)extraout_A0_42 + 10) = *(byte *)((int)extraout_A0_42 + 10) + 1;
        uVar36 = *(byte *)(extraout_A0_42 + 0x16) == 0;
        in_A0 = extraout_A0_42;
      case 0xd3:
      case 0xe6:
        if (!(bool)uVar36) {
          *(undefined2 *)(in_A0 + 6) = 200;
        }
        return in_D0;
      case 0x89:
        return in_D0;
      case 0x8a:
      case 0xd8:
        if ((bVar13 & 0xf) == 4) {
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
        }
        return uVar6 & 0xffffff0f;
      case 0x8b:
        uVar3 = *(ushort *)((int)in_A0 + 0x56) & 0xffff0003;
        if ((*(ushort *)((int)in_A0 + 0x56) & 3) == 3) {
          uVar3 = som_toca();
          in_A0 = extraout_A0_43;
        }
        sVar11 = *(short *)(in_A0 + 0x15) + -1;
        *(short *)(in_A0 + 0x15) = sVar11;
        if (sVar11 != 0) {
          return uVar3;
        }
        *(undefined2 *)(in_A0 + 0x15) = 1;
        in_D0 = sub_0ba82();
        uVar36 = *(byte *)(extraout_A0_44 + 0x16) == 0;
        in_A0 = extraout_A0_44;
code_r0x0000caf4:
        if (!(bool)uVar36) {
          if (*(byte *)(in_A0 + 0x16) == 2) {
            *(undefined2 *)(in_A0 + 0x15) = 0x3c;
            *(byte *)(in_A0 + 0x16) = 0;
            *(byte *)((int)in_A0 + 0x5a) = 0;
            *(byte *)(in_A0 + 0xc) = 4;
            return in_D0;
          }
          in_D0 = objeto_acha_livre();
          *(undefined1 *)(extraout_A1_04 + 0x58) = 1;
          *(undefined1 *)(extraout_A0_45 + 0x58) = 0;
          *(undefined1 *)(extraout_A0_45 + 0x30) = 3;
        }
        return in_D0;
      case 0x8f:
        goto code_r0x0000d978;
      case 0x92:
      case 0xd7:
        *unaff_A2 = *puVar22;
        unaff_A2[1] = *(uint *)(sub_0997c + iVar9);
        unaff_A2[2] = *(uint *)(iVar9 + 0x9980);
        unaff_A2[3] = *(uint *)(iVar9 + 0x9984);
        unaff_A2[4] = *(uint *)(iVar9 + 0x9988);
        unaff_A2[5] = *(uint *)(iVar9 + 0x998c);
        unaff_A2[6] = *(uint *)(iVar9 + 0x9990);
        unaff_A2[7] = *(uint *)(iVar9 + 0x9994);
        unaff_A2[8] = *(uint *)(iVar9 + 0x9998);
        unaff_A2[9] = *(uint *)(iVar9 + 0x999c);
        unaff_A2[10] = *(uint *)(iVar9 + 0x99a0);
        unaff_A2[0xb] = *(uint *)(sub_099a2 + iVar9 + 2);
        unaff_A2[0xc] = *(uint *)(iVar9 + 0x99a8);
        return in_D0;
      case 0x94:
        return in_D0;
      case 0x97:
      case 0xcf:
        *(undefined2 *)(in_A0 + 0x15) = *(undefined2 *)(iVar9 + 0x9994);
        goto code_r0x0000eca6;
      case 0x9b:
        goto LAB_00009e20;
      case 0x9d:
        uVar6 = *(ushort *)(in_A0 + 0x18) - *(short *)(in_A0 + 4);
        if ((int)((uint)uVar6 << 0x10) < 0) {
          uVar6 = -uVar6;
        }
        if (uVar6 < 4) {
          uVar6 = *(short *)((int)in_A0 + 0x62) - *(short *)(in_A0 + 5);
          if ((int)((uint)uVar6 << 0x10) < 0) {
            uVar6 = -uVar6;
          }
          if (uVar6 < 4) {
            return (uint)*(ushort *)(in_A0 + 0x18);
          }
        }
        uVar40 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_04 + 0x1c) = uVar40;
        return (uint)((ulonglong)uVar40 >> 0x20);
      case 0x9e:
        goto code_r0x00010096;
      case 0xa1:
        goto code_r0x00010552;
      case 0xa2:
      case 0xbb:
        goto code_r0x0001097c;
      case 0xa4:
        bVar13 = bVar13 | 1;
        uVar3 = uVar6 | 1;
        do {
          if (((bVar13 == 0) && (bVar34 = puVar22[1] == 0, !bVar34)) &&
             (uVar3 = sub_09350(), puVar22 = extraout_A1_01, bVar34)) {
            *(ushort *)(extraout_A1_01 + 0xc) = 0x400;
            *(ushort *)((int)extraout_A1_01 + 0x32) = 0xffff;
            uVar3 = *(ushort *)(extraout_A1_01 + 4) & 0xffffff03;
            *(byte *)((int)extraout_A1_01 + 0x4a) = (byte)*(ushort *)(extraout_A1_01 + 4) & 3;
            puVar22 = extraout_A1_01;
          }
          do {
            puVar19 = puVar22;
            puVar22 = puVar19 + 0x20;
            unaff_D7w = unaff_D7w + -1;
            if (unaff_D7w == -1) {
              pcVar32 = &DAT_ffffc900;
              sVar11 = 0x17;
              do {
                if (*pcVar32 == '\0') {
                  *pcVar32 = ')';
                  return uVar3;
                }
                pcVar32 = pcVar32 + 0x80;
                sVar11 = sVar11 + -1;
              } while (sVar11 != -1);
              _DAT_ffffc900 = 0x2900;
              return uVar3;
            }
            uVar3 = (uint)*(byte *)puVar22;
          } while (*(byte *)puVar22 == 0);
          bVar13 = *(byte *)((int)puVar19 + 0x81) & 1;
        } while( true );
      case 0xa5:
        if (*(char *)(iVar9 + 0x9982) == '\x01') {
          som_toca();
          *(short *)(extraout_A0_31 + 0x32) =
               *(short *)(extraout_A0_31 + 0x32) -
               (ushort)*(byte *)(*(short *)(extraout_A0_31 + 0x3e) + 0x34);
          *(undefined2 *)(extraout_A0_31 + 0x30) = 0x300;
          *(undefined1 *)(extraout_A0_31 + 0x4b) = 0;
          *(byte *)(extraout_A0_31 + 0x31) = *(byte *)(extraout_A0_31 + 0x31) | 1;
          *(byte *)(extraout_A0_31 + 1) = *(byte *)(extraout_A0_31 + 1) & 0xfb;
          *(undefined1 *)(extraout_A0_31 + 0x4a) = 0;
          *(undefined2 *)(extraout_A0_31 + 0x1c) = 3;
          *(undefined4 *)(extraout_A0_31 + 0x24) = 0xfffb0000;
          *(byte *)(extraout_A0_31 + 0x48) = *(byte *)(extraout_A0_31 + 0x48) & 0xfe;
          bVar34 = false;
          in_D0 = sub_0969e();
          if (bVar34) {
            *(short *)(extraout_A0_32 + 0x1c) = -*(short *)(extraout_A0_32 + 0x1c);
          }
          *(undefined1 *)(extraout_A0_32 + 10) = 2;
        }
        return in_D0;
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
        return in_D0;
      case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xba:
        uVar6 = (ushort)*(char *)((short)(ushort)(*(byte *)((int)in_A0 + 0x41) & 0xf) + 0x9484);
        *(ushort *)(in_A0 + 0x1a) = uVar6;
        *(ushort *)((int)in_A0 + 0x66) =
             (ushort)*(byte *)((short)(ushort)(*(byte *)((int)in_A0 + 0x41) >> 4) + 0x9484);
        return (uint)uVar6;
      case 0xbd:
        *(byte *)((int)in_A0 + (int)(short)uVar6) = *(byte *)((int)in_A0 + (int)(short)uVar6) | 0xe9
        ;
        *(byte *)((int)puVar22 + (int)(short)uVar6) =
             *(byte *)((int)puVar22 + (int)(short)uVar6) | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xcb:
        pbVar20 = (byte *)((int)in_A0 + -1);
        *pbVar20 = *pbVar20 | 0x10;
code_r0x0000de24:
        *(short *)(pbVar20 + 0x18) = *(short *)(pbVar20 + 0x18) + -0x12;
        pbVar20[1] = pbVar20[1] | 0x40;
        if ((pbVar20[0x31] & 4) != 0) {
          bVar7 = pbVar20[0x31];
          pbVar20[0x31] = bVar7 | 8;
          if ((bVar7 & 8) == 0) {
            pbVar20[0x24] = 0;
            pbVar20[0x25] = 1;
            pbVar20[1] = pbVar20[1] | 4;
            pbVar20[0x48] = pbVar20[0x48] & 0x7f;
            pbVar20[0x14] = 0;
            pbVar20[0x15] = 3;
          }
          uVar35 = 0;
          sub_0b21e();
          in_D0 = cenario_colisao_le();
          if (!(bool)uVar35) {
            *(ushort *)(extraout_A0_53 + 0x18) = uVar15;
            *(byte *)(extraout_A0_53 + 1) = *(byte *)(extraout_A0_53 + 1) & 0xbf;
            *(undefined1 *)(extraout_A0_53 + 0x40) = 0;
            *(undefined2 *)(extraout_A0_53 + 0x30) = 0x100;
          }
        }
        return in_D0;
      case 0xce:
        unaff_A4[0x40] = unaff_A4[0x40] | 0x4efa;
        DAT_fffffa70 = DAT_fffffa70 + '\x01';
        bVar7 = *(byte *)in_A0 - 0x20;
        in_D0 = (uint)bVar7;
        sVar11 = 2;
        pcVar32 = &DAT_fffffa60;
        if (_fase == 0) {
          sVar11 = 1;
          pcVar32 = &DAT_fffffa61;
        }
        goto LAB_00009dea;
      case 0xd9:
        return in_D0;
      case 0xe2:
        goto code_r0x0000ffa8;
      case 0xe7:
        uVar36 = (byte)((byte)unaff_D4 | 0x48) == 0;
        goto code_r0x00009984;
      case 0xe9:
        bVar13 = bVar13 | 1;
        in_D0 = uVar6 | 1;
        goto code_r0x000094d0;
      case 0xed:
        goto sub_0cbe0;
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
          sVar11 = ((short)unaff_D3 + 0x80) - _camera_y;
          *(ushort *)((int)in_A0 + 0x29) = (unaff_D2w + 0x80) - _camera_x;
          *(short *)((int)in_A0 + 0x2d) = sVar11;
        }
        return in_D0;
      case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xfb:
        in_D0 = uVar6 | 0x52;
        uVar36 = (bVar13 | 0x52) == 0;
code_r0x0001097c:
        if (!(bool)uVar36) {
          som_fila = 0xbf;
        }
        bVar7 = tempo_esgotado & 2;
        tempo_esgotado = tempo_esgotado & 0xfd;
        if (bVar7 != 0) {
          sVar11 = 0xf;
          puVar27 = (undefined4 *)0x10a6e;
          if ((_fase == 7) && (puVar27 = (undefined4 *)0x10aee, (DAT_ffffff44 & 0x80) != 0))
          {
            puVar27 = (undefined4 *)0x10aae;
          }
          puVar24 = (undefined4 *)0xff9800;
          do {
            puVar25 = puVar24 + 1;
            *puVar24 = *puVar27;
            sVar11 = sVar11 + -1;
            puVar24 = puVar25;
            puVar27 = puVar27 + 1;
          } while (sVar11 != -1);
          puVar27 = (undefined4 *)0xffffda10;
          while( true ) {
            puVar24 = puVar27 + 1;
            uVar2 = *puVar27;
            if ((char)uVar2 == '\0') break;
            puVar26 = puVar25 + 1;
            *puVar25 = CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar2 + '\b');
            puVar27 = puVar27 + 2;
            puVar25 = puVar25 + 2;
            *puVar26 = *puVar24;
          }
          *puVar25 = uVar2;
          sub_10454();
          sub_10454();
          sub_10454();
          sub_10454();
          uVar3 = sub_1045c();
          uRamffffda10 = 0;
          return uVar3;
        }
        DAT_fffffa4a = DAT_fffffa4a + -1;
        if (DAT_fffffa4a != '\0') {
          return in_D0;
        }
        tempo_esgotado = 0;
        musica_fase_toca();
        _DAT_fffffb00 = 0x55;
                    /* WARNING: Could not recover jumptable at 0x000109ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)(*(short *)((short)((_jogadores_ativos >> 8) * 2) + 0x109d4) + 0x109d6))();
        return uVar3;
      case 0xfc:
        return in_D0;
      case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 0xff:
        *(uint *)((int)in_A0 + -0x2236) = (unaff_D6 | 0xfa) + *(int *)((int)in_A0 + -0x2236);
        pcVar32 = (char *)((int)puVar22 + *(int *)unaff_A6 + -0x5bc2);
        *pcVar32 = *pcVar32 - (char)unaff_D5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar7 = *(byte *)(in_A0 + 0x12);
      uVar36 = (bVar7 & 0x10) == 0;
      *(byte *)(in_A0 + 0x12) = bVar7 | 0x10;
code_r0x00009984:
      if (!(bool)uVar36) {
        return in_D0;
      }
      unaff_D7w = -0x2b;
      if (*(byte *)in_A0 != 0x26) {
        unaff_D7w = -0x28;
        bVar13 = *(byte *)((int)in_A0 + 0x11) & 1;
code_r0x00009998:
        if (bVar13 != 0) {
          unaff_D7w = -0x27;
        }
      }
LAB_0000999c:
      cVar16 = (char)unaff_D7w;
      goto code_r0x0001069e;
    case (byte *)0xa890:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb016:
      goto code_r0x0000b016;
    case (byte *)0xb024:
      goto code_r0x0000b024;
    case (byte *)0xb03e:
      goto code_r0x0000b03e;
    case (byte *)0xb0fa:
      return in_D0;
    case (byte *)0xb13c:
      if ((((!bVar37) && (_modo == 0x16)) && ((*in_A0 & 0x400000) == 0)) &&
         ((bVar34 = (*in_A0 & 0x200000) == 0, bVar34 && (in_D0 = sub_07ea8(), bVar34)))) {
        *(byte *)(extraout_A0_40 + 1) = *(byte *)(extraout_A0_40 + 1) | 0x20;
        unaff_A6[0x1f] = (ushort)extraout_A0_40;
        *(undefined1 *)unaff_A6 = 0x4a;
        in_D0 = *(byte *)(extraout_A0_40 + 1) & 0xffffff10;
        *(byte *)((int)unaff_A6 + 1) =
             *(byte *)(extraout_A0_40 + 1) & 0x10 | *(byte *)((int)unaff_A6 + 1);
      }
      return in_D0;
    case (byte *)0xb180:
      in_A0 = puVar22;
      goto sub_103d0;
    case (byte *)0xb1e6:
      goto sub_0b1e6;
    case (byte *)0xb42a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb776:
      *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) + 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb838:
      *(ushort *)(in_A0 + 0xc7f) = *(ushort *)(in_A0 + 0xc7f) | 0x69;
      *(uint *)((int)unaff_A4 + 0x7003) = *(uint *)((int)unaff_A4 + 0x7003) | 0xf4fa4e75;
      uVar3 = 0xdfff;
      if (*(byte *)((int)in_A0 + 0x69) != 0) {
        bVar7 = *(byte *)((int)in_A0 + 0x69) - 1;
        *(byte *)((int)in_A0 + 0x69) = bVar7;
        if (bVar7 != 0) {
          return in_D0;
        }
        *(byte *)((int)in_A0 + 0x69) = *(byte *)(in_A0 + 0x1a);
      }
      uVar4 = in_D0 & 0xffff7fff;
      if ((uVar6 & 0x8000) != 0) {
        uVar6 = (short)CONCAT31((int3)(uVar4 >> 8),(char)uVar4 << 5) + 0x1e;
        uVar4 = (uint)uVar6;
        puVar17 = (ushort *)((short)uVar6 + -0xc00);
        puVar29 = (ushort *)((short)uVar6 + -0xb80);
        sVar11 = 0x10;
        do {
          if ((uVar3 & 1) == 0) {
            uVar6 = *puVar17;
            uVar15 = (uVar6 & 0xf) + 1;
            uVar5 = (uVar6 >> 4 & 0xf) + 1;
            uVar6 = (uVar6 >> 8) + 1;
            if (0xd < uVar15) {
              uVar15 = 0xe;
            }
            if (0xd < uVar5) {
              uVar5 = 0xe;
            }
            if (uVar6 < 0xe) {
              if (uVar15 <= (*puVar29 & 0xf)) {
                uVar15 = *puVar29 & 0xf;
              }
              uVar10 = *puVar29 >> 4 & 0xf;
              if (uVar5 <= uVar10) {
                uVar5 = uVar10;
              }
              uVar10 = *puVar29 >> 8 & 0xf;
              if (uVar6 <= uVar10) {
                uVar6 = uVar10;
              }
            }
            else {
              uVar6 = 0xe;
            }
            uVar6 = uVar6 * 0x100 + uVar5 * 0x10 + uVar15;
            uVar4 = (uint)uVar6;
            *puVar17 = uVar6;
          }
          uVar3 = uVar3 >> 1;
          puVar17 = puVar17 + -1;
          puVar29 = puVar29 + -1;
          sVar11 = sVar11 + -1;
        } while (sVar11 != 0);
        paleta_suja = 1;
        return uVar4;
      }
      uVar6 = (short)uVar4 << 5;
      uVar4 = (uint)uVar6;
      puVar17 = (ushort *)((short)uVar6 + -0xc00);
      puVar29 = (ushort *)((short)uVar6 + -0xb80);
      sVar11 = 0xf;
      do {
        if ((uVar3 & 1) == 0) {
          uVar6 = *puVar17;
          uVar5 = uVar6 >> 4 & 0xf;
          uVar15 = (uVar6 & 0xf) + 1;
          if (uVar15 == 0 || SCARRY2(uVar6 & 0xf,1)) {
            uVar15 = 0;
          }
          uVar10 = uVar5 + 1;
          if (uVar10 == 0 || SCARRY2(uVar5,1)) {
            uVar10 = 0;
          }
          uVar5 = (uVar6 >> 8) + 1;
          if (uVar5 == 0 || SCARRY2(uVar6 >> 8,1)) {
            uVar5 = 0;
          }
          if ((*puVar29 & 0xf) <= uVar15) {
            uVar15 = *puVar29 & 0xf;
          }
          uVar6 = *puVar29 >> 4 & 0xf;
          if (uVar6 <= uVar10) {
            uVar10 = uVar6;
          }
          uVar6 = *puVar29 >> 8 & 0xf;
          if (uVar6 <= uVar5) {
            uVar5 = uVar6;
          }
          uVar6 = uVar5 * 0x100 + uVar10 * 0x10 + uVar15;
          uVar4 = (uint)uVar6;
          *puVar17 = uVar6;
        }
        uVar3 = uVar3 >> 1;
        puVar17 = puVar17 + 1;
        puVar29 = puVar29 + 1;
        sVar11 = sVar11 + -1;
      } while (sVar11 != -1);
      paleta_suja = 1;
      return uVar4;
    case (byte *)0xba18:
      do {
        _DAT_00c00004 = in_D0;
        uVar3 = in_D1 & 0xffff;
        puVar19 = puVar22;
        do {
          puVar22 = (uint *)((int)puVar19 + 1);
          _DAT_00c00000 = (ushort)*(byte *)puVar19;
          uVar6 = (short)uVar3 - 1;
          uVar3 = (uint)uVar6;
          puVar19 = puVar22;
        } while (uVar6 != 0xffff);
        in_D0 = unaff_D4 + in_D0;
        unaff_D2w = unaff_D2w - 1;
      } while (unaff_D2w != 0xffff);
      return in_D0;
    case (byte *)0xba40:
      goto sub_0ba40;
    case (byte *)0xbac2:
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0x60d4;
      *(byte *)((int)in_A0 + 0x5a) = *(byte *)((int)in_A0 + 0x5a) + 1;
      uVar6 = (short)unaff_D3 + *(short *)(in_A0 + 0x15);
      *(ushort *)(in_A0 + 0x15) = uVar6;
      *(ushort *)((int)in_A0 + 0x52) = uVar6;
      in_A0[0x18] = (uint)puVar22;
      return (uint)uVar6;
    case (byte *)0xbb29:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb2a:
    case (byte *)0xbb2e:
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
code_r0x0000bb34:
      *(undefined2 *)(in_A0 + 0x15) = 0x90;
code_r0x0000bb3a:
      *(byte *)(in_A0 + 0xc) = 1;
sub_0bb40:
      *(short *)(in_A0 + 0x15) = *(short *)(in_A0 + 0x15) + -1;
      goto code_r0x0000bb3e;
    case (byte *)0xbb2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb30:
    case (byte *)0xbb34:
      goto code_r0x0000bb34;
    case (byte *)0xbb39:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb3a:
      goto code_r0x0000bb3a;
    case (byte *)0xbb3e:
      goto code_r0x0000bb3e;
    case (byte *)0xbb40:
      goto sub_0bb40;
    case (byte *)0xbb42:
      *unaff_A4 = *unaff_A4 | 0x670e;
      goto sub_0ba40;
    case (byte *)0xbb4e:
      in_D0 = in_D0 | 0x4efafeee;
      goto LAB_0000bb54;
    case (byte *)0xbb52:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb54:
      goto LAB_0000bb54;
    case (byte *)0xbb58:
      puVar22 = (uint *)0xbb60;
code_r0x0000bb5c:
      goto estado_despacha_rel_A;
    case (byte *)0xbb5a:
      if ((bVar7 | 0xfa) != 0 && -1 < (int)((uint)(bVar7 | 0xfa) << 0x18)) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 10;
        goto code_r0x0000bb6a;
      }
      goto code_r0x0000bb3e;
    case (byte *)0xbb5c:
      goto code_r0x0000bb5c;
    case (byte *)0xbb61:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb66:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb6a:
code_r0x0000bb6a:
      *(undefined2 *)(in_A0 + 6) = 10;
code_r0x0000bb70:
      if (*(byte *)(in_A0 + 0x16) == 0) goto code_r0x0000bb76;
LAB_0000bb7e:
      *(undefined2 *)(in_A0 + 4) = 0xde;
      goto sub_0bb84;
    case (byte *)0xbb6e:
      puVar17 = (ushort *)((int)in_A0 + 1);
      *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
      in_A0 = (uint *)((int)in_A0 + 3);
      *puVar17 = *puVar17 | 0x6608;
code_r0x0000bb76:
      *(undefined2 *)(in_A0 + 4) = 0xb4;
sub_0bb84:
      puVar22 = (uint *)0x3a300;
code_r0x0000bb8a:
      in_D1 = 0x822f;
sub_0b1e6:
      uVar12 = (undefined2)in_D1;
      sVar11 = 8;
anim_define_e_avanca:
      *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
      in_A0[1] = (uint)puVar22;
      *(undefined2 *)((int)in_A0 + 0xe) = uVar12;
      *(short *)(in_A0 + 2) = sVar11;
      *(byte *)((int)in_A0 + 10) = 0;
      sVar11 = *(short *)((int)puVar22 + (int)sVar11);
      pbVar20 = (byte *)((int)puVar22 + sVar11 + 1);
      *(byte *)(in_A0 + 3) = *pbVar20;
      *(byte *)((int)in_A0 + 0xd) = *pbVar20;
      uVar6 = *(ushort *)((int)puVar22 + sVar11 + 2);
      uVar3 = uVar6 & 0xffff7fff;
      pbVar20 = pbVar20 + (short)uVar3;
      if ((uVar6 & 0x8000) != 0) {
        pbVar20 = pbVar20 + 2;
      }
      *(byte *)((int)in_A0 + 2) = *pbVar20;
      *(byte *)((int)in_A0 + 3) = pbVar20[1];
      return uVar3;
    case (byte *)0xbb70:
      goto code_r0x0000bb70;
    case (byte *)0xbb76:
      goto code_r0x0000bb76;
    case (byte *)0xbb7e:
      goto LAB_0000bb7e;
    case (byte *)0xbb82:
      *(byte *)in_A0 = *(byte *)in_A0 | 0xf9;
      goto code_r0x0000bb8a;
    case (byte *)0xbb84:
      goto sub_0bb84;
    case (byte *)0xbb88:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb90:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbb92:
      return in_D0;
    case (byte *)0xbb93:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbba0:
      if ((bVar7 | 0xfa) == 0 || (int)((uint)(bVar7 | 0xfa) << 0x18) < 0) goto code_r0x0000bb3e;
sub_0bbaa:
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 10;
      *(undefined2 *)(in_A0 + 6) = 0x90;
code_r0x0000bbb6:
      *(undefined2 *)(in_A0 + 4) = 200;
code_r0x0000bbbc:
      break;
    case (byte *)0xbba2:
      goto code_r0x0000bba2;
    case (byte *)0xbbaa:
      goto sub_0bbaa;
    case (byte *)0xbbae:
      *in_A0 = *in_A0 | 0x18317c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbbb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbbb6:
      goto code_r0x0000bbb6;
    case (byte *)0xbbba:
      *(byte *)in_A0 = *(byte *)in_A0 | 0xf9;
      break;
    case (byte *)0xbbbc:
      goto code_r0x0000bbbc;
    case (byte *)0xbbc8:
      puVar27 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
      uRam52280000 = *puVar27;
      uRam52280004 = puVar27[1];
      uRam52280008 = puVar27[2];
      uRam5228000c = puVar27[3];
    case (byte *)0xbbce:
      goto code_r0x0000bbce;
    case (byte *)0xbbde:
      pushInvalidateCaches(3);
      goto code_r0x0000bbce;
    case (byte *)0xbbe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbbf2:
      if (bVar37) goto sub_103d0;
      puVar22 = (uint *)0xbc00;
      goto estado_despacha_rel_A;
    case (byte *)0xbc06:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbc08:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xbc1a:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xf9;
      goto sub_0b1d6;
    case (byte *)0xbc22:
sub_0b1d6:
      uVar12 = 0x61bd;
      sVar11 = 0;
      goto anim_define_e_avanca;
    case (byte *)0xbd6a:
      *(byte *)(in_A0 + 0xc) = 3;
      *(byte *)(in_A0 + 0x16) = *(byte *)(in_A0 + 0x16) + 1;
      cena_ponteiro_paleta();
      unaff_A2 = (uint *)0xfffff400;
      paleta_suja = 1;
      goto LAB_00010548;
    case (byte *)0xbf2a:
      uVar6 = *(ushort *)(in_A0 + 0x14);
      do {
        uVar5 = uVar6;
        bVar7 = 0xf0;
        if ((uVar5 & 1) != 0) {
          bVar7 = 0xf;
        }
        iVar9 = (int)(short)(uVar5 >> 1);
        if (uVar15 == 0) {
          *(byte *)(iVar9 + 0xff0620) =
               bVar7 & *(byte *)(iVar9 + 0xff0000) | *(byte *)(iVar9 + 0xff0620);
        }
        else {
          *(byte *)(iVar9 + 0xff0620) = ~bVar7 & *(byte *)(iVar9 + 0xff0620);
        }
        uVar6 = uVar5 + 0x3d;
      } while ((short)(uVar5 + 0x3d) < 0xc40);
      *(ushort *)(in_A0 + 0x14) = uVar5 - 0xc03;
      return (uint)(ushort)(uVar5 - 0xc03);
    case (byte *)0xc002:
      *(int *)((int)in_A0 + 0x5e) =
           *(short *)((short)((ushort)*(byte *)((int)in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
      sVar11 = (ushort)*(byte *)((int)in_A0 + 0x59) * 4;
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(sVar11 + 0xc100);
      *(undefined2 *)((int)in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x14);
      uVar6 = *(ushort *)(sVar11 + 0xc102);
      *(byte *)((int)in_A0 + 0x31) = (byte)uVar6;
      *(byte *)(in_A0 + 0x16) = 0;
      *(undefined2 *)(in_A0 + 0x15) = 2;
      ((byte *)((int)in_A0 + 0x5a))[0] = 0;
      ((byte *)((int)in_A0 + 0x5a))[1] = 0;
      return (uint)uVar6;
    case (byte *)0xc792:
      *(byte *)((int)in_A0 + 10) = *(byte *)((int)in_A0 + 10) + 1;
      if (*(byte *)(in_A0 + 0x16) != 0) {
        *(undefined2 *)(in_A0 + 4) = 0xf8;
        *(byte *)(in_A0 + 0xc) = 2;
      }
      return (uint)(uVar6 >> 5);
    case (byte *)0xcc92:
      if (0xe011 < uVar6) {
        in_D0 = 0xc012;
      }
      *(short *)((int)in_A0 + 0x52) = (short)in_D0;
      return in_D0;
    case (byte *)0xcca6:
      return in_D0;
    case (byte *)0xcea6:
      *(ushort *)((int)unaff_A2 + 0x4eba) = *(ushort *)((int)unaff_A2 + 0x4eba) | 1;
      *unaff_A6 = *unaff_A6 + 6;
      *(byte *)(puVar22 + 0x16) = 1;
      *(byte *)(in_A0 + 0xc) = 5;
      uRamfffff41a = 0xace;
      paleta_suja = 1;
      return in_D0;
    case (byte *)0xdb66:
      sub_09328();
      *(short *)(extraout_A1_05 + 0x10) = extraout_D1w + *(short *)(extraout_A1_05 + 0x10);
      *(short *)(extraout_A1_05 + 0x14) = *(short *)(extraout_A1_05 + 0x14) + -1;
      bVar7 = *(byte *)(*(short *)(extraout_A0_46 + 0x3e) + 0x30);
      bVar13 = bVar7 & 0xfe;
      bVar34 = (char)(bVar13 + 0x86) < '\0';
      if (((bVar13 != 0x7a) && (bVar34 = (char)(bVar13 + 0x84) < '\0', bVar13 != 0x7c)) &&
         (bVar34 = (char)(bVar13 + 0x82) < '\0', bVar13 != 0x7e)) {
        *(undefined2 *)(extraout_A0_46 + 0x30) = 0x100;
        return bVar7 & 0xfffffffe;
      }
      uVar3 = contato_troca_estado();
      if (bVar34) {
        *(undefined1 *)(*(short *)(extraout_A0_47 + 0x5a) + 0x7d) = 5;
        return uVar3;
      }
      uVar3 = move_com_colisao();
      if (*(char *)(*(short *)(extraout_A0_48 + 0x3e) + 0x7d) != '\b') {
        return uVar3;
      }
      *(undefined2 *)(extraout_A0_48 + 0x30) = 0x500;
      *(undefined1 *)(extraout_A0_48 + 0x44) = 1;
      sVar11 = 0;
      if ((*(byte *)(*(short *)(extraout_A0_48 + 0x3e) + 0x59) & 2) == 0) {
        sVar11 = (ushort)*(byte *)(*(short *)(extraout_A0_48 + 0x3e) + 0x7d) * 2;
      }
                    /* WARNING: Could not recover jumptable at 0x0000a06e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)(uint)*(ushort *)(sVar11 + 0xa070))();
      return uVar3;
    case (byte *)0xdca6:
      if (bVar37) {
        uVar3 = sub_0e7b0();
        if (!bVar37) {
          return uVar3;
        }
      }
      else {
        uVar3 = contato_troca_estado();
        if (bVar34) {
          return uVar3;
        }
      }
      vira_para_o_alvo();
      if ((*(byte *)(extraout_A0_49 + 0x31) & 2) != 0) {
LAB_0000dcee:
        if (*(char *)(extraout_A0_49 + 0x50) == '\0') {
          uVar6 = sorteia();
          *(undefined1 *)(extraout_A0_50 + 0x50) = *(undefined1 *)((short)(uVar6 & 3) + 0x1033a);
          uVar6 = sorteia();
          uVar6 = (uVar6 & 3) * 4;
          in_D0 = (uint)uVar6;
          iVar9 = (uint)*(ushort *)((short)uVar6 + 0xdd68) * 0x100;
          if ((*(byte *)(extraout_A0_51 + 0x31) & 4) != 0) {
            iVar9 = (uint)*(ushort *)((short)uVar6 + 0xdd68) * -0x100;
          }
          *(int *)(extraout_A0_51 + 0x1c) = iVar9;
          *(undefined2 *)(extraout_A0_51 + 0xc) = *(undefined2 *)((short)uVar6 + 0xdd6a);
code_r0x0000dd66:
          return in_D0;
        }
        *(char *)(extraout_A0_49 + 0x50) = *(char *)(extraout_A0_49 + 0x50) + -1;
        if (*(short *)(extraout_A0_49 + 0x1c) < 0) {
          sVar11 = *(short *)(*(short *)(extraout_A0_49 + 0x42) + 0x10) + -0x50;
          uVar3 = CONCAT22(0xffff,sVar11);
          bVar34 = sVar11 == *(short *)(extraout_A0_49 + 0x10);
          if (!bVar34 && *(short *)(extraout_A0_49 + 0x10) <= sVar11) {
LAB_0000dd1e:
            *(undefined2 *)(extraout_A0_49 + 0x30) = 0x100;
            return uVar3;
          }
        }
        else {
          uVar6 = *(short *)(*(short *)(extraout_A0_49 + 0x42) + 0x10) + 0x50;
          uVar3 = (uint)uVar6;
          bVar34 = uVar6 == *(ushort *)(extraout_A0_49 + 0x10);
          if ((short)uVar6 <= (short)*(ushort *)(extraout_A0_49 + 0x10)) goto LAB_0000dd1e;
        }
        goto sub_09f6a;
      }
      if (*(short *)(extraout_A0_49 + 0x20) < 0) {
        uVar36 = *(short *)(extraout_A0_49 + 0x14) == 0x18;
        if (*(short *)(extraout_A0_49 + 0x14) < 0x18) goto LAB_0000dce2;
      }
      else {
        uVar36 = *(short *)(extraout_A0_49 + 0x14) == 0x58;
        if (0x58 < *(short *)(extraout_A0_49 + 0x14)) {
LAB_0000dce2:
          *(byte *)(extraout_A0_49 + 0x31) = *(byte *)(extraout_A0_49 + 0x31) | 2;
          *(undefined1 *)(extraout_A0_49 + 0x50) = 0;
          goto LAB_0000dcee;
        }
      }
code_r0x00009e68:
      cenario_colisao_le();
      if ((bool)uVar36) {
        sub_09f96();
        sub_0a00e();
        iVar9 = extraout_A0_21;
        goto code_r0x0000973e;
      }
      if ((char)unaff_D7w == '\x02') {
        *(short *)(extraout_A0_20 + 0x10) = *(short *)(extraout_A0_20 + 0x10) + 1;
      }
      if ((char)unaff_D7w == '\x03') {
        *(short *)(extraout_A0_20 + 0x10) = *(short *)(extraout_A0_20 + 0x10) + -1;
      }
      unaff_D2w = 4;
      if (_fase == 6) {
        if ((((*(int *)(extraout_A0_20 + 0x1c) == 0) || (*(int *)(extraout_A0_20 + 0x1c) < 0)) &&
            (iVar9 = extraout_A0_20, *(int *)(extraout_A0_20 + 0x20) < 0)) ||
           (uVar3 = sub_0ad18(), iVar9 = extraout_A0_24, (short)uVar15 < 0xf1)) {
          uVar35 = *(int *)(iVar9 + 0x1c) == 0;
          if ((*(int *)(iVar9 + 0x1c) < 0) &&
             (uVar35 = *(int *)(iVar9 + 0x20) == 0, *(int *)(iVar9 + 0x20) < 0)) {
            uVar3 = sub_0ad30();
            iVar9 = extraout_A0_25;
            if (uVar15 == 0) goto LAB_00009f0a;
            uVar35 = false;
          }
sub_09ec4:
          sub_09f96();
          sub_0a00e();
          uVar3 = colisao_com_objetos();
          iVar9 = extraout_A0_23;
          if ((bool)uVar35) {
            return uVar3;
          }
          goto LAB_00009f1a;
        }
      }
      else {
        if (*(int *)(extraout_A0_20 + 0x20) == 0) {
          bVar34 = true;
        }
        else {
          bVar34 = false;
          if (*(int *)(extraout_A0_20 + 0x20) < 0) {
code_r0x00009eb4:
            bVar34 = unaff_D2w == 0;
          }
        }
        uVar3 = sub_0ad30();
        iVar9 = extraout_A0_22;
        if (bVar34) goto LAB_00009f1a;
        uVar35 = uVar15 == 0;
        if (!(bool)uVar35) goto sub_09ec4;
      }
LAB_00009f0a:
      if (*(char *)(iVar9 + 0x30) == '\a') {
        *(undefined2 *)(iVar9 + 0x30) = 0x100;
        return uVar3;
      }
LAB_00009f1a:
      *(undefined2 *)(iVar9 + 0x30) = 0x700;
      return uVar3;
    case (byte *)0xdd66:
      goto code_r0x0000dd66;
    case (byte *)0xeb66:
      *(undefined2 *)(in_A0 + 0xc) = 0x800;
      return in_D0;
    case (byte *)0xeca6:
code_r0x0000eca6:
      *(byte *)((int)in_A0 + 0x51) = 5;
      *(byte *)((int)in_A0 + 0x52) = 0x30;
      bVar34 = false;
      uVar3 = contato_troca_estado();
      if (bVar34) {
        return uVar3;
      }
      vira_para_o_alvo();
      if (*(byte *)(extraout_A0_58 + 0x10) != 0) {
        uVar6 = *(short *)(extraout_A1_09 + 0x10) - *(short *)(extraout_A0_58 + 4);
        if ((int)((uint)uVar6 << 0x10) < 0) {
          uVar6 = -uVar6;
        }
        if (uVar6 < 0x40) {
          *(undefined2 *)(extraout_A0_58 + 0xc) = 0xc00;
          return (uint)uVar6;
        }
      }
      uVar6 = *(ushort *)(extraout_A1_09 + 0x1c);
      in_D0 = (uint)uVar6;
      if ((uVar6 != *(ushort *)(extraout_A0_58 + 0x15)) &&
         (bVar7 = *(byte *)((int)extraout_A0_58 + 0x51) - 1,
         *(byte *)((int)extraout_A0_58 + 0x51) = bVar7, puVar22 = extraout_A0_58, bVar7 == 0)) {
LAB_0000ed34:
        *(undefined2 *)(puVar22 + 0xc) = 0x900;
        return in_D0;
      }
      *(ushort *)(extraout_A0_58 + 0x15) = uVar6;
      uVar35 = uVar6 == 0;
      ponto_ao_lado_com_recuo();
      in_D0 = vai_ao_ponto();
      if (!(bool)uVar35) {
        bVar7 = *(byte *)((int)extraout_A0_59 + 0x52) - 1;
        *(byte *)((int)extraout_A0_59 + 0x52) = bVar7;
        puVar22 = extraout_A0_59;
        if (bVar7 != 0) {
          *(byte *)((int)extraout_A0_59 + 1) = *(byte *)((int)extraout_A0_59 + 1) & 0xfb;
          *(byte *)(extraout_A0_59 + 0x14) = 8;
          in_A0 = extraout_A0_59;
          goto code_r0x0000ed26;
        }
        goto LAB_0000ed34;
      }
      *(byte *)((int)extraout_A0_59 + 1) = *(byte *)((int)extraout_A0_59 + 1) | 4;
      uVar3 = sub_09fe6();
      if (*(char *)(extraout_A0_60 + 0x50) != '\0') {
        *(char *)(extraout_A0_60 + 0x50) = *(char *)(extraout_A0_60 + 0x50) + -1;
        return uVar3;
      }
      bVar7 = *(byte *)(extraout_A0_60 + 1);
      bVar34 = (bVar7 & 4) == 0;
      *(byte *)(extraout_A0_60 + 1) = bVar7 | 4;
sub_09f6a:
      cenario_colisao_le();
      iVar9 = extraout_A0_26;
      if (bVar34) {
code_r0x0000973e:
        *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 0x12000;
        if (((*(byte *)(iVar9 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar9 + 0x24))) {
          *(undefined4 *)(iVar9 + 0x24) = 0x100000;
        }
        iVar1 = *(int *)(iVar9 + 0x24) + *(int *)(iVar9 + 0x18);
        *(int *)(iVar9 + 0x18) = iVar1;
        bVar34 = iVar1 == 0;
        cenario_colisao_le();
        if (bVar34) {
          if (0xff < (short)uVar15) {
            extraout_A0_05[1] = extraout_A0_05[1] | 0x10;
          }
          if (*(short *)(extraout_A0_05 + 0x18) < 0xfc) {
            return 0;
          }
        }
        else if (*(short *)(extraout_A0_05 + 0x18) < 0xfd) {
          if (((*(ushort *)(extraout_A0_05 + 8) & 0xfffd) == 4) &&
             (0xd < (ushort)(*(short *)(extraout_A0_05 + 0x18) - uVar15))) {
            if (uVar15 != 0) {
              return 0;
            }
          }
          else {
            *(ushort *)(extraout_A0_05 + 0x18) = uVar15;
            if (uVar15 != 0) {
              return 1;
            }
          }
        }
        if (*extraout_A0_05 != '(') {
          sub_0997e();
          sub_095e8();
          *(undefined2 *)(extraout_A0_06 + 0x30) = 0x600;
        }
        return 0;
      }
code_r0x00009f78:
      uVar3 = sub_0ad18();
      iVar9 = extraout_A0_27;
      if ((uVar15 == 0) || (uVar35 = uVar15 == 0xf0, 0xf0 < (short)uVar15)) goto LAB_00009f1a;
      sub_09f96();
      uVar3 = colisao_com_objetos();
      iVar9 = extraout_A0_28;
      if ((bool)uVar35) {
        return uVar3;
      }
      goto LAB_00009f0a;
    case (byte *)0xed26:
code_r0x0000ed26:
      *(byte *)((int)in_A0 + 10) = 1;
      *(byte *)((int)in_A0 + 0xd) = 1;
      return in_D0;
    case (byte *)0xed66:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x68;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
      in_A0[8] = -in_D0;
      uVar33 = (int)-in_D0 < 0;
LAB_0000ed78:
      uVar3 = contato_troca_estado();
      if ((bool)uVar33) {
        return uVar3;
      }
      vira_para_o_alvo();
      uVar6 = *(ushort *)(*(short *)(extraout_A0_61 + 0x42) + 0x14);
      if (*(short *)(extraout_A0_61 + 0x20) < 0) {
        if (*(ushort *)(extraout_A0_61 + 0x14) <= uVar6) goto LAB_0000eda4;
      }
      else if (uVar6 < *(ushort *)(extraout_A0_61 + 0x14)) {
LAB_0000eda4:
        uVar3 = sorteia();
        uVar4 = uVar3 & 0xffffff07;
        if ((uVar3 & 7) == 0) {
          *(undefined2 *)(extraout_A0_62 + 0x30) = 0xf00;
          return uVar4;
        }
        uVar6 = *(short *)(extraout_A1_10 + 0x10) - *(short *)(extraout_A0_62 + 0x10);
        if ((int)((uint)uVar6 << 0x10) < 0) {
          uVar6 = -uVar6;
        }
        if (0x5f < uVar6) {
          *(undefined2 *)(extraout_A0_62 + 0x30) = 0xb00;
          return uVar4;
        }
        *(undefined2 *)(extraout_A0_62 + 0x30) = 0xe00;
        return uVar4;
      }
      uVar3 = sub_0ad1e();
      iVar9 = extraout_A0_29;
      if ((uVar15 == 0) || (uVar35 = uVar15 == 0x100, 0x100 < (short)uVar15)) goto LAB_00009f1a;
      sub_0a00e();
      uVar3 = colisao_com_objetos();
      iVar9 = extraout_A0_30;
      if ((bool)uVar35) {
        return uVar3;
      }
      goto LAB_00009f0a;
    case (byte *)0xf566:
      uVar3 = escolhe_alvo_mais_proximo();
      if (bVar37) {
        return uVar3;
      }
      bVar7 = *(byte *)(extraout_A0_63 + 0x52);
      uVar35 = (bVar7 & 1) == 0;
      *(byte *)(extraout_A0_63 + 0x52) = bVar7 | 1;
      if ((bool)uVar35) {
        sub_0f544();
      }
      uVar3 = esta_na_tela();
      if ((bool)uVar35) {
        *(undefined2 *)(extraout_A0_64 + 0x30) = 0x700;
        return uVar3;
      }
      anim_define_virado_ao_alvo();
      *(byte *)(extraout_A0_65 + 1) = *(byte *)(extraout_A0_65 + 1) | 4;
      *(undefined1 *)(extraout_A0_65 + 0xd) = 1;
      bVar34 = false;
      uVar3 = escolhe_alvo_mais_proximo();
      if (bVar34) {
        return uVar3;
      }
      iVar9 = (int)*(short *)(extraout_A0_66 + 0x42);
      *(undefined2 *)(extraout_A0_66 + 0x60) = *(undefined2 *)(iVar9 + 0x10);
      *(undefined2 *)(extraout_A0_66 + 0x62) = *(undefined2 *)(iVar9 + 0x14);
      *(undefined2 *)(extraout_A0_66 + 100) = 0x200;
      uVar3 = 0x6c;
      if (*(short *)(extraout_A0_66 + 0x10) <= *(short *)(iVar9 + 0x10)) {
        uVar3 = 0xff94;
      }
      *(short *)(extraout_A0_66 + 0x60) = (short)uVar3 + *(short *)(extraout_A0_66 + 0x60);
      *(undefined1 *)(extraout_A0_66 + 0x50) = 0xa0;
      bVar7 = *(byte *)(extraout_A0_66 + 0x50) - 1;
      *(byte *)(extraout_A0_66 + 0x50) = bVar7;
      bVar34 = (int)((uint)bVar7 << 0x18) < 0;
      uVar36 = bVar7 == 0;
      if ((bool)uVar36) {
        *(undefined2 *)(extraout_A0_66 + 0x30) = 0x100;
        return uVar3;
      }
      uVar3 = sub_0f7c0();
      if (bVar34) {
        return uVar3;
      }
      uVar3 = vai_ao_ponto();
      if (!(bool)uVar36) {
        *(undefined2 *)(extraout_A0_67 + 0x30) = 0x800;
        return uVar3;
      }
      goto code_r0x00009e68;
    case (byte *)0xff23:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xff24:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x10552:
      goto code_r0x00010552;
    case (byte *)0x1099f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x109e3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x10a23:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x10a24:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x10d52:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x10e92:
      goto code_r0x00010e92;
    case (byte *)0x11b30:
      return in_D0;
    case (byte *)0x11ce7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x11d2a:
      in_D0 = (uint)(byte)(uVar6 >> 8) << 8;
      goto sub_11d2c;
    case (byte *)0x11d2e:
      goto code_r0x00011d2e;
    case (byte *)0x1212a:
      in_D1 = (uint)(byte)((byte)in_D1 | 0x1c);
code_r0x0001212e:
      *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) | 8;
      if ((*(byte *)((int)in_A0 + 0x59) & 8) != ((byte)in_D1 & 8)) {
        in_D0 = som_toca();
        in_A0 = extraout_A0_74;
      }
      sVar11 = _DAT_ffffde04;
      if ((in_D0 & 0x70) != 0) {
        som_toca();
        *(byte *)((int)extraout_A0_75 + 0x59) = *(byte *)((int)extraout_A0_75 + 0x59) | 0x20;
        in_A0 = extraout_A0_75;
        sVar11 = _DAT_ffffde04 + 1;
        if ((jogadores_ativos != '\x03') && ((*(byte *)((int)extraout_A0_75 + 0x59) & 8) != 0)) {
          sVar11 = _DAT_ffffde04 + 8;
        }
      }
      _DAT_ffffde04 = sVar11;
      if (in_A0 == (uint *)&jogador1) {
        puVar30 = (undefined2 *)0xffffde60;
        uVar12 = 0x5282;
      }
      else {
        puVar30 = (undefined2 *)0xffffdea0;
        uVar12 = 0x52c4;
      }
      *puVar30 = uVar12;
      puVar30[1] = 3;
      *(undefined4 *)(puVar30 + 2) = 2;
      sVar11 = -0x7b40;
      if ((DAT_ffffff44 & 0x80) != 0) {
        sVar11 = -0x7840;
      }
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar20 = extraout_A1_13;
      if ((DAT_ffffff44 & 0x80) != 0) {
        sub_1221e();
        sub_1221e();
        sub_1221e();
        sub_1221e();
        pbVar20 = extraout_A1_14;
      }
      bVar7 = 1;
      puVar30 = puVar30 + 4;
      do {
        bVar13 = *pbVar20;
        if (bVar13 == 0) {
          uVar3 = 0x86d7;
        }
        else if (bVar13 == 0xfb) {
          uVar3 = 0x87e7;
        }
        else {
          if (bVar13 == 0xfe) {
            while (bVar7 = bVar7 - 1, -1 < (int)((uint)bVar7 << 0x18)) {
              *puVar30 = 0x86d7;
              puVar30 = puVar30 + 1;
            }
            return 0xfe;
          }
          if (bVar13 == 0xfc) {
            uVar3 = 0x87ed;
          }
          else if (bVar13 == 0xfd) {
            uVar3 = 0x87ee;
          }
          else {
            uVar3 = (uint)(ushort)(sVar11 + (ushort)bVar13);
          }
        }
        *puVar30 = (short)uVar3;
        bVar7 = bVar7 - 1;
        pbVar20 = pbVar20 + 1;
        puVar30 = puVar30 + 1;
      } while (bVar7 != 0);
      return uVar3;
    case (byte *)0x1212e:
      goto code_r0x0001212e;
    case (byte *)0x12132:
      *(ushort *)puVar22 = *(ushort *)puVar22 | 0x1428;
      *(ushort *)((int)puVar22 + 2) = *(ushort *)((int)puVar22 + 2) | 0x202;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x12238:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x1291e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x12930:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x16;
      in_A0[7] = *(int *)((int)in_A0 + 0x5e) + in_A0[7];
      in_A0[9] = *(int *)((int)in_A0 + 0x62) + in_A0[9];
      goto objeto_move;
    case (byte *)0x12950:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x7c;
      *(ushort *)((int)unaff_A2 + -2) = *(ushort *)((int)unaff_A2 + -2) | 0x5228;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x1296e:
      if (_fase == 7) {
        uVar6 = 0xa8;
      }
      if (*(short *)(in_A0 + 6) < (short)uVar6) {
        in_A0[7] = *(int *)((int)in_A0 + 0x5e) + in_A0[7];
        in_A0[9] = *(int *)((int)in_A0 + 0x62) + in_A0[9];
        goto objeto_move;
      }
LAB_00012996:
      *(ushort *)(in_A0 + 6) = uVar6;
      ((byte *)((int)in_A0 + 0x1a))[0] = 0;
      ((byte *)((int)in_A0 + 0x1a))[1] = 0;
      in_D0 = som_toca();
      in_A0 = extraout_A0_76;
      if ((int)extraout_A0_76[9] < 0x10001) {
LAB_000129c8:
        in_A0[9] = 0;
        *(undefined2 *)(in_A0 + 0x15) = 0x1e;
        *(byte *)((int)in_A0 + 0x5b) = 3;
        return in_D0;
      }
code_r0x000129b4:
      in_A0[9] = -in_A0[9];
      in_A0[9] = (int)in_A0[9] >> 3;
objeto_move:
      in_A0[4] = in_A0[7] + in_A0[4];
      in_A0[5] = in_A0[8] + in_A0[5];
      in_A0[6] = in_A0[9] + in_A0[6];
      return in_A0[9];
    case (byte *)0x12982:
      *unaff_A6 = *unaff_A6 | 0xd1a8;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
      *(ushort *)((int)unaff_A2 + -2) = *(ushort *)((int)unaff_A2 + -2) | 0xd1a8;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xf9;
      uVar6 = uVar6 | 0xe;
      goto LAB_00012996;
    case (byte *)0x129b4:
      goto code_r0x000129b4;
    case (byte *)0x129c8:
      goto LAB_000129c8;
    case (byte *)0x129f8:
      if ((_jogadores_ativos == 0) || (_jogadores_ativos == 1)) goto LAB_00012a46;
      if (_jogadores_ativos == 2) goto LAB_00012a3e;
      if (jogador2 != '\x01') goto LAB_00012a46;
      if (jogador1 != '\x01') goto LAB_00012a3e;
      in_D0 = _DAT_ffffb810 - in_A0[4];
      in_D1 = _DAT_ffffb890 - in_A0[4];
      if ((int)in_D0 < 0) {
        in_D0 = -in_D0;
      }
      bVar34 = (int)in_D1 < 0;
code_r0x00012a36:
      if (bVar34) {
        in_D1 = -in_D1;
      }
      if (-1 < (int)(in_D0 - in_D1)) {
LAB_00012a3e:
        *(undefined2 *)(in_A0 + 0x17) = 0xb880;
        return in_D0;
      }
LAB_00012a46:
      *(undefined2 *)(in_A0 + 0x17) = 0xb800;
      return in_D0;
    case (byte *)0x129fa:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x12a36:
      goto code_r0x00012a36;
    case (byte *)0x12a68:
      return puVar22[4] - in_A0[4];
    case (byte *)0x12a90:
      uVar6 = *(short *)(puVar22 + 4) - *(short *)(in_A0 + 4);
      if ((int)((uint)uVar6 << 0x10) < 0) {
        uVar6 = -uVar6;
      }
      return CONCAT22(unaff_D2w,uVar6);
    case (byte *)0x12ac2:
      in_D1 = in_D1 - in_A0[5];
      if ((int)in_D1 < 0) {
        in_D1 = -in_D1;
      }
      uVar3 = in_D0;
      if ((int)(in_D1 - in_D0) < 0) {
        uVar3 = in_D1;
        in_D1 = in_D0;
      }
      in_D0 = uVar3 * 3;
code_r0x00012ad6:
      return in_D1 + (in_D0 >> 3);
    case (byte *)0x12ad6:
      goto code_r0x00012ad6;
    case (byte *)0x12b08:
      sVar11 = *(short *)((short)(uVar6 << 2) + 0x12b32);
      pcVar32 = (char *)(int)*(short *)((short)(uVar6 << 2) + 0x12b30);
      do {
        if (*pcVar32 == '\0') {
          return 0;
        }
        pcVar32 = pcVar32 + 0x80;
        sVar11 = sVar11 + -1;
      } while (sVar11 != -1);
      return 0;
    case (byte *)0x12b2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x1332b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    in_D0 = sub_0b1da();
    *(byte *)((int)extraout_A0_41 + 10) = *(byte *)((int)extraout_A0_41 + 10) + 1;
    in_A0 = extraout_A0_41;
code_r0x0000bbce:
    *(byte *)(in_A0 + 0x1a) = 3;
    *(byte *)((int)in_A0 + 0x69) = *(byte *)(in_A0 + 0x1a);
    _DAT_fffff4fa = 0xac;
    return in_D0;
  }
sub_103d0:
  in_D1 = 0;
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
  puVar22 = in_A0 + 0x1d;
  in_A0[0x1c] = 0;
sub_1040a:
  *puVar22 = in_D1;
  puVar22[1] = in_D1;
  puVar22[2] = in_D1;
  return in_D0;
code_r0x0000bba2:
  goto estado_despacha_rel_A;
sub_11d2c:
  bVar38 = (ushort)in_D0 < (ushort)in_D1;
  bVar37 = (ushort)in_D0 == (ushort)in_D1;
code_r0x00011d2e:
  sVar11 = (short)in_D1;
  if (bVar38) goto LAB_00011d4c;
  if (bVar37) {
    _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
    sVar11 = sVar11 + 0x19;
    unaff_D2w = unaff_D2w + 1;
LAB_00011d4c:
    _DAT_ffffde20 = _DAT_ffffde20 + 2;
    uVar6 = (((short)in_D0 + 0x19) - sVar11) * 2;
    in_D0 = (uint)uVar6;
    _DAT_ffffde28 =
         *(undefined2 *)((int)puVar22 + (int)(short)uVar6 + (int)(short)(unaff_D2w * 100));
    _DAT_ffffde2a = *(short *)((int)puVar22 + (int)(short)uVar6 + (short)(unaff_D2w * 100) + 0x32);
    _DAT_ffffde08 = _DAT_ffffde08 + 1;
    _DAT_ffffde02 = 2;
    if (_DAT_ffffde2a == -0x7929) {
      return in_D0;
    }
    cVar16 = -0x5f;
code_r0x0001069e:
    sVar11 = 2;
    pcVar32 = &som_fila;
    do {
      if (cVar16 == *pcVar32) {
        return in_D0;
      }
      sVar11 = sVar11 + -1;
      pcVar32 = pcVar32 + 1;
    } while (sVar11 != -1);
    sVar11 = 2;
    pcVar32 = &som_fila;
    do {
      if (*pcVar32 == '\0') {
        *pcVar32 = cVar16;
        return in_D0;
      }
      pcVar32 = pcVar32 + 1;
      sVar11 = sVar11 + -1;
    } while (sVar11 != -1);
    return in_D0;
  }
  in_D1 = (uint)(ushort)(sVar11 + 0x19);
  unaff_D2w = unaff_D2w + 1;
  goto sub_11d2c;
sub_0cbe0:
  unaff_D6 = CONCAT22((short)(unaff_D6 >> 0x10),uVar15 >> (in_D1 & 0x3f));
  unaff_A6[-0xa21] = uVar6 & unaff_A6[-0xa21];
  sVar11 = *(short *)((int)in_A0 + 0x66) + -1;
  *(short *)((int)in_A0 + 0x66) = sVar11;
  if (sVar11 == 0) goto sub_103d0;
  puVar22 = (uint *)0xcbf8;
  goto estado_despacha_rel_A;
code_r0x0000d978:
  *(ushort *)((int)unaff_A2 + 3) = *(ushort *)((int)unaff_A2 + 3) | 0x8a9;
  in_D1 = in_D1 | 0xa8;
  unaff_D3 = unaff_D3 | 0x48;
  goto comum_derrubado;
code_r0x0000b024:
  do {
    uVar6 = (ushort)in_D0;
    if ((*in_A0 & 0x100000) != 0) {
      uVar6 = uVar6 | 0x8000;
    }
    unaff_A2 = (uint *)((int)puVar28 + 2);
    *(ushort *)puVar28 = uVar6;
    bVar34 = (ushort)(unaff_D2w + (short)(char)*(byte *)puVar19) == 0;
    uVar39 = sub_0b0fe();
    in_A0 = extraout_A0_39;
    puVar22 = extraout_A1_03;
    if (bVar34) {
code_r0x0000b03e:
      *(short *)unaff_A2 = (short)(uVar39 >> 0x20);
      sprites_restantes = sprites_restantes + -1;
      unaff_A2 = (uint *)((int)unaff_A2 + 2);
    }
    do {
      if (((short)uVar39 == 0) || (sprites_restantes == '\0')) {
        _sprite_ponteiro = (short)unaff_A2;
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0x7f;
        if (((*in_A0 & 0x40000) != 0) &&
           (bVar7 = *(byte *)((int)in_A0 + 0xd) - 1, *(byte *)((int)in_A0 + 0xd) = bVar7, bVar7 == 0
           )) {
          *(byte *)((int)in_A0 + 0xd) = *(byte *)(in_A0 + 3);
          *(byte *)((int)in_A0 + 10) = *(byte *)((int)in_A0 + 10) + 1;
          if (DAT_fffffa40 <= *(byte *)((int)in_A0 + 10)) {
            *(byte *)((int)in_A0 + 10) = 0;
          }
        }
        return (uint)(uVar39 >> 0x20);
      }
      bVar34 = (short)((short)unaff_D3 + (short)(char)*(byte *)puVar22) == 0;
      uVar39 = sub_0b0e8();
      in_A0 = extraout_A0_38;
      puVar22 = extraout_A1_02;
    } while (!bVar34);
    pbVar20 = (byte *)((int)unaff_A2 + 2);
    *(short *)unaff_A2 = (short)(uVar39 >> 0x20);
    puVar22 = (uint *)((int)extraout_A1_02 + 1);
    unaff_A2 = (uint *)((int)unaff_A2 + 3);
    *pbVar20 = *(byte *)extraout_A1_02;
    sprite_link = sprite_link + '\x01';
code_r0x0000b016:
    puVar28 = (uint *)((int)unaff_A2 + 1);
    *(char *)unaff_A2 = sprite_link;
    puVar19 = (uint *)((int)puVar22 + 2);
    in_D0 = (uint)(ushort)(*(short *)((int)in_A0 + 0xe) + *(short *)puVar22);
  } while( true );
code_r0x0000bb3e:
  pbVar20 = (byte *)((int)in_A0 + (short)uVar6 + 0x54);
  bVar7 = *pbVar20 | 0x68;
  *pbVar20 = bVar7;
  if (bVar7 != 0) {
sub_0ba40:
    psVar21 = (short *)0xff6002;
    sVar11 = 0x98;
    do {
      *psVar21 = *psVar21 + -1;
      psVar21 = psVar21 + 2;
      sVar11 = sVar11 + -1;
    } while (sVar11 != -1);
    return 0xffff;
  }
LAB_0000bb54:
  goto sub_103d0;
code_r0x00010552:
  while( true ) {
    uVar15 = ((*puVar17 & 0x100) >> 3 | (ushort)in_D1 & 0xf | (ushort)in_D0) * 2;
    unaff_A6 = puVar17 + 1;
    uVar6 = *puVar17;
    *(ushort *)((int)unaff_A2 + (int)(short)uVar15) = uVar6 & 0xeee;
    if ((uVar6 & 1) != 0) break;
LAB_00010548:
    in_D0 = *unaff_A6 & 0xffff0010;
    in_D1 = (uint)(*unaff_A6 >> 0xc);
    puVar17 = unaff_A6;
  }
  return (uint)uVar15;
code_r0x00010e92:
  while( true ) {
    *unaff_A5 = (char)in_D0;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) break;
    sub_10f6a();
    bVar7 = sub_10f6a();
    in_D0 = (uint)(extraout_D1b_00 | bVar7);
    unaff_A5 = unaff_A5 + 1;
  }
  _DAT_00c00004 = 0x5fc00003;
  sub_104b6();
  nemesis_para_ram();
  sVar11 = 0x2b7;
  puVar22 = (uint *)0xff8000;
  do {
    *puVar22 = *puVar22 & 0x11111111;
    sVar11 = sVar11 + -1;
    puVar22 = puVar22 + 1;
  } while (sVar11 != -1);
  _DAT_00c00004 = 0x52400003;
  sub_10f30();
  if (_fase == 7) {
    _DAT_00c00004 = 0x7e200003;
    sub_10f32();
    _DAT_00c00004 = 0x6f000002;
    sub_10f30();
    _DAT_00c00004 = 0x5c000002;
    sub_10f30();
  }
  sVar11 = 2;
  _DAT_00c00004 = 0x7e800003;
  do {
    sVar14 = 3;
    do {
      uVar3 = sub_104c6();
      sVar14 = sVar14 + -1;
    } while (sVar14 != -1);
    sVar11 = sVar11 + -1;
  } while (sVar11 != -1);
  return uVar3;
  while (sVar11 = sVar11 + -1, pcVar32 = pcVar18 + 1, sVar11 != -1) {
LAB_00009dea:
    pcVar18 = pcVar32;
    if (*(char *)((short)(ushort)bVar7 + 0xa4e) == *pcVar18) break;
  }
  pcVar18[5] = pcVar18[5] + -1;
  bVar7 = *(byte *)((int)in_A0 + 0x49) + *(char *)((short)(ushort)bVar7 + 0xa5a);
  bVar13 = bVar7 & 0x7f;
  if ((bVar7 & 0x80) == 0) {
    puVar22 = (uint *)&DAT_fffffa6b;
    if ((bVar13 != DAT_fffffa6a) && (puVar22 = (uint *)&DAT_fffffa6c, bVar13 != DAT_fffffa6b)) {
      return in_D0;
    }
  }
  else {
    do {
    } while (bVar13 != DAT_fffffa6c);
    puVar22 = (uint *)&DAT_fffffa6d;
  }
LAB_00009e20:
  *(char *)((int)puVar22 + 2) = *(char *)((int)puVar22 + 2) + -1;
  return in_D0;
}

/* 0x0BB2E  */
void sub_0bb2e(void)

{
  short sVar1;
  undefined4 *in_A0;
  short *psVar2;
  
  *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
  *(undefined2 *)(in_A0 + 0x15) = 0x90;
  *(undefined1 *)(in_A0 + 0xc) = 1;
  sVar1 = *(short *)(in_A0 + 0x15) + -1;
  *(short *)(in_A0 + 0x15) = sVar1;
  if (sVar1 != 0) {
    psVar2 = (short *)0xff6002;
    sVar1 = 0x98;
    do {
      *psVar2 = *psVar2 + -1;
      psVar2 = psVar2 + 2;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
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

/* 0x0BB40  */
void sub_0bb40(void)

{
  short sVar1;
  undefined4 *in_A0;
  short *psVar2;
  
  sVar1 = *(short *)(in_A0 + 0x15) + -1;
  *(short *)(in_A0 + 0x15) = sVar1;
  if (sVar1 != 0) {
    psVar2 = (short *)0xff6002;
    sVar1 = 0x98;
    do {
      *psVar2 = *psVar2 + -1;
      psVar2 = psVar2 + 2;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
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

/* 0x0BB94  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000bc3e) overlaps instruction at (ram,0x0000bc3c)
    */
uint sub_0bb94(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar7;
  ushort uVar8;
  uint in_D0;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar10;
  int in_D1;
  int iVar9;
  ushort uVar11;
  short unaff_D2w;
  short unaff_D3w;
  uint unaff_D4;
  uint unaff_D5;
  ushort unaff_D6w;
  short sVar12;
  short unaff_D7w;
  short sVar13;
  byte bVar14;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  byte *extraout_A0_11;
  byte *extraout_A0_12;
  byte *extraout_A0_13;
  byte *extraout_A0_14;
  byte *extraout_A0_15;
  byte *in_A0;
  byte *extraout_A0_16;
  byte *extraout_A0_17;
  int extraout_A0_18;
  byte *extraout_A0_19;
  int extraout_A0_20;
  byte *extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  byte *extraout_A0_30;
  int extraout_A1;
  int extraout_A1_00;
  byte *extraout_A1_01;
  byte *extraout_A1_02;
  ushort *puVar15;
  int extraout_A1_03;
  int extraout_A1_04;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *extraout_A1_05;
  byte *extraout_A1_06;
  ushort *puVar19;
  ushort *unaff_A2;
  int unaff_A3;
  ushort *unaff_A4;
  ushort *unaff_A6;
  char *pcVar20;
  bool bVar21;
  undefined1 uVar22;
  bool bVar23;
  undefined8 uVar24;
  
  sVar13 = *(short *)(in_A0 + 0x66) + -1;
  *(short *)(in_A0 + 0x66) = sVar13;
  if (sVar13 == 0) {
code_r0x000103d0:
    in_D1 = 0;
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
    pbVar17 = in_A0 + 0x60;
    in_A0[0x5c] = 0;
    in_A0[0x5d] = 0;
    in_A0[0x5e] = 0;
    in_A0[0x5f] = 0;
sub_10400:
    *(int *)pbVar17 = in_D1;
    *(int *)(pbVar17 + 4) = in_D1;
    *(int *)(pbVar17 + 8) = in_D1;
    *(int *)(pbVar17 + 0xc) = in_D1;
    *(int *)(pbVar17 + 0x10) = in_D1;
    *(int *)(pbVar17 + 0x14) = in_D1;
    *(int *)(pbVar17 + 0x18) = in_D1;
    *(int *)(pbVar17 + 0x1c) = in_D1;
    return in_D0;
  }
  pbVar17 = (byte *)0xbba6;
estado_despacha_rel_A:
  uVar7 = *(ushort *)(pbVar17 + (short)((ushort)in_A0[0x30] * 2));
  in_D0 = (uint)uVar7;
  bVar21 = (short)uVar7 < 0;
  bVar23 = uVar7 == 0;
  bVar14 = (byte)unaff_D7w;
  pbVar18 = pbVar17;
  puVar15 = unaff_A2;
  switch(pbVar17 + (short)uVar7) {
  case (byte *)0x6d7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x8d0e:
    *pbVar17 = *pbVar17 | 0xd;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x9ba5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x9d63:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xa3a6:
    if ((in_A0[9] & 2) != 0) {
      uVar7 = -uVar7;
    }
    *(ushort *)(in_A0 + 0x10) = uVar7 + *(short *)(in_A0 + 0x10);
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) - (short)*(char *)unaff_A2;
    cenario_colisao_le();
    if (unaff_D6w == 0) {
      *(undefined2 *)(extraout_A0_10 + 0x10) =
           *(undefined2 *)(*(short *)(extraout_A0_10 + 0x3e) + 0x10);
    }
    bVar14 = (byte)*unaff_A2;
    if (bVar14 != 0x99) {
      *(byte *)(extraout_A0_10 + 10) = bVar14;
      return (uint)bVar14;
    }
    return 0xffffffff;
  case (byte *)0xa90c:
    pbVar17 = in_A0 + 4;
    *(ushort **)in_A0 = unaff_A4;
    bVar14 = bVar14 | 0xfe;
    if (_DAT_fffffb22 == 0) goto LAB_0000a954;
    sVar13 = 4;
    puVar15 = (ushort *)0xfffffb24;
    uVar7 = _DAT_fffffb22;
    goto LAB_0000a93e;
  case (byte *)0xb092:
    goto LAB_0000b094;
  case (byte *)0xb0a0:
    goto code_r0x0000b0a0;
  case (byte *)0xb0ba:
    goto code_r0x0000b0ba;
  case (byte *)0xb176:
    in_D0 = sub_095e8();
    in_A0 = extraout_A0_15;
    goto code_r0x000103d0;
  case (byte *)0xb196:
    goto anim_define_e_avanca;
  case (byte *)0xb1b8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xb4a6:
    *(int *)unaff_A6 = *(int *)unaff_A6 + -0x51cffff8;
    cena_kosinski_carrega();
    cena_kosinski_carrega();
    _DAT_00c00004 = 0x49a00002;
    sVar13 = 0x34;
    do {
      sub_10496();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    cena_kosinski_carrega();
    sVar13 = 7;
    do {
      sub_103d0();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    sub_103d0();
    sub_103d0();
    cena_kosinski_carrega();
    cena_kosinski_carrega();
    sVar13 = 1;
    do {
      sub_0b9ba();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    sub_3f65e();
    uVar3 = arte_carrega();
    return uVar3;
  case (byte *)0xb7f2:
    goto sub_10400;
  case (byte *)0xb838:
    goto sub_0b838;
  case (byte *)0xbb66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbba5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbba6:
    goto sub_0bbaa;
  case (byte *)0xbba7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbba8:
code_r0x0000bbac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbba9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbbaa:
    goto sub_0bbaa;
  case (byte *)0xbbab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbbac:
    goto code_r0x0000bbac;
  case (byte *)0xbbb0:
    goto code_r0x0000bbb0;
  case (byte *)0xbbb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbbb6:
    goto code_r0x0000bbb6;
  case (byte *)0xbbba:
    *in_A0 = *in_A0 | 0xf9;
code_r0x0000bbbe:
    goto code_r0x0000bbc2;
  case (byte *)0xbbbe:
    goto code_r0x0000bbbe;
  case (byte *)0xbbc2:
    goto code_r0x0000bbc2;
  case (byte *)0xbbca:
    goto code_r0x0000bbca;
  case (byte *)0xbbce:
    goto code_r0x0000bbce;
  case (byte *)0xbbd0:
  case (byte *)0xbbd4:
    goto code_r0x0000bbd4;
  case (byte *)0xbbdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbbe2:
    in_D0 = 3;
  case (byte *)0xbbd6:
    *(ushort *)(in_A0 + 0x31fc) = *(ushort *)(in_A0 + 0x31fc) | 0x69;
    *(uint *)((int)unaff_A4 + 0x7003) = *(uint *)((int)unaff_A4 + 0x7003) | 0xf4fa4e75;
    unaff_D4 = 1;
code_r0x0000bbe6:
    unaff_D5 = 0xdfff;
sub_0b838:
    if (in_A0[0x69] != 0) {
      bVar14 = in_A0[0x69] - 1;
      in_A0[0x69] = bVar14;
      if (bVar14 != 0) {
        return in_D0;
      }
      in_A0[0x69] = in_A0[0x68];
    }
    uVar3 = in_D0 & 0xffff7fff;
    sVar13 = (short)unaff_D4;
    if ((in_D0 & 0x8000) == 0) {
      uVar7 = (short)uVar3 << 5;
      uVar3 = (uint)uVar7;
      puVar15 = (ushort *)((short)uVar7 + -0xc00);
      puVar19 = (ushort *)((short)uVar7 + -0xb80);
      sVar12 = 0xf;
      do {
        if ((unaff_D5 & 1) == 0) {
          uVar7 = *puVar15;
          uVar11 = uVar7 >> 4 & 0xf;
          uVar8 = sVar13 + (uVar7 & 0xf);
          if (uVar8 == 0 || SCARRY2(sVar13,uVar7 & 0xf) != (int)((uint)uVar8 << 0x10) < 0) {
            uVar8 = 0;
          }
          uVar10 = sVar13 + uVar11;
          if (uVar10 == 0 || SCARRY2(sVar13,uVar11) != (int)((uint)uVar10 << 0x10) < 0) {
            uVar10 = 0;
          }
          uVar11 = sVar13 + (uVar7 >> 8);
          if (uVar11 == 0 || SCARRY2(sVar13,uVar7 >> 8) != (int)((uint)uVar11 << 0x10) < 0) {
            uVar11 = 0;
          }
          if (-1 < sVar13) {
            if ((*puVar19 & 0xf) <= uVar8) {
              uVar8 = *puVar19 & 0xf;
            }
            uVar7 = *puVar19 >> 4 & 0xf;
            if (uVar7 <= uVar10) {
              uVar10 = uVar7;
            }
            uVar7 = *puVar19 >> 8 & 0xf;
            if (uVar7 <= uVar11) {
              uVar11 = uVar7;
            }
          }
          uVar7 = uVar11 * 0x100 + uVar10 * 0x10 + uVar8;
          uVar3 = (uint)uVar7;
          *puVar15 = uVar7;
        }
        unaff_D5 = unaff_D5 >> 1 & 0x7fff;
        puVar15 = puVar15 + 1;
        puVar19 = puVar19 + 1;
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      paleta_suja = 1;
      return uVar3;
    }
    uVar7 = (short)CONCAT31((int3)(uVar3 >> 8),(char)uVar3 << 5) + 0x1e;
    uVar3 = (uint)uVar7;
    puVar15 = (ushort *)((short)uVar7 + -0xc00);
    puVar19 = (ushort *)((short)uVar7 + -0xb80);
    sVar12 = 0x10;
    goto LAB_0000b920;
  case (byte *)0xbbe6:
    goto code_r0x0000bbe6;
  case (byte *)0xbbec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbbf2:
    if (bVar23) goto code_r0x000103d0;
    pbVar17 = (byte *)0xbc00;
    goto estado_despacha_rel_A;
  case (byte *)0xbbfa:
    bVar14 = (byte)unaff_D6w | 0xfa;
    bVar21 = (int)((uint)bVar14 << 0x18) < 0;
    bVar23 = bVar14 == 0;
code_r0x0000bbfe:
    if (bVar23 || bVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x0000bc00:
sub_0bc04:
    in_A0[1] = in_A0[1] | 10;
code_r0x0000bc0a:
    in_A0[0x18] = 0;
    in_A0[0x19] = 0x4c;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0x8c;
    in_A0[0x1c] = 0xff;
    in_A0[0x1d] = 0xff;
    in_A0[0x1e] = 0xe8;
    in_A0[0x1f] = 0;
anim_define_e_avanca:
    in_A0[0x30] = in_A0[0x30] + 1;
    in_A0[4] = 0;
    in_A0[5] = 3;
    in_A0[6] = 0xed;
    in_A0[7] = 0x66;
    in_A0[0xe] = 0x61;
    in_A0[0xf] = 0xbd;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    iVar4 = (int)sRam0003ed66;
    pbVar17 = (byte *)(iVar4 + 0x3ed67);
    in_A0[0xc] = *pbVar17;
    in_A0[0xd] = *pbVar17;
    uVar7 = *(ushort *)(iVar4 + 0x3ed68);
    uVar3 = uVar7 & 0xffff7fff;
    pbVar17 = pbVar17 + (short)uVar3;
    if ((uVar7 & 0x8000) != 0) {
      pbVar17 = pbVar17 + 2;
    }
    in_A0[2] = *pbVar17;
    in_A0[3] = pbVar17[1];
    return uVar3;
  case (byte *)0xbbfe:
    goto code_r0x0000bbfe;
  case (byte *)0xbc00:
    goto code_r0x0000bc00;
  case (byte *)0xbc04:
    goto sub_0bc04;
  case (byte *)0xbc0a:
    goto code_r0x0000bc0a;
  case (byte *)0xbc0c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbc0e:
    *in_A0 = *in_A0 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbc0f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbc1c:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xf9;
    goto anim_define_e_avanca;
  case (byte *)0xbc2a:
    in_D0 = uVar7 | 0xd6;
    bVar23 = in_A0[0x58] == 0;
code_r0x0000bc32:
    if (!bVar23) goto code_r0x000103d0;
    break;
  case (byte *)0xbc31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbc32:
    goto code_r0x0000bc32;
  case (byte *)0xbc38:
    break;
  case (byte *)0xbc44:
    *in_A0 = *in_A0 | 0xb9;
    goto code_r0x0000bc4c;
  case (byte *)0xbc4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbc52:
    in_D0 = uVar7 | 0x18;
    goto code_r0x0000bc4c;
  case (byte *)0xbc60:
    if (!bVar23) goto LAB_0000bc66;
code_r0x0000bc62:
    goto code_r0x000103d0;
  case (byte *)0xbc62:
    goto code_r0x0000bc62;
  case (byte *)0xbc64:
    if (0 < (short)uVar7) goto sub_0bc04;
LAB_0000bc66:
    pbVar17 = (byte *)0xbc6e;
    goto estado_despacha_rel_A;
  case (byte *)0xbc6e:
    in_A0[1] = in_A0[1] | 10;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0x44;
  case (byte *)0xbc7e:
    goto code_r0x0000bc7e;
  case (byte *)0xbc82:
    *in_A0 = *in_A0 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbc90:
code_r0x0000bc7e:
    in_A0[0x10] = 0;
    in_A0[0x11] = 0x9e;
    in_A0[0x1c] = 0xff;
    in_A0[0x1d] = 0xff;
    in_A0[0x1e] = 0xf9;
    in_A0[0x1f] = 0;
code_r0x0000bc96:
    uVar3 = sub_0b1d6();
    *(char *)(extraout_A0_18 + 10) = *(char *)(extraout_A0_18 + 10) + '\x01';
    return uVar3;
  case (byte *)0xbc96:
    goto code_r0x0000bc96;
  case (byte *)0xbc9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xbcaa:
    if (0 < (short)uVar7) {
      if ((short)uVar7 < 1) {
        pbVar17[0x5a] = 1;
      }
      goto code_r0x000103d0;
    }
    pbVar17 = (byte *)0xbcb4;
code_r0x0000bcb0:
    goto estado_despacha_rel_A;
  case (byte *)0xbcb0:
    goto code_r0x0000bcb0;
  case (byte *)0xbdd6:
    if ((int)((uint)(byte)((byte)in_D1 | 0xba) << 0x18) < 0) {
      *(ushort *)(in_A0 + 0x5368) = *(ushort *)(in_A0 + 0x5368) | 0x4e75;
      *unaff_A4 = *unaff_A4 | 0x660a;
      in_A0[0x30] = 9;
      bVar14 = in_A0[0x58];
      in_A0[0x58] = in_A0[0x58] + 1;
      if (4 < in_A0[0x58]) {
        in_A0[0x58] = 0;
      }
      sVar13 = *(short *)((short)((ushort)bVar14 << 2) + 0xbea6);
      *(undefined2 *)(in_A0 + 0x54) = *(undefined2 *)((short)((ushort)bVar14 << 2) + 0xbea8);
      _DAT_00c00004 = 0x642a0003;
      _DAT_00c00000 = sVar13 + 0x4100;
      return 0x642a0003;
    }
code_r0x0000bddc:
    pbVar17[0x58] = 1;
    in_A0[0x54] = 0;
    in_A0[0x55] = 0x14;
    in_A0[0x30] = 7;
    in_A0[0x58] = in_A0[0x58] + 1;
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar8 = ((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2;
      uVar7 = *unaff_A6;
      *(ushort *)((short)uVar8 + -0xc00) = uVar7 & 0xeee;
      unaff_A6 = unaff_A6 + 1;
    } while ((uVar7 & 1) == 0);
    return (uint)uVar8;
  case (byte *)0xbde6:
    *unaff_A4 = *unaff_A4 | 0x117c;
    goto code_r0x0000bddc;
  case (byte *)0xbfa6:
sub_0c0bc:
    *(int *)(in_A0 + 0x5e) = *(short *)((short)((ushort)in_A0[0x59] * 2) + 0x3f7d0) + 0x3f7d0;
    sVar13 = (ushort)in_A0[0x59] * 4;
    *(undefined2 *)(in_A0 + 0x50) = *(undefined2 *)(sVar13 + 0xc100);
    *(undefined2 *)(in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x50);
    uVar7 = *(ushort *)(sVar13 + 0xc102);
    in_A0[0x31] = (byte)uVar7;
    in_A0[0x58] = 0;
    in_A0[0x54] = 0;
    in_A0[0x55] = 2;
    in_A0[0x5a] = 0;
    in_A0[0x5b] = 0;
    return (uint)uVar7;
  case (byte *)0xc07e:
    goto sub_0c0bc;
  case (byte *)0xc80e:
    if (in_A0[0x58] != 0) {
      in_A0[0x10] = 0;
      in_A0[0x11] = 0x58;
      in_A0[0x30] = 2;
    }
    return in_D0;
  case (byte *)0xcd0e:
    bVar14 = in_A0[(short)uVar7 + 0x54] | 0x68;
    in_A0[(short)uVar7 + 0x54] = bVar14;
    if (bVar14 == 0) {
      in_A0[0x54] = 0;
      in_A0[0x55] = 4;
      _camera_y = _camera_y + 1;
    }
    return in_D0;
  case (byte *)0xcd22:
    sVar13 = *(short *)(in_A0 + 0x66) + -1;
    *(short *)(in_A0 + 0x66) = sVar13;
    if (sVar13 == 0) goto code_r0x000103d0;
    pbVar17 = (byte *)0xcd34;
    goto estado_despacha_rel_A;
  case (byte *)0xcf22:
    *unaff_A6 = *unaff_A6 | 0x117c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xdbe2:
    cVar1 = *(char *)(unaff_A3 + -1);
    *(char *)(unaff_A3 + -1) = cVar1;
    if (cVar1 != '\0') {
      anim_define_virado_ao_alvo();
      in_A0 = extraout_A0_19;
    }
    in_A0[0xc] = 4;
    in_A0[0xd] = 1;
    in_A0[1] = in_A0[1] | 4;
    in_A0[0x31] = in_A0[0x31] & 0xfb;
    if (*(short *)(*(short *)(in_A0 + 0x42) + 0x10) <= *(short *)(in_A0 + 0x10)) {
      in_A0[0x31] = in_A0[0x31] | 4;
    }
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    iVar4 = 0x30000;
    if (4 < in_A0[0x6e]) {
      iVar4 = 0xa0000;
    }
    if (0xf < in_A0[0x6e]) {
      iVar4 = 0xd0000;
    }
    if (_fase != 5) {
      if (_fase == 6) {
        if (0x387 < *(short *)(in_A0 + 0x10)) {
sub_0dc6e:
          iVar4 = -iVar4;
        }
      }
      else if ((_fase == 3) ||
              ((*in_A0 != 0x24 && (0x37 < *(short *)(*(short *)(in_A0 + 0x42) + 0x14)))))
      goto sub_0dc6e;
    }
    *(int *)(in_A0 + 0x20) = iVar4;
    if ((ushort)(_contador_quadros - *(short *)(in_A0 + 0x6c)) < 7) {
      if ((in_A0[0x6e] & 1) == 0) {
        *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
      }
      in_A0[0x6e] = in_A0[0x6e] + 1;
    }
    else {
      in_A0[0x6e] = 0;
    }
    *(short *)(in_A0 + 0x6c) = _contador_quadros;
    bVar21 = (char)(*in_A0 - 0x24) < '\0';
    bVar23 = *in_A0 == 0x24;
    if (bVar23) {
      uVar3 = sub_0e7b0();
      if (!bVar23) {
        return uVar3;
      }
    }
    else {
      uVar3 = contato_troca_estado();
      if (bVar21) {
        return uVar3;
      }
    }
    vira_para_o_alvo();
    if ((*(byte *)(extraout_A0_20 + 0x31) & 2) == 0) {
      if (*(short *)(extraout_A0_20 + 0x20) < 0) {
        bVar21 = *(short *)(extraout_A0_20 + 0x14) == 0x18;
        if (*(short *)(extraout_A0_20 + 0x14) < 0x18) goto LAB_0000dce2;
      }
      else {
        bVar21 = *(short *)(extraout_A0_20 + 0x14) == 0x58;
        if (0x58 < *(short *)(extraout_A0_20 + 0x14)) {
LAB_0000dce2:
          *(byte *)(extraout_A0_20 + 0x31) = *(byte *)(extraout_A0_20 + 0x31) | 2;
          *(undefined1 *)(extraout_A0_20 + 0x50) = 0;
          goto LAB_0000dcee;
        }
      }
      cenario_colisao_le();
      if (bVar21) {
        sub_09f96();
        sub_0a00e();
        iVar4 = extraout_A0_02;
code_r0x0000973e:
        *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 0x12000;
        if (((*(byte *)(iVar4 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar4 + 0x24))) {
          *(undefined4 *)(iVar4 + 0x24) = 0x100000;
        }
        iVar9 = *(int *)(iVar4 + 0x24) + *(int *)(iVar4 + 0x18);
        *(int *)(iVar4 + 0x18) = iVar9;
        bVar21 = iVar9 == 0;
        cenario_colisao_le();
        if (bVar21) {
          if (0xff < (short)unaff_D6w) {
            extraout_A0[1] = extraout_A0[1] | 0x10;
          }
          if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
            return 0;
          }
        }
        else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
          if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
             (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - unaff_D6w))) {
            if (unaff_D6w != 0) {
              return 0;
            }
          }
          else {
            *(ushort *)(extraout_A0 + 0x18) = unaff_D6w;
            if (unaff_D6w != 0) {
              return 1;
            }
          }
        }
        if (*extraout_A0 != '(') {
          sub_0997e();
          sub_095e8();
          *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
        }
        return 0;
      }
      if (bVar14 == 2) {
        *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
      }
      if (bVar14 == 3) {
        *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
      }
      if (_fase == 6) {
        if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
            (iVar4 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
           (uVar3 = sub_0ad18(), iVar4 = extraout_A0_05, (short)unaff_D6w < 0xf1)) {
          uVar22 = *(int *)(iVar4 + 0x1c) == 0;
          if ((*(int *)(iVar4 + 0x1c) < 0) &&
             (uVar22 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
            uVar3 = sub_0ad30();
            iVar4 = extraout_A0_06;
            if (unaff_D6w == 0) goto LAB_00009f0a;
            uVar22 = false;
          }
sub_09ec4:
          sub_09f96();
          sub_0a00e();
          uVar3 = colisao_com_objetos();
          iVar4 = extraout_A0_04;
          if ((bool)uVar22) {
            return uVar3;
          }
          goto LAB_00009f1a;
        }
      }
      else {
        if (*(int *)(extraout_A0_01 + 0x20) == 0) {
          bVar21 = true;
        }
        else {
          bVar21 = false;
          if (*(int *)(extraout_A0_01 + 0x20) < 0) {
            bVar21 = false;
          }
        }
        uVar3 = sub_0ad30();
        iVar4 = extraout_A0_03;
        if (bVar21) goto LAB_00009f1a;
        uVar22 = unaff_D6w == 0;
        if (!(bool)uVar22) goto sub_09ec4;
      }
    }
    else {
LAB_0000dcee:
      if (*(char *)(extraout_A0_20 + 0x50) == '\0') {
        uVar7 = sorteia();
        uVar7 = uVar7 & 3;
        in_A0 = extraout_A0_21;
code_r0x0000dd2e:
        in_A0[0x50] = *(byte *)((short)uVar7 + 0x1033a);
        uVar7 = sorteia();
        uVar7 = (uVar7 & 3) << 2;
        iVar4 = (uint)*(ushort *)((short)uVar7 + 0xdd68) * 0x100;
        if ((*(byte *)(extraout_A0_22 + 0x31) & 4) != 0) {
          iVar4 = (uint)*(ushort *)((short)uVar7 + 0xdd68) * -0x100;
        }
        *(int *)(extraout_A0_22 + 0x1c) = iVar4;
        *(undefined2 *)(extraout_A0_22 + 0xc) = *(undefined2 *)((short)uVar7 + 0xdd6a);
        return (uint)uVar7;
      }
      *(char *)(extraout_A0_20 + 0x50) = *(char *)(extraout_A0_20 + 0x50) + -1;
      if (*(short *)(extraout_A0_20 + 0x1c) < 0) {
        sVar13 = *(short *)(*(short *)(extraout_A0_20 + 0x42) + 0x10) + -0x50;
        uVar3 = CONCAT22(0xffff,sVar13);
        bVar21 = sVar13 == *(short *)(extraout_A0_20 + 0x10);
        if (!bVar21 && *(short *)(extraout_A0_20 + 0x10) <= sVar13) {
LAB_0000dd1e:
          *(undefined2 *)(extraout_A0_20 + 0x30) = 0x100;
          return uVar3;
        }
      }
      else {
        uVar7 = *(short *)(*(short *)(extraout_A0_20 + 0x42) + 0x10) + 0x50;
        uVar3 = (uint)uVar7;
        bVar21 = uVar7 == *(ushort *)(extraout_A0_20 + 0x10);
        if ((short)uVar7 <= (short)*(ushort *)(extraout_A0_20 + 0x10)) goto LAB_0000dd1e;
      }
      cenario_colisao_le();
      iVar4 = extraout_A0_07;
      if (bVar21) goto code_r0x0000973e;
      uVar3 = sub_0ad18();
      iVar4 = extraout_A0_08;
      if ((unaff_D6w == 0) || (uVar22 = unaff_D6w == 0xf0, 0xf0 < (short)unaff_D6w))
      goto LAB_00009f1a;
      sub_09f96();
      uVar3 = colisao_com_objetos();
      iVar4 = extraout_A0_09;
      if ((bool)uVar22) {
        return uVar3;
      }
    }
LAB_00009f0a:
    if (*(char *)(iVar4 + 0x30) == '\a') {
      *(undefined2 *)(iVar4 + 0x30) = 0x100;
      return uVar3;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar4 + 0x30) = 0x700;
    return uVar3;
  case (byte *)0xdd22:
    in_A0[unaff_D4 * 8 + -0x46] = in_A0[unaff_D4 * 8 + -0x46] | 0x75;
    *(undefined4 *)(unaff_A3 + 3 + (int)(short)uVar7) =
         *(undefined4 *)(in_A0 + (short)uVar7 * 2 + 0x40);
    goto code_r0x0000dd2e;
  case (byte *)0xed22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xeda2:
    uVar3 = sorteia();
    uVar5 = uVar3 & 0xffffff07;
    if ((uVar3 & 7) == 0) {
      *(undefined2 *)(extraout_A0_23 + 0x30) = 0xf00;
      return uVar5;
    }
    uVar7 = *(short *)(extraout_A1_03 + 0x10) - *(short *)(extraout_A0_23 + 0x10);
    if ((int)((uint)uVar7 << 0x10) < 0) {
      uVar7 = -uVar7;
    }
    if (uVar7 < 0x60) {
      *(undefined2 *)(extraout_A0_23 + 0x30) = 0xe00;
      return uVar5;
    }
    *(undefined2 *)(extraout_A0_23 + 0x30) = 0xb00;
    return uVar5;
  case (byte *)0xede2:
    som_toca();
    *(byte *)(extraout_A0_24 + 1) = *(byte *)(extraout_A0_24 + 1) | 4;
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0_25 + 0x24) = 0xfff60000;
    iVar4 = 0xa0000;
    if ((*(byte *)(extraout_A0_25 + 9) & 2) != 0) {
      iVar4 = -0xa0000;
    }
    *(int *)(extraout_A0_25 + 0x1c) = iVar4;
    bVar21 = iVar4 < 0;
    bVar23 = iVar4 == 0;
    uVar3 = contato_troca_estado();
    if (bVar21) {
      if (*(char *)(extraout_A1_04 + 0x7c) != '\x03') {
        *(undefined1 *)(extraout_A1_04 + 0x7c) = 2;
        *(undefined2 *)(extraout_A0_26 + 0x30) = 0x300;
        return uVar3;
      }
      *(undefined1 *)(extraout_A1_04 + 0x7c) = 0;
      *(undefined2 *)(extraout_A0_26 + 0x30) = 0xb00;
      *(byte *)(extraout_A0_26 + 0x31) = *(byte *)(extraout_A0_26 + 0x31) | 1;
    }
    else if (!bVar23) {
      *(undefined1 *)(*(short *)(extraout_A0_26 + 0x3e) + 0x7d) = 1;
    }
    uVar22 = (*(byte *)(extraout_A0_26 + 1) & 4) == 0;
    if ((!(bool)uVar22) && (uVar22 = false, *(char *)(extraout_A0_26 + 10) == '\x01')) {
      bVar14 = *(byte *)(extraout_A0_26 + 1);
      uVar22 = (bVar14 & 4) == 0;
      *(byte *)(extraout_A0_26 + 1) = bVar14 & 0xfb;
    }
    sub_09f56();
    uVar3 = gravidade_e_chao();
    if (!(bool)uVar22) {
      uVar3 = som_toca();
      if ((*(byte *)(extraout_A0_27 + 0x31) & 0x80) == 0) {
        *(undefined2 *)(extraout_A0_27 + 0x30) = 0x100;
        return uVar3;
      }
      *(undefined2 *)(extraout_A0_27 + 0x30) = 0xe00;
    }
    return uVar3;
  case (byte *)0xf5e2:
    in_A0[0x30] = 7;
    in_A0[0x31] = 0;
    return in_D0;
  case (byte *)0xff9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xffa0:
    if (!bVar23) {
      pbVar17[0x7c] = 1;
      pbVar17[0x7d] = 1;
      pbVar17[0x56] = in_A0[0x34];
      sVar13 = 0x1f;
      do {
        in_A0[0] = 0;
        in_A0[1] = 0;
        in_A0[2] = 0;
        in_A0[3] = 0;
        sVar13 = sVar13 + -1;
        in_A0 = in_A0 + 4;
      } while (sVar13 != -1);
      return 0;
    }
    puVar16 = (undefined1 *)(int)*(short *)(*(short *)(in_A0 + 0x3e) + 0x52);
    if (((puVar16 == &jogador1) || (uVar3 = 0, puVar16 == &jogador2)) &&
       (uVar3 = (byte)puVar16[0x30] & 0xfffffffe, (char)uVar3 == 'H')) {
      bVar14 = in_A0[0x31];
      in_A0[0x31] = bVar14 | 8;
      if ((bVar14 & 8) == 0) {
        sorteia();
        uVar24 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_28 + 0x1c) = uVar24;
        return (uint)((ulonglong)uVar24 >> 0x20);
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
      return uVar3;
    }
    in_A0[0x34] = 0x30;
    uVar24 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_29 + 0x1c) = uVar24;
    return (uint)((ulonglong)uVar24 >> 0x20);
  case (byte *)0x105ce:
    sVar13 = (_passos_fade & 0xff03) * 6;
    uVar7 = *(ushort *)(sVar13 + 67000);
    if (-1 < (short)uVar7) {
      puVar15 = (ushort *)0xfffff400;
      puVar19 = (ushort *)0xfffff480;
      do {
        uVar8 = *(short *)(sVar13 + 67000) + (*(ushort *)(sVar13 + 0x105ba) & *puVar15);
        if (uVar8 <= (*(ushort *)(sVar13 + 0x105ba) & *puVar19)) {
          *puVar15 = *(ushort *)(sVar13 + 0x105bc) & *puVar15 | uVar8;
        }
        puVar15 = puVar15 + 1;
        puVar19 = puVar19 + 1;
        unaff_D6w = unaff_D6w - 1;
      } while (unaff_D6w != 0xffff);
      paleta_suja = 1;
    }
    _passos_fade = _passos_fade - 1;
    return (uint)uVar7;
  case (byte *)0x10a1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x10a5f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x10a60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x10a9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x10aa0:
    *in_A0 = *in_A0 ^ '\x01' << (in_A0[0xde] & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x10dce:
    pcVar20 = (char *)((int)unaff_A6 + -1);
    *pcVar20 = *pcVar20 + *(char *)(unaff_D7w + 0x10ddd);
    bcdAdjust(*pcVar20);
    return in_D0;
  case (byte *)0x10f0e:
    _DAT_00c00004 = 0x5c000002;
    sub_10f30();
    sVar13 = 2;
    _DAT_00c00004 = 0x7e800003;
    do {
      sVar12 = 3;
      do {
        uVar3 = sub_104c6();
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    return uVar3;
  case (byte *)0x11d63:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x11da6:
    pbVar18 = pbVar17 + 1;
    bVar14 = *pbVar17;
    *pbVar17 = bVar14 | 0x10;
    bVar23 = (bVar14 | 0x10) == 0;
  case (byte *)0x11daa:
    if (bVar23) {
      _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
    }
    _DAT_ffffde20 = _DAT_ffffde20 + 2;
    uVar7 = (uVar7 - 0x19) * 2;
    uVar3 = (uint)uVar7;
    _DAT_ffffde28 = *(undefined2 *)(pbVar18 + (short)uVar7 + 100);
    _DAT_ffffde2a = *(short *)(pbVar18 + (short)uVar7 + 0x96);
    _DAT_ffffde08 = _DAT_ffffde08 + 1;
    _DAT_ffffde02 = 2;
    if (_DAT_ffffde2a != -0x7929) {
      sVar13 = 2;
      pcVar20 = &som_fila;
      do {
        if (*pcVar20 == -0x5f) {
          _DAT_ffffde02 = 2;
          return uVar3;
        }
        sVar13 = sVar13 + -1;
        pcVar20 = pcVar20 + 1;
      } while (sVar13 != -1);
      sVar13 = 2;
      pcVar20 = &som_fila;
      do {
        if (*pcVar20 == '\0') {
          *pcVar20 = -0x5f;
          return uVar3;
        }
        pcVar20 = pcVar20 + 1;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      _DAT_ffffde02 = 2;
      return uVar3;
    }
    return uVar3;
  case (byte *)0x121a6:
code_r0x000121aa:
sub_121f2:
    sVar13 = -0x7b40;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sVar13 = -0x7840;
    }
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar17 = extraout_A1_05;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sub_1221e();
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar17 = extraout_A1_06;
    }
    do {
      bVar14 = *pbVar17;
      if (bVar14 == 0) {
        uVar3 = 0x86d7;
      }
      else if (bVar14 == 0xfb) {
        uVar3 = 0x87e7;
      }
      else {
        if (bVar14 == 0xfe) {
          while (bVar14 = (char)unaff_D6w - 1, unaff_D6w = (ushort)bVar14,
                -1 < (int)((uint)bVar14 << 0x18)) {
            *unaff_A2 = 0x86d7;
            unaff_A2 = unaff_A2 + 1;
          }
          return 0xfe;
        }
        if (bVar14 == 0xfc) {
          uVar3 = 0x87ed;
        }
        else if (bVar14 == 0xfd) {
          uVar3 = 0x87ee;
        }
        else {
          uVar3 = (uint)(ushort)(sVar13 + (ushort)bVar14);
        }
      }
      *unaff_A2 = (ushort)uVar3;
      bVar14 = (char)unaff_D6w - 1;
      unaff_D6w = (ushort)bVar14;
      pbVar17 = pbVar17 + 1;
      unaff_A2 = unaff_A2 + 1;
    } while (bVar14 != 0);
    return uVar3;
  case (byte *)0x121aa:
    goto code_r0x000121aa;
  case (byte *)0x121b6:
    unaff_D6w = 3;
    puVar15 = (ushort *)&DAT_ffffde20;
code_r0x000121bc:
    uVar7 = 0x5286;
    if (jogadores_ativos != '\x01') {
      uVar7 = 0x52c8;
    }
    *puVar15 = uVar7;
    puVar15[1] = 3;
    unaff_A2 = puVar15 + 4;
    puVar15[2] = 2;
    puVar15[3] = 2;
    goto sub_121f2;
  case (byte *)0x121ba:
    goto code_r0x000121bc;
  case (byte *)0x1299a:
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    uVar3 = som_toca();
    in_A0 = extraout_A0_30;
    if (*(int *)(extraout_A0_30 + 0x24) < 0x10001) {
      extraout_A0_30[0x24] = 0;
      extraout_A0_30[0x25] = 0;
      extraout_A0_30[0x26] = 0;
      extraout_A0_30[0x27] = 0;
      goto code_r0x000129d0;
    }
code_r0x000129b4:
    *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) >> 3;
    goto objeto_move;
  case (byte *)0x129ac:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x14;
    goto code_r0x000129b4;
  case (byte *)0x129cc:
    uVar3 = uVar7 | 0x24;
code_r0x000129d0:
    in_A0[0x54] = 0;
    in_A0[0x55] = 0x1e;
    in_A0[0x5b] = 3;
    return uVar3;
  case (byte *)0x129ea:
    in_A0[0x5b] = 0;
    in_A0[0x30] = 10;
    return in_D0;
  case (byte *)0x129fe:
    if (_jogadores_ativos == 1) goto LAB_00012a46;
    if (_jogadores_ativos != 2) {
      if (jogador2 != '\x01') goto LAB_00012a46;
      if (jogador1 == '\x01') {
        in_D0 = _DAT_ffffb810 - *(int *)(in_A0 + 0x10);
        in_D1 = _DAT_ffffb890 - *(int *)(in_A0 + 0x10);
        bVar21 = (int)in_D0 < 0;
        goto code_r0x00012a30;
      }
    }
    goto LAB_00012a3e;
  case (byte *)0x12a30:
code_r0x00012a30:
    if (bVar21) {
      in_D0 = -in_D0;
    }
    if (in_D1 < 0) {
      in_D1 = -in_D1;
    }
    if ((int)(in_D0 - in_D1) < 0) {
LAB_00012a46:
      in_A0[0x5c] = 0xb8;
      in_A0[0x5d] = 0;
      return in_D0;
    }
LAB_00012a3e:
    in_A0[0x5c] = 0xb8;
    in_A0[0x5d] = 0x80;
code_r0x00012a44:
    return in_D0;
  case (byte *)0x12a44:
    goto code_r0x00012a44;
  case (byte *)0x12a74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x12a76:
    return in_D0;
  case (byte *)0x12ab2:
    iVar4 = *(int *)(pbVar17 + 0x10) - *(int *)(in_A0 + 0x10);
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    iVar9 = *(int *)(pbVar17 + 0x14) - *(int *)(in_A0 + 0x14);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar6 = iVar4;
    if (iVar9 - iVar4 < 0) {
      iVar6 = iVar9;
      iVar9 = iVar4;
    }
    return iVar9 + ((uint)(iVar6 * 3) >> 3);
  case (byte *)0x12ae4:
    *(short *)(in_A0 + 0x5e) = -*(short *)(in_A0 + 0x5e);
    return in_D0;
  case (byte *)0x12ba9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x133a7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(ushort *)(in_A0 + 0x10) < 0x47) {
    in_A0[0x10] = 0;
    in_A0[0x11] = 0xf0;
    in_D0 = sorteia();
    in_A0 = extraout_A0_17;
code_r0x0000bc4c:
    in_A0[0x18] = 0;
    in_A0[0x19] = 0x40;
    *(short *)(in_A0 + 0x18) = (short)(in_D0 & 0xffff000f) + *(short *)(in_A0 + 0x18);
    return in_D0 & 0xffff000f;
  }
objeto_move:
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(uint *)(in_A0 + 0x18) = *(uint *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return *(uint *)(in_A0 + 0x24);
code_r0x0000b0a0:
  do {
    bVar21 = (short)(unaff_D2w + (char)-((char)unaff_D4 + (char)in_D0)) == 0;
    uVar24 = sub_0b0fe();
    in_A0 = extraout_A0_14;
    pbVar17 = extraout_A1_02;
    puVar19 = puVar15;
    if (bVar21) {
      puVar19 = puVar15 + 1;
      *puVar15 = (ushort)((ulonglong)uVar24 >> 0x20);
      sprites_restantes = sprites_restantes + -1;
    }
    do {
      in_D0 = (uint)((ulonglong)uVar24 >> 0x20);
      if (((short)uVar24 == 0) || (sprites_restantes == '\0')) {
        _sprite_ponteiro = SUB42(puVar19,0);
        goto code_r0x0000b0ba;
      }
      bVar21 = (short)(unaff_D3w + (char)*pbVar17) == 0;
      uVar24 = sub_0b0e8();
      in_A0 = extraout_A0_13;
      pbVar17 = extraout_A1_01;
    } while (!bVar21);
    *puVar19 = (ushort)((ulonglong)uVar24 >> 0x20);
    unaff_D4 = (uint)*extraout_A1_01;
    *(byte *)(puVar19 + 1) = *extraout_A1_01;
    sprite_link = sprite_link + '\x01';
    unaff_A2 = puVar19 + 2;
    *(char *)((int)puVar19 + 3) = sprite_link;
    pbVar17 = extraout_A1_01 + 3;
    uVar7 = *(short *)(extraout_A0_13 + 0xe) + (*(ushort *)(extraout_A1_01 + 1) ^ 0x800);
    if ((extraout_A0_13[1] & 0x10) != 0) {
      uVar7 = uVar7 | 0x8000;
    }
LAB_0000b094:
    puVar15 = unaff_A2 + 1;
    *unaff_A2 = uVar7;
    in_D0 = (uint)*pbVar17;
    unaff_D4 = (uint)((char)unaff_D4 * '\x02' + 8U & 0xf8);
  } while( true );
LAB_0000b920:
  if ((unaff_D5 & 1) == 0) {
    uVar7 = *puVar15;
    uVar8 = sVar13 + (uVar7 & 0xf);
    if ((int)((uint)uVar8 << 0x10) < 0) {
      uVar8 = 0;
    }
    uVar11 = sVar13 + (uVar7 >> 4 & 0xf);
    if ((int)((uint)uVar11 << 0x10) < 0) {
      uVar11 = 0;
    }
    uVar7 = sVar13 + (uVar7 >> 8);
    if ((int)((uint)uVar7 << 0x10) < 0) {
      uVar7 = 0;
    }
    if (sVar13 < 1) {
LAB_0000b970:
      if (uVar8 <= (*puVar19 & 0xf)) {
        uVar8 = *puVar19 & 0xf;
      }
      uVar10 = *puVar19 >> 4 & 0xf;
      if (uVar11 <= uVar10) {
        uVar11 = uVar10;
      }
      uVar10 = *puVar19 >> 8 & 0xf;
      if (uVar7 <= uVar10) {
        uVar7 = uVar10;
      }
    }
    else {
      if (0xd < (short)uVar8) {
        uVar8 = 0xe;
      }
      if (0xd < (short)uVar11) {
        uVar11 = 0xe;
      }
      if ((short)uVar7 < 0xe) goto LAB_0000b970;
      uVar7 = 0xe;
    }
    uVar7 = uVar7 * 0x100 + uVar11 * 0x10 + uVar8;
    uVar3 = (uint)uVar7;
    *puVar15 = uVar7;
  }
  unaff_D5 = unaff_D5 >> 1 & 0x7fff;
  puVar15 = puVar15 + -1;
  puVar19 = puVar19 + -1;
  sVar12 = sVar12 + -1;
  if (sVar12 == 0) {
    paleta_suja = 1;
    return uVar3;
  }
  goto LAB_0000b920;
sub_0bbaa:
  in_A0[1] = in_A0[1] | 10;
code_r0x0000bbb0:
  in_A0[0x18] = 0;
  in_A0[0x19] = 0x90;
code_r0x0000bbb6:
  in_A0[0x10] = 0;
  in_A0[0x11] = 200;
code_r0x0000bbc2:
  in_D0 = sub_0b1da();
  in_A0 = extraout_A0_16;
code_r0x0000bbca:
  in_A0[10] = in_A0[10] + 1;
code_r0x0000bbce:
  in_A0[0x68] = 3;
code_r0x0000bbd4:
  in_A0[0x69] = in_A0[0x68];
  _DAT_fffff4fa = 0xac;
  return in_D0;
code_r0x0000b0ba:
  in_A0[1] = in_A0[1] & 0x7f;
  if (((in_A0[1] & 4) != 0) && (bVar14 = in_A0[0xd] - 1, in_A0[0xd] = bVar14, bVar14 == 0)) {
    in_A0[0xd] = in_A0[0xc];
    in_A0[10] = in_A0[10] + 1;
    if (DAT_fffffa40 <= in_A0[10]) {
      in_A0[10] = 0;
    }
  }
  return in_D0;
LAB_0000a93e:
  do {
    in_D0 = (uint)*puVar15;
    bVar21 = *puVar15 == 0;
    if (!bVar21) {
      in_D0 = colisao_mutua_testa();
      pbVar17 = extraout_A0_11;
      iVar4 = extraout_A1;
      if (!bVar21) goto sub_0a98c;
      bVar2 = (char)uVar7 - 1;
      uVar7 = (ushort)bVar2;
      if (bVar2 == 0) break;
    }
    sVar13 = sVar13 + -1;
    puVar15 = puVar15 + 1;
  } while (sVar13 != -1);
LAB_0000a954:
  if (jogadores_ativos == '\x03') {
    puVar16 = &jogador1;
    if (*(short *)(pbVar17 + 0x3e) == -0x4800) {
      puVar16 = &jogador2;
    }
    if (((*(short *)(puVar16 + 100) != 0) && (bVar21 = pbVar17[3] == 0, !bVar21)) &&
       (in_D0 = colisao_caixas_compara(), !bVar21)) {
      pbVar17 = extraout_A0_12;
      iVar4 = extraout_A1_00;
      if (*(char *)(extraout_A1_00 + 0x34) == '\0') {
        bVar14 = 0;
      }
      else {
        bVar14 = 2;
      }
sub_0a98c:
      *(short *)(iVar4 + 0x7e) = (short)pbVar17;
      *(byte *)(iVar4 + 0x7c) = bVar14;
      return in_D0;
    }
  }
  return in_D0;
}

/* 0x0BBAA  */
void sub_0bbaa(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 10;
  *(undefined2 *)(in_A0 + 0x18) = 0x90;
  *(undefined2 *)(in_A0 + 0x10) = 200;
  sub_0b1da();
  *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
  *(undefined1 *)(extraout_A0 + 0x68) = 3;
  *(undefined1 *)(extraout_A0 + 0x69) = *(undefined1 *)(extraout_A0 + 0x68);
  _DAT_fffff4fa = 0xac;
  return;
}

/* 0x0BBE2  */
/* WARNING: Removing unreachable block (ram,0x0000b854) */
/* WARNING: Removing unreachable block (ram,0x0000b93c) */
/* WARNING: Removing unreachable block (ram,0x0000b93e) */
/* WARNING: Removing unreachable block (ram,0x0000b942) */
/* WARNING: Removing unreachable block (ram,0x0000b944) */
/* WARNING: Removing unreachable block (ram,0x0000b948) */
/* WARNING: Removing unreachable block (ram,0x0000b94a) */
/* WARNING: Removing unreachable block (ram,0x0000b94e) */
/* WARNING: Removing unreachable block (ram,0x0000b954) */
/* WARNING: Removing unreachable block (ram,0x0000b958) */
/* WARNING: Removing unreachable block (ram,0x0000b95e) */
/* WARNING: Removing unreachable block (ram,0x0000b962) */
/* WARNING: Removing unreachable block (ram,0x0000b970) */
/* WARNING: Removing unreachable block (ram,0x0000b97a) */
/* WARNING: Removing unreachable block (ram,0x0000b97c) */
/* WARNING: Removing unreachable block (ram,0x0000b988) */
/* WARNING: Removing unreachable block (ram,0x0000b98a) */
/* WARNING: Removing unreachable block (ram,0x0000b996) */
/* WARNING: Removing unreachable block (ram,0x0000b968) */
/* WARNING: Removing unreachable block (ram,0x0000b998) */
/* WARNING: Removing unreachable block (ram,0x0000b9a2) */
/* WARNING: Removing unreachable block (ram,0x0000b9b2) */
/* WARNING: Removing unreachable block (ram,0x0000b920) */
/* WARNING: Removing unreachable block (ram,0x0000b926) */

void sub_0bbe2(void)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  int in_A0;
  ushort *puVar8;
  ushort *puVar9;
  
  uVar6 = 0xdfff;
  if (*(char *)(in_A0 + 0x69) != '\0') {
    cVar2 = *(char *)(in_A0 + 0x69) + -1;
    *(char *)(in_A0 + 0x69) = cVar2;
    if (cVar2 != '\0') {
      return;
    }
    *(undefined1 *)(in_A0 + 0x69) = *(undefined1 *)(in_A0 + 0x68);
  }
  puVar8 = (ushort *)0xfffff460;
  puVar9 = (ushort *)0xfffff4e0;
  sVar7 = 0xf;
  do {
    if ((uVar6 & 1) == 0) {
      uVar1 = *puVar8;
      uVar5 = uVar1 >> 4 & 0xf;
      uVar3 = (uVar1 & 0xf) + 1;
      if (uVar3 == 0 || SCARRY2(uVar1 & 0xf,1)) {
        uVar3 = 0;
      }
      uVar4 = uVar5 + 1;
      if (uVar4 == 0 || SCARRY2(uVar5,1)) {
        uVar4 = 0;
      }
      uVar5 = (uVar1 >> 8) + 1;
      if (uVar5 == 0 || (short)(uVar1 >> 8) < -1) {
        uVar5 = 0;
      }
      if ((*puVar9 & 0xf) <= uVar3) {
        uVar3 = *puVar9 & 0xf;
      }
      uVar1 = *puVar9 >> 4 & 0xf;
      if (uVar1 <= uVar4) {
        uVar4 = uVar1;
      }
      uVar1 = *puVar9 >> 8 & 0xf;
      if (uVar1 <= uVar5) {
        uVar5 = uVar1;
      }
      *puVar8 = uVar5 * 0x100 + uVar4 * 0x10 + uVar3;
    }
    uVar6 = uVar6 >> 1;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  paleta_suja = 1;
  return;
}

/* 0x0BBEE  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000bc54) overlaps instruction at (ram,0x0000bc50)
    */
/* WARNING: Type propagation algorithm not settling */
uint sub_0bbee(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar10;
  byte bVar11;
  uint uVar7;
  uint in_D0;
  ushort uVar8;
  byte bVar12;
  ushort uVar9;
  ushort extraout_D1w;
  int extraout_D1;
  ushort uVar14;
  uint in_D1;
  int iVar13;
  byte extraout_D1b;
  ushort uVar16;
  uint unaff_D2;
  short sVar17;
  uint unaff_D3;
  short sVar18;
  uint unaff_D4;
  undefined2 uVar19;
  uint unaff_D5;
  uint unaff_D6;
  ushort uVar20;
  short unaff_D7w;
  char cVar21;
  undefined1 *extraout_A0;
  ushort *extraout_A0_00;
  char *extraout_A0_01;
  ushort *extraout_A0_02;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  undefined1 *extraout_A0_10;
  char *extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  undefined4 *extraout_A0_20;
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
  ushort *extraout_A0_34;
  int extraout_A0_35;
  ushort *extraout_A0_36;
  ushort *puVar22;
  ushort *extraout_A0_37;
  ushort *extraout_A0_38;
  undefined2 extraout_A0w;
  int extraout_A0_39;
  byte *extraout_A0_40;
  int extraout_A0_41;
  int extraout_A0_42;
  ushort *in_A0;
  ushort *extraout_A0_43;
  ushort *puVar23;
  int extraout_A0_44;
  ushort *extraout_A0_45;
  ushort *extraout_A0_46;
  ushort *extraout_A0_47;
  ushort *extraout_A0_48;
  int extraout_A0_49;
  int extraout_A0_50;
  ushort *extraout_A0_51;
  int extraout_A0_52;
  int extraout_A0_53;
  ushort *extraout_A0_54;
  int extraout_A0_55;
  int extraout_A0_56;
  int extraout_A0_57;
  int extraout_A0_58;
  int extraout_A0_59;
  int extraout_A0_60;
  int extraout_A0_61;
  int extraout_A0_62;
  int extraout_A0_63;
  int extraout_A0_64;
  int extraout_A0_65;
  int extraout_A0_66;
  ushort *extraout_A0_67;
  undefined4 *extraout_A0_68;
  undefined4 *extraout_A0_69;
  int extraout_A0_70;
  int extraout_A0_71;
  undefined4 *extraout_A1;
  short *psVar24;
  int extraout_A1_00;
  undefined1 *puVar25;
  undefined1 *extraout_A1_01;
  undefined1 *extraout_A1_02;
  undefined1 *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined1 *extraout_A1_05;
  undefined1 *extraout_A1_06;
  undefined1 *extraout_A1_07;
  undefined1 *extraout_A1_08;
  ushort *puVar26;
  ushort *extraout_A1_09;
  ushort *extraout_A1_10;
  ushort *extraout_A1_11;
  int extraout_A1_12;
  int extraout_A1_13;
  int extraout_A1_14;
  undefined1 *extraout_A1_15;
  int extraout_A1_16;
  undefined1 *extraout_A1_17;
  ushort *extraout_A1_18;
  int extraout_A1_19;
  char *pcVar27;
  undefined1 *extraout_A1_20;
  int extraout_A1_21;
  byte *extraout_A1_22;
  byte *extraout_A1_23;
  undefined4 *puVar28;
  ushort *unaff_A2;
  undefined1 *puVar29;
  int *piVar30;
  undefined4 unaff_A3;
  byte *pbVar31;
  ushort *puVar32;
  byte *unaff_A4;
  uint *puVar33;
  undefined4 *unaff_A5;
  ushort *unaff_A6;
  bool bVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  bool bVar37;
  bool bVar38;
  undefined8 uVar39;
  short in_stack_00000002;
  undefined1 in_stack_00001b05;
  undefined1 in_stack_00001b07;
  ushort uStack_2;
  byte bVar15;
  
  uVar8 = in_A0[0x33] - 1;
  in_A0[0x33] = uVar8;
  if (uVar8 != 0) {
    puVar26 = (ushort *)0xbc00;
estado_despacha_rel_A:
    uVar9 = (ushort)*(byte *)(in_A0 + 0x18);
    uVar8 = *(ushort *)((int)puVar26 + (int)(short)(uVar9 * 2));
    in_D0 = (uint)uVar8;
    bVar34 = (short)uVar8 < 0;
    bVar37 = uVar8 == 0;
    bVar38 = false;
    cVar21 = (char)unaff_D7w;
    bVar12 = (byte)uVar8;
    uVar20 = (ushort)unaff_D6;
    uVar6 = in_D0;
    puVar23 = in_A0;
    switch((int)puVar26 + (int)(short)uVar8) {
    case 0x6dd6:
      return uVar8 | 1;
    case 0x8d68:
      if (!bVar34) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(byte *)(in_A0 + (short)unaff_D5 * 2 + 0x3c) =
           (byte)unaff_D4 ^ *(byte *)(in_A0 + (short)unaff_D5 * 2 + 0x3c);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xa400:
      pbVar31 = unaff_A4 + -iRam00000000;
      uVar1 = *(undefined4 *)(in_A0 + -0x3306);
      iVar13 = CONCAT22((short)(in_D1 >> 0x10),CONCAT11(in_stack_00001b05,in_stack_00001b07));
      *(byte *)in_A0 = *(byte *)in_A0 | '\x01' << ((bVar12 | 0x28) & 7);
      bVar10 = (byte)unaff_D5;
      puVar23 = in_A0 + 1;
      *(byte *)((int)in_A0 + 1) =
           *(byte *)((int)in_A0 + 1) | '\x01' << ((byte)(bVar10 * '\x02') & 7);
      puVar32 = (ushort *)(pbVar31 + 1);
      *pbVar31 = *pbVar31 | '\x01' << ((byte)(bVar10 * '\x02') & 7);
      uVar6 = (uint)(byte)(bVar10 * '\x02');
      if (DAT_fffffa1a == '\0') {
        if ((*(byte *)((int)in_A0 + 0x33) & 2) == 0) {
          bVar12 = *(byte *)((int)in_A0 + 0x33);
          bVar34 = (bVar12 & 1) == 0;
          *(byte *)((int)in_A0 + 0x33) = bVar12 | 1;
          if (bVar34) {
            *(byte *)((int)in_A0 + 3) = *(byte *)((int)in_A0 + 3) | 4;
            anim_define_virado_ao_alvo();
            *(undefined1 *)(extraout_A0_32 + 0x50) = 0xa0;
          }
          uVar6 = contato_troca_estado();
          if ((!bVar34) &&
             (cVar21 = *(char *)(extraout_A0_33 + 0x50) + -1,
             *(char *)(extraout_A0_33 + 0x50) = cVar21, cVar21 == '\0')) {
            *(undefined2 *)(extraout_A0_33 + 0x30) = 0x100;
          }
        }
        else {
          bVar12 = *(byte *)((int)in_A0 + 0x33);
          *(byte *)((int)in_A0 + 0x33) = bVar12 | 1;
          if ((bVar12 & 1) == 0) {
            *(byte *)((int)in_A0 + 3) = *(byte *)((int)in_A0 + 3) & 0xfb;
          }
          if (jogadores_ativos != '\0') {
            in_A0[0x19] = 0x100;
            return uVar6;
          }
        }
        return uVar6;
      }
      bVar11 = *(byte *)((int)in_A0 + 0x33);
      *(byte *)((int)in_A0 + 0x33) = bVar11 | 1;
      if ((bVar11 & 1) != 0) goto LAB_0000a4cc;
      bVar11 = *(byte *)((int)in_A0 + 0x33);
      bVar34 = (bVar11 & 2) == 0;
      *(byte *)((int)in_A0 + 0x33) = bVar11 | 2;
      if (!bVar34) goto LAB_0000a4be;
      cenario_colisao_le();
      iVar13 = extraout_D1;
      puVar23 = extraout_A0_34;
      if (!bVar34) goto LAB_0000a4cc;
      goto code_r0x0000a4ac;
    case 0xa966:
      if (((sRamffffb8e4 != 0) && (bVar34 = *(char *)((int)in_A0 + 3) == '\0', !bVar34)) &&
         (in_D0 = colisao_caixas_compara(), !bVar34)) {
        if (*(char *)(extraout_A1_00 + 0x34) == '\0') {
          uVar35 = 0;
        }
        else {
          uVar35 = 2;
        }
        *(undefined2 *)(extraout_A1_00 + 0x7e) = extraout_A0w;
        *(undefined1 *)(extraout_A1_00 + 0x7c) = uVar35;
        return in_D0;
      }
      return in_D0;
    case 0xb0ec:
      if (0x17f < uVar8) {
        return in_D0;
      }
      return in_D0;
    case 0xb114:
      return in_D0;
    case 0xb186:
                    /* WARNING: Could not recover jumptable at 0x0000b194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)(uint)*(ushort *)
                               ((int)puVar26 + (int)(short)((ushort)*(byte *)(in_A0 + 0x18) * 2)))()
      ;
      return uVar6;
    case 0xb1d0:
      goto code_r0x0000b1d0;
    case 0xb500:
      goto code_r0x0000b500;
    case 0xbbc0:
      uVar6 = sub_0b1da();
      *(char *)(extraout_A0_42 + 10) = *(char *)(extraout_A0_42 + 10) + '\x01';
      *(undefined1 *)(extraout_A0_42 + 0x68) = 3;
      *(undefined1 *)(extraout_A0_42 + 0x69) = *(undefined1 *)(extraout_A0_42 + 0x68);
      _DAT_fffff4fa = 0xac;
      return uVar6;
    case 0xbbff:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc00:
      goto sub_0bc04;
    case 0xbc01:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc02:
      *(byte *)(unaff_A6 + 5) = *(byte *)(unaff_A6 + 5) | 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc03:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc04:
      goto sub_0bc04;
    case 0xbc05:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc06:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc07:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc0a:
      goto code_r0x0000bc0a;
    case 0xbc0f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc10:
      goto code_r0x0000bc10;
    case 0xbc14:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x7c;
code_r0x0000bc18:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc18:
      goto code_r0x0000bc18;
    case 0xbc1c:
      *unaff_A4 = *unaff_A4 | 0xf9;
    case 0xbc24:
      goto code_r0x0000bc24;
    case 0xbc28:
      goto code_r0x0000bc28;
    case 0xbc2a:
      in_D0 = uVar8 | 0xd6;
sub_0bc2e:
      bVar37 = *(char *)(in_A0 + 0x2c) == '\0';
code_r0x0000bc32:
      if (bVar37) {
code_r0x0000bc36:
        bVar38 = puVar23[8] < 0x46;
        bVar37 = puVar23[8] == 0x46;
code_r0x0000bc3c:
        in_A0 = puVar23;
        if (!bVar38 && !bVar37) {
code_r0x0000b20e:
          *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
          *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
          *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
          return *(uint *)(in_A0 + 0x12);
        }
code_r0x0000bc40:
        puVar23[8] = 0xf0;
code_r0x0000bc46:
        in_D0 = sorteia();
        in_A0 = extraout_A0_43;
code_r0x0000bc4c:
        uVar8 = (ushort)in_D0;
        in_D0 = in_D0 & 0xffff000f;
        in_A0[0xc] = 0x40;
        in_A0[0xc] = (uVar8 & 0xf) + in_A0[0xc];
code_r0x0000bc5a:
        return in_D0;
      }
      goto code_r0x000103d0;
    case 0xbc2e:
      goto sub_0bc2e;
    case 0xbc30:
      puVar23 = in_A0 + 1;
      uVar8 = *in_A0 | 0x6600;
      *in_A0 = uVar8;
      in_A0 = puVar23;
      if (uVar8 == 0 || (int)((uint)uVar8 << 0x10) < 0) goto code_r0x0000bc36;
      goto sub_0bc04;
    case 0xbc32:
      goto code_r0x0000bc32;
    case 0xbc37:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc3c:
      goto code_r0x0000bc3c;
    case 0xbc3e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc40:
      goto code_r0x0000bc40;
    case 0xbc44:
      *(byte *)in_A0 = *(byte *)in_A0 | 0xb9;
      goto code_r0x0000bc4c;
    case 0xbc46:
      goto code_r0x0000bc46;
    case 0xbc4c:
      goto code_r0x0000bc4c;
    case 0xbc54:
      puVar23 = (ushort *)((int)in_A0 + 1);
      *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
code_r0x0000bc58:
      in_A0 = (ushort *)((int)puVar23 + 1);
      *(byte *)puVar23 = *(byte *)puVar23 | 0x75;
      sVar17 = *(short *)((int)puVar23 + 0x67) + -1;
      *(short *)((int)puVar23 + 0x67) = sVar17;
      if (sVar17 == 0) goto code_r0x000103d0;
LAB_0000bc66:
      puVar26 = (ushort *)0xbc6e;
      goto estado_despacha_rel_A;
    case 0xbc58:
      goto code_r0x0000bc58;
    case 0xbc5a:
      goto code_r0x0000bc5a;
    case 0xbc5e:
      unaff_A6[-1] = unaff_A6[-1] | 0x6604;
      goto code_r0x000103d0;
    case 0xbc64:
      if ((short)uVar8 < 1) goto LAB_0000bc66;
      goto sub_0bc04;
    case 0xbc66:
      goto LAB_0000bc66;
    case 0xbc76:
code_r0x0000bc7e:
      in_A0[8] = 0x9e;
code_r0x0000bc84:
      in_A0[0xe] = 0xffff;
      in_A0[0xf] = 0xf900;
code_r0x0000bc8c:
code_r0x0000bc92:
      uVar6 = sub_0b1d6();
      *(char *)(extraout_A0_44 + 10) = *(char *)(extraout_A0_44 + 10) + '\x01';
      return uVar6;
    case 0xbc78:
      in_A0[0xc] = 0x44;
      goto code_r0x0000bc7e;
    case 0xbc84:
      goto code_r0x0000bc84;
    case 0xbc87:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc89:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbc8c:
      goto code_r0x0000bc8c;
    case 0xbc92:
      goto code_r0x0000bc92;
    case 0xbc9e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbca4:
      unaff_A6[-1] = unaff_A6[-1] | 0x6604;
      goto code_r0x000103d0;
    case 0xbcba:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbcbc:
      if (0 < (int)(unaff_D4 | 0x14eba)) goto code_r0x000103d0;
      break;
    case 0xbcbe:
      objeto_acha_livre();
      puVar23 = extraout_A0_45;
      puVar26 = extraout_A1_09;
      break;
    case 0xbcd8:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x7c;
code_r0x0000bcdc:
      unaff_A4[-1] = unaff_A4[-1] | 0xf9;
      break;
    case 0xbcdc:
      goto code_r0x0000bcdc;
    case 0xbcea:
      sub_0bca2();
      puVar23 = extraout_A0_46;
      puVar26 = extraout_A1_10;
      break;
    case 0xbcf0:
      if (0x78 < in_A0[0xc]) {
        in_D0 = objeto_acha_livre();
        in_A0 = extraout_A0_47;
        puVar26 = extraout_A1_11;
        goto code_r0x0000bd06;
      }
    case 0xbcf8:
      goto code_r0x0000b20e;
    case 0xbd04:
code_r0x0000bd04:
      if (bVar37 || bVar34) {
code_r0x0000bd06:
        *(undefined1 *)(puVar26 + 0x2d) = 1;
      }
      goto code_r0x000103d0;
    case 0xbd0a:
      uVar8 = *unaff_A2 | 0x4efa;
      *unaff_A2 = uVar8;
      bVar37 = uVar8 == 0;
      bVar34 = true;
      if ((int)((uint)uVar8 << 0x10) < 0) goto code_r0x0000bd04;
      puVar26 = (ushort *)0xbd18;
      unaff_A2 = unaff_A2 + 1;
      goto estado_despacha_rel_A;
    case 0xbe30:
      *(char *)(in_A0 + 0x2c) = *(char *)(in_A0 + 0x2c) + '\x01';
      cena_ponteiro_paleta();
code_r0x0000be40:
paleta_carrega:
      paleta_suja = 1;
      do {
        uVar9 = ((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2;
        uVar8 = *unaff_A6;
        *(ushort *)((short)uVar9 + -0xc00) = uVar8 & 0xeee;
        unaff_A6 = unaff_A6 + 1;
      } while ((uVar8 & 1) == 0);
      return (uint)uVar9;
    case 0xbe40:
      goto code_r0x0000be40;
    case 0xc000:
      *(undefined1 *)(in_A0 + 0x18) = 3;
      *(int *)(in_A0 + 0x2f) =
           *(short *)((short)((ushort)*(byte *)((int)in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
      uVar8 = (ushort)*(byte *)((int)in_A0 + 0x59) * 4;
code_r0x0000c0d8:
      in_A0[0x28] = *(ushort *)((short)uVar8 + 0xc100);
      in_A0[0x29] = in_A0[0x28];
      uVar8 = *(ushort *)((short)uVar8 + 0xc102);
      *(char *)((int)in_A0 + 0x31) = (char)uVar8;
      *(undefined1 *)(in_A0 + 0x2c) = 0;
      in_A0[0x2a] = 2;
      in_A0[0x2d] = 0;
      return (uint)uVar8;
    case 0xc0d8:
      goto code_r0x0000c0d8;
    case 0xc868:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xcd7c:
      *(undefined1 *)(unaff_A2 + 0x102) = 0;
      *(undefined1 *)(unaff_A2 + 0x103) = 0;
      *(char *)(unaff_A2 + 0x104) = (char)(uVar8 >> 8);
      *(byte *)(unaff_A2 + 0x105) = bVar12;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0x28;
      objeto_acha_livre();
      *extraout_A1_15 = 0x67;
      *(short *)(extraout_A0_50 + 0x50) = (short)extraout_A1_15;
      *(undefined2 *)(extraout_A0_50 + 0x54) = 0x15;
      *(undefined1 *)(extraout_A0_50 + 0x30) = 1;
      _camera_y = 0xffb8;
      _DAT_ffffe10e = 0xffc0;
      sub_0ba38();
      cena_ponteiro_paleta();
      goto paleta_carrega;
    case 0xcf7c:
      *(undefined1 *)(puVar26 + 0x2c) = 1;
      in_D0 = sub_0cfa4();
      puVar23 = extraout_A0_51;
      goto code_r0x0000cf90;
    case 0xdc3c:
      if (_fase != 5) {
        if (_fase == 6) {
          if (0x387 < (short)in_A0[8]) {
sub_0dc6e:
            in_D0 = -in_D0;
          }
        }
        else if ((_fase == 3) || ((*(char *)in_A0 != '$' && (0x37 < (short)puVar26[10]))))
        goto sub_0dc6e;
      }
      *(uint *)(in_A0 + 0x10) = in_D0;
      if ((ushort)(_contador_quadros - in_A0[0x36]) < 7) {
        if ((in_A0[0x37] & 0x100) == 0) {
          *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
        }
        *(char *)(in_A0 + 0x37) = *(char *)(in_A0 + 0x37) + '\x01';
      }
      else {
        *(undefined1 *)(in_A0 + 0x37) = 0;
      }
      in_A0[0x36] = _contador_quadros;
      bVar34 = (char)(*(char *)in_A0 + -0x24) < '\0';
      bVar37 = *(char *)in_A0 == '$';
      if (bVar37) {
        uVar6 = sub_0e7b0();
        if (!bVar37) {
          return uVar6;
        }
      }
      else {
        uVar6 = contato_troca_estado();
        if (bVar34) {
          return uVar6;
        }
      }
      vira_para_o_alvo();
      if ((*(byte *)(extraout_A0_55 + 0x31) & 2) == 0) {
        if (*(short *)(extraout_A0_55 + 0x20) < 0) {
          bVar34 = *(short *)(extraout_A0_55 + 0x14) == 0x18;
          if (0x17 < *(short *)(extraout_A0_55 + 0x14)) goto code_r0x00009e68;
        }
        else {
          bVar34 = *(short *)(extraout_A0_55 + 0x14) == 0x58;
          if (*(short *)(extraout_A0_55 + 0x14) < 0x59) goto code_r0x00009e68;
        }
        *(byte *)(extraout_A0_55 + 0x31) = *(byte *)(extraout_A0_55 + 0x31) | 2;
        *(undefined1 *)(extraout_A0_55 + 0x50) = 0;
      }
      if (*(char *)(extraout_A0_55 + 0x50) == '\0') {
        uVar8 = sorteia();
        *(undefined1 *)(extraout_A0_56 + 0x50) = *(undefined1 *)((short)(uVar8 & 3) + 0x1033a);
        uVar8 = sorteia();
        uVar8 = (uVar8 & 3) * 4;
        iVar13 = (uint)*(ushort *)((short)uVar8 + 0xdd68) * 0x100;
        if ((*(byte *)(extraout_A0_57 + 0x31) & 4) != 0) {
          iVar13 = (uint)*(ushort *)((short)uVar8 + 0xdd68) * -0x100;
        }
        *(int *)(extraout_A0_57 + 0x1c) = iVar13;
        *(undefined2 *)(extraout_A0_57 + 0xc) = *(undefined2 *)((short)uVar8 + 0xdd6a);
        return (uint)uVar8;
      }
      *(char *)(extraout_A0_55 + 0x50) = *(char *)(extraout_A0_55 + 0x50) + -1;
      if (*(short *)(extraout_A0_55 + 0x1c) < 0) {
        sVar17 = *(short *)(*(short *)(extraout_A0_55 + 0x42) + 0x10) + -0x50;
        uVar6 = CONCAT22(0xffff,sVar17);
        bVar34 = sVar17 == *(short *)(extraout_A0_55 + 0x10);
        if (!bVar34 && *(short *)(extraout_A0_55 + 0x10) <= sVar17) {
LAB_0000dd1e:
          *(undefined2 *)(extraout_A0_55 + 0x30) = 0x100;
          return uVar6;
        }
      }
      else {
        uVar8 = *(short *)(*(short *)(extraout_A0_55 + 0x42) + 0x10) + 0x50;
        uVar6 = (uint)uVar8;
        bVar34 = uVar8 == *(ushort *)(extraout_A0_55 + 0x10);
        if ((short)uVar8 <= (short)*(ushort *)(extraout_A0_55 + 0x10)) goto LAB_0000dd1e;
      }
      cenario_colisao_le();
      iVar13 = extraout_A0_27;
      if (bVar34) goto code_r0x0000973e;
      uVar6 = sub_0ad18();
      iVar13 = extraout_A0_28;
      if ((uVar20 == 0) || (uVar35 = uVar20 == 0xf0, 0xf0 < (short)uVar20)) goto LAB_00009f1a;
      sub_09f96();
      uVar6 = colisao_com_objetos();
      iVar13 = extraout_A0_29;
      if ((bool)uVar35) {
        return uVar6;
      }
      goto LAB_00009f0a;
    case 0xed7c:
      if (bVar34) {
        return in_D0;
      }
      vira_para_o_alvo();
      uVar8 = *(ushort *)(*(short *)(extraout_A0_63 + 0x42) + 0x14);
      if (*(short *)(extraout_A0_63 + 0x20) < 0) {
        if (*(ushort *)(extraout_A0_63 + 0x14) <= uVar8) goto LAB_0000eda4;
      }
      else if (uVar8 < *(ushort *)(extraout_A0_63 + 0x14)) {
LAB_0000eda4:
        uVar6 = sorteia();
        uVar7 = uVar6 & 0xffffff07;
        if ((uVar6 & 7) == 0) {
          *(undefined2 *)(extraout_A0_64 + 0x30) = 0xf00;
          return uVar7;
        }
        uVar8 = *(short *)(extraout_A1_16 + 0x10) - *(short *)(extraout_A0_64 + 0x10);
        if ((int)((uint)uVar8 << 0x10) < 0) {
          uVar8 = -uVar8;
        }
        if (uVar8 < 0x60) {
          *(undefined2 *)(extraout_A0_64 + 0x30) = 0xe00;
          return uVar7;
        }
        *(undefined2 *)(extraout_A0_64 + 0x30) = 0xb00;
        return uVar7;
      }
      uVar6 = sub_0ad1e();
      iVar13 = extraout_A0_30;
      if ((uVar20 == 0) || (uVar35 = uVar20 == 0x100, 0x100 < (short)uVar20)) goto LAB_00009f1a;
      sub_0a00e();
      uVar6 = colisao_com_objetos();
      iVar13 = extraout_A0_31;
      if ((bool)uVar35) {
        return uVar6;
      }
      goto LAB_00009f0a;
    case 0xee3c:
      uVar6 = gravidade_e_chao();
      if (!bVar37) {
        uVar6 = som_toca();
        if ((*(byte *)(extraout_A0_65 + 0x31) & 0x80) == 0) {
          *(undefined2 *)(extraout_A0_65 + 0x30) = 0x100;
          return uVar6;
        }
        *(undefined2 *)(extraout_A0_65 + 0x30) = 0xe00;
      }
      return uVar6;
    case 0xfff9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xfffa:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10628:
      *(uint *)(puVar26 + -2) = *(uint *)(puVar26 + -2) | 0x11000839;
      bVar12 = bVar12 | 0xa1;
      *(byte *)((int)in_A0 + -1) = bVar12;
      while (bVar12 != 0) {
        bVar12 = DAT_00a11100 & 1;
      }
      uVar6 = kosinski();
      sVar17 = 0x1ec6;
      puVar25 = (undefined1 *)0xa00000;
      puVar29 = (undefined1 *)0xff7000;
      do {
        *puVar25 = *puVar29;
        sVar17 = sVar17 + -1;
        puVar25 = puVar25 + 1;
        puVar29 = puVar29 + 1;
      } while (sVar17 != -1);
      uRam00a01ff8 = 0;
      uRam00a01ff9 = 0x80;
      uRam00a01ffa = 7;
      uRam00a01ffb = 0x80;
      _DAT_00a11200 = 0x100;
      _DAT_00a11100 = 0;
      return uVar6;
    case 0x10a75:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10ab9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10aba:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10af9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10afa:
      goto code_r0x00010afa;
    case 0x10e28:
      *(undefined1 *)in_A0 = *(undefined1 *)in_A0;
      *(undefined1 *)((int)in_A0 + -1) = *(undefined1 *)((int)in_A0 + -1);
      puVar25 = (undefined1 *)((int)in_A0 + (short)uVar8 + 0x4f);
      *puVar25 = *puVar25;
      if (demo == 0) {
        nemesis_para_ram();
        sVar17 = 0x3f;
        pbVar31 = (byte *)(int)(short)(_fase * 0x40 + -0x7fa0);
        do {
          sub_10f6a();
          bVar12 = sub_10f6a();
          *pbVar31 = extraout_D1b | bVar12;
          sVar17 = sVar17 + -1;
          pbVar31 = pbVar31 + 1;
        } while (sVar17 != -1);
        _DAT_00c00004 = 0x5fc00003;
        sub_104b6();
        nemesis_para_ram();
        sVar17 = 0x2b7;
        puVar33 = (uint *)0xff8000;
        do {
          *puVar33 = *puVar33 & 0x11111111;
          sVar17 = sVar17 + -1;
          puVar33 = puVar33 + 1;
        } while (sVar17 != -1);
        _DAT_00c00004 = 0x52400003;
        sub_10f30();
        if (_fase == 7) {
          _DAT_00c00004 = 0x7e200003;
          sub_10f32();
          _DAT_00c00004 = 0x6f000002;
          sub_10f30();
          _DAT_00c00004 = 0x5c000002;
          sub_10f30();
        }
        sVar17 = 2;
        _DAT_00c00004 = 0x7e800003;
        do {
          sVar18 = 3;
          do {
            uVar6 = sub_104c6();
            sVar18 = sVar18 + -1;
          } while (sVar18 != -1);
          sVar17 = sVar17 + -1;
        } while (sVar17 != -1);
        return uVar6;
      }
      return (uint)uVar8;
    case 0x10f68:
      if (((bVar12 != 1) && (bVar12 != 0xc)) && (bVar12 != 0xd)) {
        in_D0 = 0;
      }
      return in_D0;
    case 0x11dbd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x11e00:
      *(byte *)((int)puVar26 + 0x59) = *(byte *)((int)puVar26 + 0x59) | 0x10;
      _DAT_ffffde02 = 2;
      unaff_D6 = 3;
      uVar19 = 0x5286;
      if (jogadores_ativos != '\x01') {
        uVar19 = 0x52c8;
      }
      _DAT_ffffde20 = CONCAT22(uVar19,3);
      unaff_A2 = (ushort *)&DAT_ffffde28;
      _DAT_ffffde24 = 0x20002;
      goto sub_121f2;
    case 0x11e04:
      *puVar26 = *puVar26 | 0x43fa;
      psVar24 = (short *)((int)unaff_A6 + (short)uVar8 + 7);
      *psVar24 = *psVar24 + -0x838;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12200:
      goto code_r0x00012200;
    case 0x12204:
      unaff_D3 = (int)unaff_D3 / (int)(short)uVar8 & 0xffff;
      goto LAB_00012206;
    case 0x1220a:
      goto code_r0x0001220a;
    case 0x12210:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12214:
      goto code_r0x00012214;
    case 0x12330:
      *unaff_A2 = ~*unaff_A2;
      *(short *)((int)unaff_A5 + 0x6546) = (short)unaff_D2;
      func_0x00012392();
      if ((int)unaff_D2 < 0 || *piRam00005238 < (int)unaff_D2) {
        __m68k_trap(6);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12930:
      unaff_A4[-1] = unaff_A4[-1] | 0x16;
      *(int *)(in_A0 + 0xe) = *(int *)(in_A0 + 0x2f) + *(int *)(in_A0 + 0xe);
code_r0x00012940:
      *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
      goto code_r0x0000b20e;
    case 0x12940:
      goto code_r0x00012940;
    case 0x129f4:
      *(byte *)(in_A0 + unaff_D4 + 0x3c) = *(byte *)(in_A0 + unaff_D4 + 0x3c) | 0x75;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12a06:
      if (_jogadores_ativos != 2) {
        if (jogador2 != '\x01') goto LAB_00012a46;
        uVar6 = _DAT_ffffb810;
        in_D1 = _DAT_ffffb890;
        if (jogador1 == '\x01') goto code_r0x00012a26;
      }
      goto LAB_00012a3e;
    case 0x12a26:
code_r0x00012a26:
      in_D0 = uVar6 - *(int *)(in_A0 + 8);
      iVar13 = in_D1 - *(int *)(in_A0 + 8);
      if ((int)in_D0 < 0) {
        in_D0 = -in_D0;
      }
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if ((int)(in_D0 - iVar13) < 0) {
LAB_00012a46:
        in_A0[0x2e] = 0xb800;
        return in_D0;
      }
LAB_00012a3e:
      in_A0[0x2e] = 0xb880;
code_r0x00012a44:
      return in_D0;
    case 0x12a44:
      goto code_r0x00012a44;
    case 0x12a58:
      return *(int *)(puVar26 + 8) - *(int *)(in_A0 + 8);
    case 0x12a8a:
      uVar8 = puVar26[8] - in_A0[8];
      unaff_D2 = (uint)uVar8;
      if (-1 < (int)((uint)uVar8 << 0x10)) goto LAB_00012aa4;
code_r0x00012aa2:
      uVar8 = -(short)unaff_D2;
LAB_00012aa4:
      return (uint)uVar8;
    case 0x12a9e:
      *(byte *)in_A0 = *(byte *)in_A0 | 2;
      goto code_r0x00012aa2;
    case 0x12ace:
      uVar6 = in_D1;
      in_D1 = in_D0;
    case 0x12ad0:
      return in_D1 + (uVar6 * 3 >> 3);
    }
    *(undefined1 *)((int)puVar26 + 0x37) = 1;
    puVar23[0xc] = 100;
    puVar23[8] = 0xbe;
    puVar23[0x12] = 0;
    puVar23[0x13] = 0x400;
    puVar26 = (ushort *)0x3ed66;
    uVar9 = 0x61bd;
    uVar8 = 2;
    goto anim_define_e_avanca;
  }
code_r0x000103d0:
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
  return in_D0;
code_r0x0000a4ac:
  *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) & 0xfb;
  anim_define_virado_ao_alvo();
  *(undefined1 *)(extraout_A0_35 + 10) = 1;
  bVar34 = false;
LAB_0000a4be:
  uVar39 = gravidade_e_chao();
  in_D0 = (uint)((ulonglong)uVar39 >> 0x20);
  iVar13 = (int)uVar39;
  puVar23 = extraout_A0_36;
  if (bVar34) {
code_r0x0000a4c4:
    *(byte *)((int)puVar23 + 0x31) = *(byte *)((int)puVar23 + 0x31) & 0xfe;
    return in_D0;
  }
LAB_0000a4cc:
  puVar26 = (ushort *)0xa4e0;
  uVar8 = *(ushort *)((short)((ushort)*(byte *)(puVar23 + 0x25) * 2) + 0xa4e0);
  in_D0 = (uint)uVar8;
  uVar36 = uVar8 == 0;
  bVar11 = (byte)uVar8;
  uVar35 = (undefined1)(uVar8 >> 8);
  bVar15 = (byte)iVar13;
  uVar14 = (ushort)iVar13;
  uVar16 = (ushort)unaff_D2;
  puVar22 = puVar23;
  switch(*(byte *)(puVar23 + 0x25)) {
  case 1:
  case 3:
    bVar12 = *(byte *)((int)puVar23 + 0x31);
    *(byte *)((int)puVar23 + 0x31) = bVar12 | 4;
    if ((bVar12 & 4) != 0) {
      return in_D0;
    }
    *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) & 0xfb;
    goto code_r0x0000a52a;
  case 2:
    bVar12 = *(byte *)((int)puVar23 + 0x31);
    *(byte *)((int)puVar23 + 0x31) = bVar12 | 4;
    if ((bVar12 & 4) == 0) {
      *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) | 4;
      in_D0 = anim_define_virado_ao_alvo();
      extraout_A0_38[6] = 0x303;
      *(undefined1 *)((int)extraout_A0_38 + 0x51) = 8;
      puVar23 = extraout_A0_38;
    }
    cVar21 = *(char *)((int)puVar23 + 0x51) + -1;
    *(char *)((int)puVar23 + 0x51) = cVar21;
    if (cVar21 == '\0') {
      *(undefined1 *)((int)puVar23 + 0x51) = 8;
      *(byte *)((int)puVar23 + 9) = *(byte *)((int)puVar23 + 9) ^ 2;
    }
    return in_D0;
  case 4:
  case 0x1e:
  case 0x2c:
  case 0x30:
  case 0x5e:
    if (((bool)uVar36) || (_modo == 0x16)) {
      sub_04478();
      camera_executa();
    }
    sub_051cc();
    sub_043aa();
    sub_10514();
    _DAT_ffffb854 = _controle1_segura;
    _DAT_ffffb8d4 = _controle2_segura;
    DAT_fffffa47 = controle1_aperta;
    DAT_fffffa48 = controle2_aperta;
    sub_0ae4c();
    sub_0ae4c();
    pbVar31 = &objetos;
    sVar17 = 0x41;
    do {
      if (*pbVar31 != 0) {
        uVar8 = (ushort)*pbVar31 * 2;
        (*(code *)(uint)CONCAT12(0x11f < uVar8,*(undefined2 *)((short)uVar8 + 0xb236)))();
        sub_0b132();
        sub_0ae4c();
        pbVar31 = extraout_A0_40;
      }
      pbVar31 = pbVar31 + 0x80;
      sVar17 = sVar17 + -1;
    } while (sVar17 != -1);
    DAT_fffffa1b = DAT_fffffa1b & 0xfe;
    sprite_link = '\0';
    sprites_restantes = 'O';
    if (DAT_fffffa04 != '\0') {
      sub_1048c();
      sprites_restantes = sprites_restantes + -2;
      sprite_link = sprite_link + '\x02';
    }
    sub_10b70();
    _sprite_ponteiro = -0x2600;
    puVar26 = (ushort *)0xffffe9e0;
    sVar17 = 0x3f;
    do {
      uVar6 = (uint)*puVar26;
      if (*puVar26 != 0) {
        sub_0aeee();
        do {
          uVar6 = sprite_monta();
          uVar8 = *puVar26;
          *puVar26 = uVar8 - 2;
        } while ((ushort)(uVar8 - 2) != 0);
      }
      puVar26 = puVar26 + -0x10;
      sVar17 = sVar17 + -1;
    } while (sVar17 != -1);
    *(undefined4 *)(int)_sprite_ponteiro = 0;
    return uVar6;
  case 5:
  case 9:
  case 0xf:
  case 0x1f:
  case 0x23:
  case 0x2d:
  case 0x31:
  case 0xd2:
  case 0xd7:
  case 0xdb:
  case 0xcf:
  case 0xd3:
  case 0xef:
  case 0xf3:
  case 0xf7:
  case 0xfb:
  case 0xff:
code_r0x0000a4ea:
    bVar12 = (byte)unaff_D2 | 0x31;
    goto code_r0x0000a4ee;
  case 6:
  case 0x20:
  case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
  case 0x2f:
  case 0x50:
code_r0x00010afa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
  case 0x22:
  case 0x74:
  case 0x77:
    goto code_r0x0000ad88;
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x34:
  case 0x61:
  case 0x6b:
  case 0x93:
  case 0xbb:
    puVar23[0x18] = 0x300;
    return in_D0;
  case 0xd:
    if (unaff_A5 < &DAT_ffffc900) {
      unaff_A5 = (undefined4 *)(int)*(short *)((int)unaff_A5 + 0x3e);
    }
    else if (*(short *)((int)unaff_A5 + 0x52) != 0) {
      unaff_A5 = (undefined4 *)(int)*(short *)((int)unaff_A5 + 0x52);
    }
    if ((short)puVar23[8] < *(short *)(unaff_A5 + 4)) {
      uVar8 = uVar8 & 0xfffd;
    }
    else {
      uVar8 = uVar8 | 2;
    }
    puVar23[4] = uVar8;
    uVar6 = anim_define_mesmo_mapa();
    return uVar6;
  case 0xe:
  case 0x11:
  case 0x17:
  case 0x28:
  case 0x39:
  case 0x3f:
    goto LAB_0000b636;
  case 0x10:
  case 0x12:
  case 0x18:
  case 0x2a:
    goto code_r0x0000a4ea;
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x3b:
  case 0x3d:
  case 0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0x3c:
    goto code_r0x0000f808;
  case 0x16:
  case 0x3e:
    goto code_r0x00010aec;
  case 0x1a:
  case 0x42:
    bVar12 = *(byte *)((short)((uVar14 >> 4) + (uVar16 >> 3) * _DAT_ffffe02e) + 0xffa000);
    if ((bVar15 & 0xf) < 8) {
      bVar12 = bVar12 >> 4;
    }
    if ((ushort)unaff_D3 < *(ushort *)(_DAT_fffffc38 + (short)((bVar12 & 0xf) * 2))) {
      return in_D0;
    }
code_r0x0000ad88:
    return in_D0;
  case 0x1c:
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
  case 0x2b:
  case 0x45:
  case 0x5d:
  case 0x7b:
  case 0x7d:
  case 0x9a:
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x25:
  case 0x36:
    goto code_r0x0000d65c;
  case 0x26:
  case 0xaf:
    puVar22 = puVar23 + 1;
    *puVar23 = *puVar23 | 0x3c;
  case 0:
  case 0x27:
  case 0x3a:
  case 0x40:
    bVar10 = *(byte *)((int)puVar22 + 0x31);
    bVar12 = bVar10 & 4;
    *(byte *)((int)puVar22 + 0x31) = bVar10 | 4;
    puVar23 = puVar22;
code_r0x0000a4ee:
    if (bVar12 == 0) {
code_r0x0000a4f0:
      *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) & 0xfb;
code_r0x0000a4f6:
code_r0x0000a4f8:
      in_D0 = anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_37 + 5) = 2;
      *(undefined1 *)((int)extraout_A0_37 + 0x51) = 10;
      puVar23 = extraout_A0_37;
    }
LAB_0000a508:
    cVar21 = *(char *)((int)puVar23 + 0x51) + -1;
    *(char *)((int)puVar23 + 0x51) = cVar21;
    uVar36 = cVar21 == '\0';
code_r0x0000a50c:
    if ((bool)uVar36) {
      *(undefined1 *)((int)puVar23 + 0x51) = 10;
      *(byte *)((int)puVar23 + 9) = *(byte *)((int)puVar23 + 9) ^ 2;
    }
    return in_D0;
  case 0x29:
  case 0xca:
  case 0xce:
  case 0xdf:
  case 0xe3:
  case 0xe7:
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x7c:
    if ((bVar11 | 0x18) != 0) {
      mapa_cru_carrega();
    }
    uVar6 = sub_1152a();
    if (_DAT_fffffb1c != 0) {
      _DAT_fffffb1c = 0;
      sub_11518();
      uVar6 = 0x6bc00003;
      sVar17 = 5;
      do {
        _DAT_00c00004 = uVar6;
        iVar13 = sub_104b6();
        uVar6 = iVar13 + 0x800000;
        sVar17 = sVar17 + -1;
      } while (sVar17 != -1);
    }
    return uVar6;
  case 0x35:
    if (bVar15 != 0) {
      puVar23[0x18] = 0x100;
      return in_D0;
    }
    uVar8 = puVar23[0x34] + sRam0000a4f4;
    if (((int)((uint)uVar8 << 0x10) < 0) || (0x6f < (short)uVar8)) {
      uVar8 = puVar23[0x34] * -2 + uVar8;
    }
    puVar23[0x31] = uVar8;
    uVar8 = puVar23[0x33];
    if ((short)puVar23[8] <= (short)uRam0000a4f0) {
      uVar8 = -uVar8;
    }
    uVar8 = uVar8 + uRam0000a4f0;
    puVar23[0x30] = uVar8;
    return (uint)uVar8;
  case 0x37:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x38:
    *(byte *)(in_D0 + 0xa488) = *(byte *)(in_D0 + 0xa488) | 0x18;
    goto code_r0x0000a4f6;
  case 0x46:
    if ((bVar15 | 0x31) == 0) {
      if (*(char *)(puVar23 + 5) != '\x01') {
        return in_D0;
      }
      *(byte *)((int)puVar23 + 0x31) = *(byte *)((int)puVar23 + 0x31) | 2;
      uVar8 = puVar23[0x35];
      *(undefined1 *)((short)uVar8 + 0x51) = 3;
      pbVar31 = (byte *)((short)uVar8 + 1);
      *pbVar31 = *pbVar31 & 0xf7;
      *(byte *)(puVar23 + 0x24) = *(byte *)(puVar23 + 0x24) & 0xf7;
      in_D0 = som_toca();
      puVar23 = extraout_A0_54;
    }
    if (*(char *)(puVar23 + 5) == '\x02') {
      puVar23[0x18] = 0x100;
    }
    return in_D0;
  case 0x47:
  case 0x72:
  case 0x87:
    goto code_r0x0000a4f0;
  case 0x48:
    return in_D0;
  case 0x49:
    goto code_r0x0000a4f8;
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4b:
    *(undefined1 *)(puVar23 + 1) = 0xf4;
    sub_07bce();
    *(undefined1 *)(extraout_A0_05 + 2) = 0xea;
    sub_07bce();
    *(undefined1 *)(extraout_A0_06 + 2) = 0xe9;
    *(int *)(extraout_A0_06 + 0x24) = *(int *)(extraout_A0_06 + 0x24) + 0x8000;
    objeto_move();
    uVar8 = *(ushort *)(*(short *)(extraout_A0_07 + 0x54) + 0x7bc4);
    uVar6 = (uint)uVar8;
    iVar13 = extraout_A0_07;
    if (*(ushort *)(extraout_A0_07 + 0x18) <= uVar8) goto LAB_00007ba2;
    goto code_r0x00007b7c;
  case 0x4c:
    goto code_r0x0000a4f8;
  case 0x4d:
  case 0x67:
  case 0x7e:
    if (sRam0000a550 == 0) {
      return in_D0;
    }
    iVar13 = 0x1a68e;
    if (*(char *)puVar23 == 'X') {
      iVar13 = 0x1aba8;
    }
    iVar13 = iVar13 + (short)(uVar14 * 5);
    bVar34 = (short)puVar23[8] < (short)uRam0000a4f0 && puVar23[8] == uRam0000a4f0;
    uVar6 = sub_0ab88();
    if (!bVar34) {
      uVar6 = sub_0ab88();
      if (cVar21 != '\0') {
        sVar17 = (short)*(char *)(iVar13 + 1) + *(short *)(extraout_A0_39 + 0x18);
        if ((sVar17 <= sRam0000a55e) &&
           ((short)uRam0000a55c <= (short)(*(char *)(iVar13 + 2) + sVar17))) {
          return uVar6;
        }
        return uVar6;
      }
    }
    return uVar6;
  case 0x51:
    goto code_r0x0000ab22;
  case 0x52:
  case 0x54:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x55:
    *puVar32 = *puVar32 | 0x202;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x56:
  case 0x70:
  case 0x83:
    *(char *)(puVar23 + 0x3080) = (char)unaff_D6 + *(char *)(puVar23 + 0x3080);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
    goto code_r0x000084ee;
  case 0x59:
    unaff_A2[0x414] = (ushort)unaff_D3 + unaff_A2[0x414];
    if (((bVar11 | 0x31) == 0) && (puVar23[0x35] != 0)) {
      uVar8 = puVar23[0x35];
      *(undefined1 *)((short)uVar8 + 0x51) = 2;
      pbVar31 = (byte *)((short)uVar8 + 1);
      *pbVar31 = *pbVar31 & 0xf7;
    }
    bVar12 = *(byte *)((int)puVar23 + 0x31);
    *(byte *)((int)puVar23 + 0x31) = bVar12 | 1;
    if ((bVar12 & 1) != 0) goto LAB_00009d6e;
    *(byte *)((int)puVar23 + 9) = *(byte *)((int)puVar23 + 9) & 2;
    *(byte *)((int)puVar23 + 9) = *(byte *)((int)puVar23 + 9) | 4;
    *(undefined1 *)(puVar23 + 5) = 2;
    *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) & 0xfb;
    puVar23[0x23] = 0x810;
    puVar25 = (undefined1 *)(int)(short)puVar23[0x1f];
    if ((undefined1 *)0xffffb8ff < puVar25) {
      if (puVar25 < &DAT_ffffc900) {
        puVar25 = (undefined1 *)(int)*(short *)(puVar25 + 0x3e);
      }
      else {
        puVar25 = (undefined1 *)(int)*(short *)(puVar25 + 0x52);
      }
    }
    goto sub_09d56;
  case 0x5a:
    goto LAB_0000a508;
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
    goto code_r0x0000a50c;
  case 0x5f:
  case 0x75:
  case 0x9c:
  case 0xc2:
  case 0xc6:
  case 0xf2:
  case 0xf6:
  case 0xfa:
  case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x62:
    goto code_r0x0000a4a8;
  case 99:
    uVar8 = *puVar23;
    *puVar23 = uVar20 & uVar8;
    if ((uVar20 & uVar8) == 0) {
      *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) | 0x20;
      unaff_A6[0x1f] = (ushort)puVar23;
      *(undefined1 *)unaff_A6 = 0x4a;
      in_D0 = CONCAT11(uVar35,(byte)*puVar23) & 0xffffff10;
      *(byte *)((int)unaff_A6 + 1) = (byte)*puVar23 & 0x10 | *(byte *)((int)unaff_A6 + 1);
    }
    return in_D0;
  case 100:
  case 0x68:
  case 0x78:
  case 0x7f:
  case 0x96:
  case 0xa3:
  case 0xa5:
  case 0xa7:
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x65:
    return in_D0;
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x69:
  case 0x79:
  case 0x80:
    *(byte *)(in_D0 + 0xa488) = *(byte *)(in_D0 + 0xa488) | 0x12;
code_r0x0000a52a:
    puVar23[4] = 4;
    *(undefined1 *)(puVar23 + 5) = 3;
    return in_D0;
  case 0x6a:
code_r0x00010aec:
    *(byte *)puVar23 = *(byte *)puVar23 ^ '\x01' << (uVar8 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6c:
    if ((short)uVar8 < 0) {
      unaff_D2 = (uint)(ushort)-uVar16;
    }
    if ((short)uVar14 < (short)unaff_D2) {
      puVar23[0x21] = 0xb800;
      return in_D0;
    }
    puVar23[0x21] = 0xb880;
    return in_D0;
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6e:
    goto code_r0x000104ea;
  case 0x6f:
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x71:
  case 0x86:
    sub_0b17e();
    extraout_A0[1] = extraout_A0[1] | 0x41;
    *extraout_A0 = 0xf;
    extraout_A0[0x30] = 1;
    extraout_A0[0x60] = 0xfa;
    DAT_ffffff25 = 2;
    sub_0563e();
    sub_11708();
    sVar17 = sRam00011756;
    puVar26 = (ushort *)0xff6090;
    pbVar31 = (byte *)0x11758;
    sVar18 = sRam00011754;
    do {
      bVar12 = *pbVar31;
      if ((char)bVar12 < '\0') {
        return (uint)bVar12;
      }
      *puVar26 = sVar17 + (ushort)bVar12;
      sVar18 = sVar18 + -1;
      puVar26 = puVar26 + 1;
      pbVar31 = pbVar31 + 1;
    } while (sVar18 != -1);
    return (uint)(ushort)(sVar17 + (ushort)bVar12);
  case 0x73:
    puVar23[0x19] = unaff_D7w + puVar23[0x19];
    uVar8 = puVar23[0x19];
    if (uVar8 != 0) {
      if ((short)uVar8 < 0) {
        uVar8 = 0;
      }
      else {
        if (uVar8 < 0x50) goto LAB_00004e88;
        uVar8 = 0x50;
      }
      puVar23[0x19] = uVar8;
    }
LAB_00004e88:
    puVar28 = (undefined4 *)0xff605a;
    piVar30 = (int *)0xfffffc0c;
    if (puVar23 != (ushort *)&jogador1) {
      puVar28 = (undefined4 *)0xff608e;
      piVar30 = (int *)0xfffffc10;
    }
    uVar6 = sub_1048c();
    *puVar28 = *extraout_A1;
    *piVar30 = (short)(uVar8 % 8 << 2) + 0x4f2c;
    return uVar6;
  case 0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x81:
    return in_D0;
  case 0x84:
code_r0x0000ab22:
    return in_D0;
  case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
    if ((int)&stack0x00000000 < (int)*(char *)(uint)*(byte *)((int)unaff_A6 + 0x7c3f) ||
        (int)((char *)(uint)*(byte *)((int)unaff_A6 + 0x7c3f))[1] < (int)&stack0x00000000) {
      __m68k_trap(6);
    }
    unaff_D7w = (_passos_fade & 0xff03) * 6;
    in_D0 = (uint)*(ushort *)(unaff_D7w + 67000);
    if (-1 < (short)*(ushort *)(unaff_D7w + 67000)) {
      puVar26 = (ushort *)0xfffff400;
      unaff_A2 = (ushort *)0xfffff480;
      do {
        sVar17 = (short)unaff_D6;
        unaff_D5 = (uint)*puVar26;
        uVar8 = *(short *)(unaff_D7w + 67000) + (*(ushort *)(unaff_D7w + 0x105ba) & *puVar26);
        unaff_D3 = (uint)uVar8;
        if (uVar8 <= (*(ushort *)(unaff_D7w + 0x105ba) & *unaff_A2)) {
code_r0x00010600:
          sVar17 = (short)unaff_D6;
          *puVar26 = *(ushort *)(unaff_D7w + 0x105bc) & (ushort)unaff_D5 | (ushort)unaff_D3;
        }
        puVar26 = puVar26 + 1;
        unaff_A2 = unaff_A2 + 1;
        unaff_D6 = (uint)(ushort)(sVar17 - 1U);
      } while ((ushort)(sVar17 - 1U) != 0xffff);
      paleta_suja = 1;
    }
    _passos_fade = _passos_fade - 1;
    return in_D0;
  case 0x8a:
  case 0xb0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8b:
  case 0xb1:
    uRam0000a4e0 = 8;
    bRam0000a4e1 = bRam0000a4e1 ^ 1;
    unaff_A2[-0x1d] = 0x6d7;
    sub_11708();
    *unaff_A2 = 0x6d7;
    uVar6 = sub_11708();
    unaff_A2[1] = 0x6d7;
    unaff_A2[2] = 0x6d7;
    unaff_A2[3] = 0x6d7;
    return uVar6;
  case 0x8c:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
  case 0xb3:
    *(byte *)puVar23 = *(byte *)puVar23 ^ '\x01' << (uVar8 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x90:
    _DAT_ffffdd28 = uVar16;
    sub_08280();
    puVar23 = (ushort *)(extraout_A0_10 + 2);
    unaff_D5 = CONCAT31(CONCAT21((short)(unaff_D5 >> 0x10),*extraout_A0_10),extraout_A0_10[1]);
code_r0x000084ee:
    _plc_fila = puVar23;
    _DAT_ffffdd10 = unaff_A3;
    _DAT_ffffdd14 = 0;
    _DAT_ffffdd18 = 0;
    _DAT_ffffdd1c = 0;
    _DAT_ffffdd20 = unaff_D5;
    _DAT_ffffdd24 = 0x10;
    return 0;
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x92:
    goto code_r0x0000b4ee;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
  case 0xbd:
    _DAT_ffffdd10 = unaff_A3;
    _DAT_ffffdd14 = in_D0;
    _DAT_ffffdd18 = iVar13;
    _DAT_ffffdd1c = unaff_D2;
    _DAT_ffffdd20 = unaff_D5;
    _DAT_ffffdd24 = unaff_D6;
    return in_D0;
  case 0x98:
  case 0xbe:
    goto code_r0x0000f6aa;
  case 0x99:
  case 0xbf:
    goto code_r0x0000a4c4;
  case 0x9b:
  case 0x9d:
  case 0x9f:
  case 0xa1:
  case 0xa9:
  case 0xab:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9e:
  case 0xa2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa0:
    in_D0 = 0x2a6d365a;
    iVar13 = -0x564b2698;
code_r0x000104ea:
    uVar6 = in_D0 * 9 + iVar13 * 8;
    uVar8 = (short)(uVar6 >> 0x10) + (short)uVar6;
    _DAT_ffffff40 = CONCAT22((short)uVar6,uVar8) << 0x10 | uVar6 & 0xffff;
    return (uint)uVar8;
  case 0xa4:
    *(undefined1 *)(puVar23 + 0x34) = 6;
    *(undefined1 *)((int)puVar23 + 0x69) = *(undefined1 *)(puVar23 + 0x34);
    *(undefined1 *)(puVar23 + 0x18) = 2;
    return in_D0;
  case 0xa6:
    if ((short)uVar8 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto code_r0x0000b82c;
  case 0xa8:
    *(undefined1 *)(puVar23 + 0x18) = 1;
code_r0x0000b82c:
    *(undefined1 *)(puVar23 + 0x34) = 6;
    uVar6 = paleta_carrega_alvo();
    *(undefined1 *)(extraout_A0_41 + 0x69) = *(undefined1 *)(extraout_A0_41 + 0x68);
    return uVar6;
  case 0xaa:
    sub_08444();
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
    return uVar6;
  case 0xac:
    sub_092c8();
    bVar12 = *(byte *)(extraout_A0_13 + 0x31);
    *(byte *)(extraout_A0_13 + 0x31) = bVar12 | 8;
    if ((bVar12 & 8) == 0) {
      iVar13 = extraout_A0_13;
      if (*(short *)(extraout_A0_13 + 0x32) < 0) {
        sub_0997e();
        iVar13 = extraout_A0_14;
      }
      *(byte *)(iVar13 + 1) = *(byte *)(iVar13 + 1) & 0xfb;
      *(undefined1 *)(iVar13 + 10) = 2;
      if (*(ushort *)(iVar13 + 0x24) < 6) goto LAB_00009a86;
      *(undefined2 *)(iVar13 + 0x24) = 6;
    }
    else {
      bVar12 = *(byte *)(extraout_A0_13 + 0x31);
      *(byte *)(extraout_A0_13 + 0x31) = bVar12 | 0x10;
      if ((bVar12 & 0x10) != 0) {
        uVar6 = sub_095e8();
        *(byte *)(extraout_A0_15 + 0x31) = *(byte *)(extraout_A0_15 + 0x31) | 4;
        *(undefined2 *)(extraout_A0_15 + 0xc) = 0x1010;
        if (*(short *)(extraout_A0_15 + 0x32) < 0) {
          *(undefined2 *)(extraout_A0_15 + 0x30) = 0x600;
          return uVar6;
        }
        goto LAB_00009a32;
      }
    }
    som_toca();
    iVar13 = extraout_A0_18;
LAB_00009a86:
    *(short *)(iVar13 + 0x24) =
         -CONCAT11((char)((ushort)*(undefined2 *)(iVar13 + 0x24) >> 8),
                   (char)*(undefined2 *)(iVar13 + 0x24) + -1);
    uVar6 = 0x4000;
    if (-1 < *(short *)(iVar13 + 0x1c)) {
      uVar6 = 0xffffc000;
    }
    *(int *)(iVar13 + 0x1c) = uVar6 + *(int *)(iVar13 + 0x1c);
    return uVar6;
  case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb5:
    ponto_ao_lado_do_alvo();
    uVar6 = vai_ao_ponto();
    if (!(bool)uVar36) {
      *(undefined2 *)(extraout_A0_62 + 0x30) = 0x100;
      return uVar6;
    }
    uVar6 = move_com_colisao();
    return uVar6;
  case 0xb6:
    goto code_r0x0000a4f6;
  case 0xb7:
    goto code_r0x0000cf90;
  case 0xb8:
LAB_0000b5dc:
    do {
      sub_0b9ba();
      unaff_D7w = unaff_D7w + -1;
    } while (unaff_D7w != -1);
    sub_0b9ba();
    sVar17 = 1;
    do {
      sub_0b9ba();
      sVar17 = sVar17 + -1;
    } while (sVar17 != -1);
    unaff_D7w = 0;
    if ((DAT_00a10001 & 0x80) == 0) {
      unaff_D7w = 1;
    }
LAB_0000b636:
    objeto_acha_livre();
    *extraout_A1_01 = 0x8e;
    extraout_A1_01[0x58] = (char)unaff_D7w;
    objeto_acha_livre();
    *extraout_A1_02 = 0x6e;
    extraout_A1_02[0x58] = 1;
    objeto_acha_livre();
    *extraout_A1_03 = 0x6f;
    extraout_A1_03[0x58] = 1;
    sVar17 = 4;
    do {
      objeto_acha_livre();
      *extraout_A1_04 = *(undefined1 *)(sVar17 + 0xb6d8);
      extraout_A1_04[0x58] = 1;
      sVar17 = sVar17 + -1;
    } while (sVar17 != -1);
    if ((DAT_00a10001 & 0x80) == 0) {
      objeto_acha_livre();
      *extraout_A1_05 = 0x80;
      extraout_A1_05[0x58] = 1;
      uVar6 = objeto_acha_livre();
      *extraout_A1_06 = 0x88;
    }
    else {
      objeto_acha_livre();
      *extraout_A1_07 = 0x75;
      extraout_A1_07[0x58] = 1;
      uVar6 = objeto_acha_livre();
      *extraout_A1_08 = 0x76;
      extraout_A1_08[0x58] = 1;
    }
    DAT_fffffa0e = 2;
    return uVar6;
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
    goto LAB_0000b5dc;
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc1:
    bVar34 = (byte)((byte)unaff_D2 | 1) == 0;
    uVar6 = escolhe_alvo_mais_proximo();
    if (!bVar34) {
      uVar6 = anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_60 + 0xd) = 1;
      *(undefined2 *)(extraout_A0_60 + 100) = 0x200;
      *(undefined1 *)(extraout_A0_60 + 0x50) = 0x60;
      cVar3 = *(char *)(extraout_A0_60 + 0x50) + -1;
      *(char *)(extraout_A0_60 + 0x50) = cVar3;
      uVar35 = cVar3 == '\0';
      if ((bool)uVar35) {
        *(undefined2 *)(extraout_A0_60 + 0x30) = 0x800;
        return uVar6;
      }
      uVar6 = sub_0e7b0();
      if ((bool)uVar35) {
        vira_para_o_alvo();
        ponto_ao_lado_com_recuo();
        uVar6 = vai_ao_ponto();
        bVar34 = true;
        if ((bool)uVar35) goto code_r0x00009e68;
        *(undefined2 *)(extraout_A0_61 + 0x30) = 0xa00;
      }
    }
    return uVar6;
  case 0xc4:
    *unaff_A6 = *unaff_A6 | 0x43f9;
    uVar6 = sub_0b1da();
    *(char *)(extraout_A0_49 + 10) = *(char *)(extraout_A0_49 + 10) + '\x01';
    if (*(char *)(extraout_A0_49 + 0x58) != '\0') {
      *(undefined2 *)(extraout_A0_49 + 0x10) = 0xf8;
      *(undefined1 *)(extraout_A0_49 + 0x30) = 2;
    }
    return uVar6;
  case 0xc5:
  case 0xd5:
    *(byte *)unaff_A2 =
         *(char *)unaff_A2 +
         ((CARRY1(bVar10,bVar10) + bVar10 * '\x04') -
         ((char)uVar1 - (CARRY2(uVar9,uVar9) + (bVar12 | 0x28)))) + CARRY1(bVar10,bVar10) +
         CARRY1(bVar10,bVar10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 200:
  case 0xcc:
    if (((bool)uVar36) && (*(char *)(puVar23 + 0x20) != '\0')) {
      if (cVar21 == '\x03') {
        uRam0000a55c = 0x101;
      }
      *(byte *)(puVar23 + 0x1d) = *(byte *)(puVar23 + 0x1d) & 0xfe;
      sub_07424();
    }
    else if (cVar21 != '\x05') {
      if (cVar21 == '\x03') {
LAB_0000743a:
        sRam0000a55e = 0;
        uRam0000a55c = uRam0000a55c & 0xff;
        return in_D0;
      }
      if (cVar21 == '\x01') {
        if ((*(char *)puVar23 != 'E') || (*(char *)(puVar23 + 0x20) != '\0')) {
          uRam0000a55c = CONCAT11(uRam0000a55c._0_1_,1);
          return in_D0;
        }
        goto LAB_0000743a;
      }
      if (cVar21 != '\x02') {
        return in_D0;
      }
    }
    sub_07e54();
    uVar19 = 0xfffa;
    if (*extraout_A0_01 == 'E') {
      uVar19 = 0xfff6;
    }
    *(undefined2 *)(extraout_A0_01 + 0x24) = uVar19;
    sub_06aca();
    extraout_A0_02[0xe] = *(ushort *)((short)uVar20 + 0x7444);
    *(undefined1 *)(extraout_A0_02 + 0x18) = 2;
    uVar8 = 2;
    if (*(char *)extraout_A0_02 != 'E') {
      uVar8 = uVar20 + 2;
    }
    puVar26 = *(ushort **)(extraout_A0_02 + 2);
    puVar23 = extraout_A0_02;
    break;
  case 0xc9:
    _DAT_ffffde08 = 0;
    _DAT_ffffde0a = 0x202;
    unaff_D6 = 0x19;
    _DAT_ffffde20 = 0x520e0003;
    _DAT_ffffde24 = 1;
    unaff_A2 = (ushort *)0xff9000;
sub_121f2:
    unaff_D2 = 0x86d7;
    unaff_D3 = 0x84c0;
    bVar37 = (DAT_ffffff44 & 0x80) == 0;
code_r0x00012200:
    if (!bVar37) {
      unaff_D3 = 0x87c0;
    }
LAB_00012206:
    sub_1221e();
    sub_1221e();
code_r0x0001220a:
    uVar8 = (ushort)unaff_D2;
    sVar17 = (short)unaff_D3;
    uVar9 = (ushort)unaff_D6;
    sub_1221e();
    pbVar31 = extraout_A1_22;
    if ((DAT_ffffff44 & 0x80) != 0) {
code_r0x00012214:
      uVar8 = (ushort)unaff_D2;
      sVar17 = (short)unaff_D3;
      uVar9 = (ushort)unaff_D6;
      sub_1221e();
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar31 = extraout_A1_23;
    }
    do {
      bVar12 = *pbVar31;
      if (bVar12 == 0) {
        uVar6 = 0x86d7;
      }
      else if (bVar12 == 0xfb) {
        uVar6 = 0x87e7;
      }
      else {
        if (bVar12 == 0xfe) {
          while (bVar12 = (char)uVar9 - 1, uVar9 = (ushort)bVar12, -1 < (int)((uint)bVar12 << 0x18))
          {
            *unaff_A2 = uVar8;
            unaff_A2 = unaff_A2 + 1;
          }
          return 0xfe;
        }
        if (bVar12 == 0xfc) {
          uVar6 = 0x87ed;
        }
        else if (bVar12 == 0xfd) {
          uVar6 = 0x87ee;
        }
        else {
          uVar6 = (uint)(ushort)(sVar17 + (ushort)bVar12);
        }
      }
      *unaff_A2 = (ushort)uVar6;
      bVar12 = (char)uVar9 - 1;
      uVar9 = (ushort)bVar12;
      pbVar31 = pbVar31 + 1;
      unaff_A2 = unaff_A2 + 1;
    } while (bVar12 != 0);
    return uVar6;
  case 0xcd:
    puVar23[0xc] = 0x80;
    puVar23[0x12] = 0xfff7;
    puVar23[0x13] = 0;
    puVar23[0xe] = 0xffff;
    puVar23[0xf] = 0;
    puVar23[0x2a] = 0x18;
    bVar34 = (*(byte *)((short)puVar23[0x21] + 9) & 2) == 0;
    if (!bVar34) {
      puVar23[0x2a] = 0xfff8;
    }
    uVar6 = contato_testa();
    if (bVar34) {
LAB_0000fd16:
      puVar28 = extraout_A0_68;
      if (jogadores_ativos == '\0') goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_68 + 0x31) = *(byte *)((int)extraout_A0_68 + 0x31) & 0xfb;
    }
    else {
      if (cVar21 != '\x02') {
        *(undefined1 *)(extraout_A1_19 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_19 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar12 = *(byte *)((int)extraout_A0_68 + 0x31);
      *(byte *)((int)extraout_A0_68 + 0x31) = bVar12 | 4;
      if ((bVar12 & 4) == 0) {
        sub_00e46();
        *extraout_A1_20 = 0x28;
        if (_fase == 4) {
          extraout_A1_20[1] = extraout_A1_20[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_20 + 0x42) = *(undefined2 *)(extraout_A0_70 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_21 + 4) = *(undefined4 *)(extraout_A0_71 + 4);
        *(undefined2 *)(extraout_A1_21 + 0xe) = *(undefined2 *)(extraout_A0_71 + 0xe);
        *(undefined2 *)(extraout_A1_21 + 8) = *(undefined2 *)(extraout_A0_71 + 8);
        *(undefined2 *)(extraout_A1_21 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_21 + 0x24) = 0xfffa0000;
        uVar6 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_71 + 0x42) + 9) & 2) == 0) {
          uVar6 = 0xfffffffc;
        }
        *(short *)(extraout_A1_21 + 0x1c) = (short)uVar6;
        return uVar6;
      }
    }
    pcVar27 = (char *)(int)*(short *)((int)extraout_A0_68 + 0x42);
    puVar28 = extraout_A0_68;
    if (*pcVar27 == '\'') {
      *(undefined2 *)(extraout_A0_68 + 5) = *(undefined2 *)(pcVar27 + 0x14);
      *(short *)(extraout_A0_68 + 5) = *(short *)(extraout_A0_68 + 5) + 8;
      *(undefined2 *)(extraout_A0_68 + 4) = *(undefined2 *)(pcVar27 + 0x10);
      extraout_A0_68[4] = extraout_A0_68[0x15] + extraout_A0_68[4];
      extraout_A0_68[0x15] = extraout_A0_68[7] + extraout_A0_68[0x15];
      if ((*(byte *)((int)extraout_A0_68 + 0x31) & 2) == 0) {
        uVar6 = gravidade_e_chao();
        if (*(ushort *)(extraout_A0_69 + 6) < 0x80) {
          return uVar6;
        }
        pcVar27 = (char *)(int)*(short *)((int)extraout_A0_69 + 0x42);
        if ((*(short *)(pcVar27 + 8) != 0) &&
           (puVar28 = extraout_A0_69, *(short *)(pcVar27 + 8) != 2)) {
LAB_0000fe3e:
          *(undefined2 *)(puVar28 + 0xc) = 0x300;
          return uVar6;
        }
        *(byte *)((int)extraout_A0_69 + 0x31) = *(byte *)((int)extraout_A0_69 + 0x31) | 2;
        extraout_A0_69[7] = 0x40000;
        puVar28 = extraout_A0_69;
      }
      sVar17 = 0x18;
      if ((pcVar27[9] & 2U) != 0) {
        sVar17 = -8;
      }
      uVar8 = sVar17 + *(short *)(pcVar27 + 0x10);
      if ((short)uVar8 <= *(short *)(puVar28 + 4)) {
        if (pcVar27[0x30] == '\v') {
          bVar12 = pcVar27[0x31];
          pcVar27[0x31] = bVar12 | 4;
          if ((bVar12 & 4) != 0) {
            pcVar27[0x31] = pcVar27[0x31] | 8;
            *(undefined2 *)(puVar28 + 4) = *(undefined2 *)(pcVar27 + 0x10);
            uVar6 = 0xfffffff1;
            if ((pcVar27[9] & 2U) != 0) {
              uVar6 = 0xf;
            }
            *(short *)(puVar28 + 4) = (short)uVar6 + *(short *)(puVar28 + 4);
            *(undefined2 *)(puVar28 + 0xc) = 0x400;
            return uVar6;
          }
          *(undefined2 *)(puVar28 + 0xc) = 0x200;
          return (uint)uVar8;
        }
        *(undefined2 *)(puVar28 + 0xc) = 0x100;
      }
      return (uint)uVar8;
    }
    goto objeto_apaga;
  case 0xd0:
    return 0;
  case 0xd1:
    if (((bool)uVar36) &&
       (bVar12 = DAT_fffffa4b & 1, DAT_fffffa4b = DAT_fffffa4b & 0xfe, bVar12 == 0)) {
      if (DAT_ffffff34 != '\0') {
        DAT_ffffff34 = 0;
        _fase = 5;
        _modo = 0x28;
        return 0;
      }
      _modo = 0x18;
      return 0;
    }
    uVar6 = 0xc;
    if ((demo & 0x80) != 0) {
      uVar6 = 0;
    }
    _modo = (short)uVar6;
    demo = 0;
    return uVar6;
  case 0xd4:
LAB_00009a32:
    uVar6 = sub_092c8();
    iVar13 = extraout_A0_16;
    if ((*(byte *)(extraout_A0_16 + 1) & 4) == 0) {
      if (DAT_fffffa1a != '\0') {
        return uVar6;
      }
      bVar12 = sorteia();
      bVar12 = (bVar12 & 3) * '\x02' + 3;
      uVar6 = (uint)bVar12;
      *(byte *)(extraout_A0_17 + 0xd) = bVar12;
      *(byte *)(extraout_A0_17 + 1) = *(byte *)(extraout_A0_17 + 1) | 4;
      iVar13 = extraout_A0_17;
    }
    if (*(char *)(iVar13 + 10) == '\x04') {
      *(undefined2 *)(iVar13 + 0x30) = 0x100;
    }
    return uVar6;
  case 0xd8:
    goto code_r0x0000a652;
  case 0xd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
  case 0xe9:
    return in_D0;
  case 0xe0:
    *puVar23 = *puVar23 | 0x7e00;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(ushort **)(extraout_A1_12 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_12 + 0x58) = 2;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(ushort **)(extraout_A1_13 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_13 + 0x58) = 3;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(ushort **)(extraout_A1_14 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_14 + 0x58) = 0;
    sub_0c336();
    sub_0c336();
    sub_0c336();
    in_D0 = sub_0c336();
    in_A0 = extraout_A0_48;
    goto code_r0x000103d0;
  case 0xe1:
    uVar6 = uVar8 | 0x18;
    if ((bVar11 | 0x18) != 0) {
      uVar6 = (uint)CONCAT11(uVar35,controle1_aperta);
      DAT_fffffa47 = controle1_aperta | DAT_fffffa47;
      if ((DAT_fffffa47 & 0x80) != 0) goto LAB_00010d6e;
    }
    if ((_jogadores_ativos & 0x200) == 0) {
      DAT_fffffa47 = 0;
      DAT_fffffa48 = 0;
      return uVar6;
    }
    uVar6 = (uint)controle2_aperta;
    DAT_fffffa48 = controle2_aperta | DAT_fffffa48;
    if ((DAT_fffffa48 & 0x80) == 0) {
      DAT_fffffa47 = 0;
      DAT_fffffa48 = 0;
      return uVar6;
    }
LAB_00010d6e:
    if (demo == 0) {
      DAT_fffffa48 = 0;
      DAT_fffffa47 = 0;
      pausa = cVar21;
      som_fila = 0xbd;
      return uVar6;
    }
    if (saindo_da_fase == '\0') {
      demo = demo | 0x80;
      saindo_da_fase = 1;
      _passos_fade = 0x40;
      return uVar6;
    }
    return uVar6;
  case 0xe4:
    do {
      sub_0b9ba();
      in_stack_00000002 = in_stack_00000002 + -1;
    } while (in_stack_00000002 != -1);
    _camera_y = 0;
    _DAT_ffffe10e = 0;
    sVar17 = 7;
    do {
      sub_103d0();
      sVar17 = sVar17 + -1;
    } while (sVar17 != -1);
    *(undefined1 *)(extraout_A0_52 + 0x68) = 4;
    cena_ponteiro_paleta();
    fade_objeto_init();
    cena_ponteiro_paleta();
    uVar6 = fade_objeto_init();
    *(undefined1 *)(extraout_A0_53 + 0x30) = 2;
    return uVar6;
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
    *(byte *)(in_D0 + 0xa4c8) = *(byte *)(in_D0 + 0xa4c8) | 0x22;
    puVar23[0x34] = 0;
    anim_define_virado_ao_alvo();
    *(undefined2 *)(extraout_A0_58 + 0xc) = 0x301;
    *(undefined2 *)(extraout_A0_58 + 0x66) = 0x20;
    *(undefined2 *)(extraout_A0_58 + 100) = 0x500;
    bVar34 = false;
    uVar35 = 0;
    uVar6 = contato_troca_estado();
    if (!bVar34) {
      ponto_ao_lado_com_recuo();
      uVar6 = vai_ao_ponto();
      bVar34 = true;
      if ((bool)uVar35) goto code_r0x00009e68;
      *(undefined2 *)(extraout_A0_59 + 0x30) = 0x1100;
    }
    return uVar6;
  case 0xec:
    if (0x28 < (short)uVar8) {
      puVar23[0x18] = 0x100;
code_r0x0000f6aa:
      return in_D0;
    }
    puVar23[0x32] = 0x380;
    sVar17 = 0x28;
    if ((short)puVar23[8] <= (short)uRam0000a4f0) {
      sVar17 = -0x28;
    }
    uVar8 = sVar17 + puVar23[0x30];
    puVar23[0x30] = uVar8;
    bVar34 = (int)((uint)uVar8 << 0x10) < 0;
    uVar35 = uVar8 == 0;
    uVar6 = sub_0f7c0();
    if (!bVar34) {
      uVar6 = vai_ao_ponto();
      bVar34 = true;
      if ((bool)uVar35) goto code_r0x00009e68;
      *(undefined2 *)(extraout_A0_66 + 0x30) = 0x900;
    }
    return uVar6;
  case 0xed:
    return in_D0;
  case 0xf0:
    puVar23[0xc] = *(ushort *)
                    ((short)(CONCAT11(uVar35,*(undefined1 *)((int)puVar23 + 0x49)) * 2) + 0x6e06);
    puVar26 = (ushort *)0x6d2e6;
    goto sub_06abc;
  case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
sub_06abc:
    *(byte *)((int)puVar23 + 1) = *(byte *)((int)puVar23 + 1) | 0x40;
    uVar9 = 0;
    goto code_r0x0000b1d6;
  case 0xf5:
    goto code_r0x00010600;
  case 0xf8:
    while (uVar8 = (short)unaff_D2 - 1, unaff_D2 = (uint)uVar8, uVar8 != 0xffff) {
      bVar12 = *(byte *)puVar26;
      *(int *)puVar32 = *(int *)((int)unaff_A6 + (int)(short)((ushort)bVar12 << 3));
      *(undefined4 *)((int)(puVar32 + 2) + (int)(short)uVar14) =
           *(undefined4 *)((int)unaff_A6 + (short)((ushort)bVar12 << 3) + 4);
      puVar26 = (ushort *)((int)puVar26 + 1);
      puVar32 = puVar32 + 2;
    }
    if (jogadores_ativos == '\x03') {
      sub_078ae();
      sub_078ae();
      sub_078ae();
      sub_078ae();
      sub_078ae();
      in_D0 = sub_078ae();
      in_A0 = extraout_A0_04;
    }
    else {
      sub_078ae();
      in_D0 = sub_078ae();
      in_A0 = extraout_A0_03;
    }
    DAT_fffffa18 = 1;
    if (*(char *)in_A0 == 'E') {
      in_D0 = sub_095e8();
      in_A0 = extraout_A0_00;
    }
    goto code_r0x000103d0;
  case 0xf9:
    *(byte *)puVar32 = *(byte *)puVar32 | 0x28;
    *(byte *)puVar23 = *(byte *)puVar23 | 0x28;
    *(byte *)puVar32 = *(byte *)puVar32 | 0x3c;
    uVar6 = (uint)CONCAT11(uVar35,bVar11 + 0x46);
    *(uint *)puVar32 = *(int *)puVar32 - unaff_D3;
    *(uint *)(puVar23 + 0xe) = uVar6;
    *(int *)(puVar23 + 0x10) = iVar13;
    return uVar6;
  case 0xfc:
    iVar13 = (int)puVar23 + 1;
    *(byte *)puVar23 = *(byte *)puVar23 | 0x26;
code_r0x00007b7c:
    sVar17 = *(short *)(iVar13 + 0x54) + 2;
    *(short *)(iVar13 + 0x54) = sVar17;
    bVar34 = sVar17 == 0;
    uVar6 = sub_07e92();
    iVar13 = extraout_A0_08;
    if (bVar34) {
      *(undefined1 *)unaff_A6 = 0x43;
      unaff_A6[8] = *(ushort *)(extraout_A0_08 + 0x10);
      unaff_A6[10] = *(ushort *)(extraout_A0_08 + 0x14);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_08 + 0x18);
      unaff_A6[0x28] = (ushort)extraout_A0_08;
    }
LAB_00007ba2:
    if (*(ushort *)(iVar13 + 0x18) < 0xa0) {
      return uVar6;
    }
    *(undefined4 *)(iVar13 + 0x24) = 0xfffd0000;
    *(undefined1 *)(iVar13 + 0x52) = 0;
    *(char *)(iVar13 + 0x30) = *(char *)(iVar13 + 0x30) + '\x01';
    treme_a_tela();
    uVar6 = 4;
    psVar24 = (short *)0xfffffb24;
    do {
      if (extraout_A0_09 == *psVar24) {
        *psVar24 = 0;
        _DAT_fffffb22 = _DAT_fffffb22 + -1;
        return uVar6;
      }
      uVar8 = (short)uVar6 - 1;
      uVar6 = (uint)uVar8;
      psVar24 = psVar24 + 1;
    } while (uVar8 != 0xffff);
    return 0xffff;
  case 0xfd:
    return in_D0;
  }
  goto code_r0x0000b1a2;
code_r0x0000a652:
  do {
    uVar6 = nemesis_para_vram();
    do {
      uVar7 = uVar6 << 0x18 | uVar6 >> 8;
      uVar8 = (short)unaff_D2 - 1;
      unaff_D2 = (uint)uVar8;
      if (uVar8 == 0xffff) {
        return uVar7;
      }
      uVar4 = uVar6 >> 8;
      uVar5 = uVar6 >> 8;
      uVar6 = uVar7;
    } while ((char)uVar4 == '\0');
    *unaff_A5 = *(undefined4 *)((short)(((ushort)uVar5 & 0xff) << 3) + 0xa65a);
  } while( true );
code_r0x0000cf90:
  in_A0 = puVar23;
  goto code_r0x000103d0;
code_r0x0000a4a8:
  unaff_D2 = unaff_D2 & 0xfffffffe;
  goto code_r0x0000a4ac;
sub_09d56:
  if (puVar25 == &jogador1) {
LAB_00009d6e:
    uVar6 = sub_092c8();
    cVar21 = *(char *)(extraout_A0_19 + 0x47) + -1;
    *(char *)(extraout_A0_19 + 0x47) = cVar21;
    if (cVar21 == '\0') {
      cVar21 = *(char *)(extraout_A0_19 + 0x46) + -1;
      *(char *)(extraout_A0_19 + 0x46) = cVar21;
      if (cVar21 == '\0') {
        _DAT_fffffb1e = _DAT_fffffb1e + -1;
        if (((((DAT_fffffa05 & 4) != 0) && (sub_09dc0(), (DAT_fffffa05 & 8) != 0)) &&
            (_DAT_fffffb1e == 0)) && ((DAT_fffffa05 & 0x40) == 0)) {
          DAT_fffffa05 = 0;
          _onda_estado = 0;
        }
        soma_pontos_do_inimigo();
        puVar28 = extraout_A0_20;
objeto_apaga:
        sVar17 = 0x1f;
        do {
          *puVar28 = 0;
          sVar17 = sVar17 + -1;
          puVar28 = puVar28 + 1;
        } while (sVar17 != -1);
        return 0;
      }
      *(byte *)(extraout_A0_19 + 1) = *(byte *)(extraout_A0_19 + 1) ^ 1;
      *(undefined1 *)(extraout_A0_19 + 0x47) = 3;
    }
    return uVar6;
  }
  if (puVar25 == &jogador2) {
    *(byte *)((int)puVar23 + 0x39) = *(byte *)((int)puVar23 + 0x39) | 0x80;
    goto LAB_00009d6e;
  }
  puVar25 = (undefined1 *)(int)(short)puVar23[0x21];
  goto sub_09d56;
code_r0x0000f808:
  while( true ) {
    *(undefined4 *)(puVar26 + 2) = *(undefined4 *)(puVar23 + 2);
    puVar26[7] = puVar23[7];
    puVar26[0x21] = puVar23[0x21];
    puVar26[0x19] = puVar23[0x19];
    puVar26[0x38] = puVar23[0x38];
    *(undefined1 *)((int)puVar26 + 0x41) = *(undefined1 *)((int)puVar23 + 0x41);
    *(undefined1 *)((int)puVar26 + 0x49) = *(undefined1 *)((int)puVar23 + 0x49);
    *(undefined1 *)((int)puVar26 + 0x39) = *(undefined1 *)((int)puVar23 + 0x39);
    *(undefined4 *)(puVar26 + 0x33) = *(undefined4 *)(puVar23 + 0x33);
    uVar6 = 0x20;
    sVar17 = 0;
    cVar21 = (char)unaff_D7w;
    *(char *)((int)puVar26 + 0x41) = cVar21 + *(char *)((int)puVar26 + 0x41);
    *(char *)(puVar26 + 0x20) = cVar21;
    if (cVar21 == '\0') {
      uVar6 = 0x40;
      sVar17 = 2;
    }
    if (_fase == 4) {
      *(byte *)((int)puVar26 + 1) = *(byte *)((int)puVar26 + 1) | 0x10;
    }
    puVar26[8] = (short)uVar6 + puVar26[8];
    puVar26[0x18] = 0x800;
    _DAT_fffffb1e = _DAT_fffffb1e + 1;
    *(short *)((int)puVar23 + sVar17 + 0x72) = (short)puVar26;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) break;
    sub_00e46();
    *extraout_A1_17 = 0x2a;
    extraout_A1_17[1] = extraout_A1_17[1] | 8;
    sub_09328();
    puVar23 = extraout_A0_67;
    puVar26 = extraout_A1_18;
  }
  return uVar6;
code_r0x0000d65c:
  while( true ) {
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      *(undefined1 *)puVar23 = 0x22;
      *(undefined1 *)(puVar23 + 0x20) = 0;
      puVar23[0x18] = 0x100;
      return in_D0;
    }
    if (*(char *)puVar26 == '\0') break;
    puVar26 = puVar26 + 0x40;
  }
  uStack_2 = (ushort)puVar26;
  sub_095e8();
  if (_DAT_fffffb22 != 0) {
    sub_095e8();
  }
  *(byte *)puVar26 = bVar11;
  *(byte *)((int)puVar26 + 1) = *(byte *)((int)puVar26 + 1) | 8;
  puVar26[0x29] = (ushort)puVar23;
  puVar23[0x35] = uStack_2;
  *(undefined1 *)((int)puVar26 + 0x51) = 1;
  *(byte *)(puVar23 + 0x24) = *(byte *)(puVar23 + 0x24) | 8;
  return in_D0;
code_r0x0000b4ee:
  while (unaff_D7w = unaff_D7w + -1, unaff_D7w != -1) {
    sub_10496();
  }
  cena_kosinski_carrega();
code_r0x0000b500:
  sVar17 = 7;
  do {
    sub_103d0();
    sVar17 = sVar17 + -1;
  } while (sVar17 != -1);
  sub_103d0();
  sub_103d0();
  cena_kosinski_carrega();
  cena_kosinski_carrega();
  sVar17 = 1;
  do {
    sub_0b9ba();
    sVar17 = sVar17 + -1;
  } while (sVar17 != -1);
  sub_3f65e();
  uVar6 = arte_carrega();
  return uVar6;
sub_0bc04:
  *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 10;
code_r0x0000bc0a:
  in_A0[0xc] = 0x4c;
code_r0x0000bc10:
  in_A0[8] = 0x8c;
  in_A0[0xe] = 0xffff;
  in_A0[0xf] = 0xe800;
  puVar26 = (ushort *)0x3ed66;
code_r0x0000bc24:
  in_D1 = 0x61bd;
  puVar23 = in_A0;
code_r0x0000bc28:
  uVar9 = (ushort)in_D1;
code_r0x0000b1d6:
  uVar8 = 0;
anim_define_e_avanca:
  *(char *)(puVar23 + 0x18) = *(char *)(puVar23 + 0x18) + '\x01';
  *(ushort **)(puVar23 + 2) = puVar26;
  puVar23[7] = uVar9;
code_r0x0000b1a2:
  puVar23[4] = uVar8;
  *(undefined1 *)(puVar23 + 5) = 0;
  sVar17 = *(short *)((int)puVar26 + (int)(short)uVar8);
  puVar25 = (undefined1 *)((int)puVar26 + sVar17 + 1);
  *(undefined1 *)(puVar23 + 6) = *puVar25;
  *(undefined1 *)((int)puVar23 + 0xd) = *puVar25;
  uVar8 = *(ushort *)((int)puVar26 + sVar17 + 2);
  in_D0 = uVar8 & 0xffff7fff;
  puVar25 = puVar25 + (short)in_D0;
  if ((uVar8 & 0x8000) != 0) {
    puVar25 = puVar25 + 2;
  }
  puVar26 = (ushort *)(puVar25 + 1);
  *(undefined1 *)(puVar23 + 1) = *puVar25;
code_r0x0000b1d0:
  *(undefined1 *)((int)puVar23 + 3) = *(undefined1 *)puVar26;
  return in_D0;
code_r0x00009e68:
  cenario_colisao_le();
  if (bVar34) {
    sub_09f96();
    sub_0a00e();
    iVar13 = extraout_A0_22;
code_r0x0000973e:
    *(int *)(iVar13 + 0x24) = *(int *)(iVar13 + 0x24) + 0x12000;
    if (((*(byte *)(iVar13 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar13 + 0x24))) {
      *(undefined4 *)(iVar13 + 0x24) = 0x100000;
    }
    iVar2 = *(int *)(iVar13 + 0x24) + *(int *)(iVar13 + 0x18);
    *(int *)(iVar13 + 0x18) = iVar2;
    bVar34 = iVar2 == 0;
    cenario_colisao_le();
    if (bVar34) {
      if (0xff < (short)uVar20) {
        extraout_A0_11[1] = extraout_A0_11[1] | 0x10;
      }
      if (*(short *)(extraout_A0_11 + 0x18) < 0xfc) {
        return 0;
      }
    }
    else if (*(short *)(extraout_A0_11 + 0x18) < 0xfd) {
      if (((*(ushort *)(extraout_A0_11 + 8) & 0xfffd) == 4) &&
         (0xd < (ushort)(*(short *)(extraout_A0_11 + 0x18) - uVar20))) {
        if (uVar20 != 0) {
          return 0;
        }
      }
      else {
        *(ushort *)(extraout_A0_11 + 0x18) = uVar20;
        if (uVar20 != 0) {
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
  if (cVar21 == '\x02') {
    *(short *)(extraout_A0_21 + 0x10) = *(short *)(extraout_A0_21 + 0x10) + 1;
  }
  if (cVar21 == '\x03') {
    *(short *)(extraout_A0_21 + 0x10) = *(short *)(extraout_A0_21 + 0x10) + -1;
  }
  if (_fase == 6) {
    if ((((*(int *)(extraout_A0_21 + 0x1c) == 0) || (*(int *)(extraout_A0_21 + 0x1c) < 0)) &&
        (iVar13 = extraout_A0_21, *(int *)(extraout_A0_21 + 0x20) < 0)) ||
       (uVar6 = sub_0ad18(), iVar13 = extraout_A0_25, (short)uVar20 < 0xf1)) {
      uVar35 = *(int *)(iVar13 + 0x1c) == 0;
      if ((*(int *)(iVar13 + 0x1c) < 0) &&
         (uVar35 = *(int *)(iVar13 + 0x20) == 0, *(int *)(iVar13 + 0x20) < 0)) {
        uVar6 = sub_0ad30();
        iVar13 = extraout_A0_26;
        if (uVar20 == 0) goto LAB_00009f0a;
        uVar35 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      uVar6 = colisao_com_objetos();
      iVar13 = extraout_A0_24;
      if ((bool)uVar35) {
        return uVar6;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_21 + 0x20) == 0) {
      bVar34 = true;
    }
    else {
      bVar34 = false;
      if (*(int *)(extraout_A0_21 + 0x20) < 0) {
        bVar34 = false;
      }
    }
    uVar6 = sub_0ad30();
    iVar13 = extraout_A0_23;
    if (bVar34) goto LAB_00009f1a;
    uVar35 = false;
    if (uVar20 != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar13 + 0x30) == '\a') {
    *(undefined2 *)(iVar13 + 0x30) = 0x100;
    return uVar6;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar13 + 0x30) = 0x700;
  return uVar6;
}

/* 0x0BC04  */
void sub_0bc04(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 10;
  *(undefined2 *)(in_A0 + 0x18) = 0x4c;
  *(undefined2 *)(in_A0 + 0x10) = 0x8c;
  *(undefined4 *)(in_A0 + 0x1c) = 0xffffe800;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x3ed66;
  *(undefined2 *)(in_A0 + 0xe) = 0x61bd;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0003ed66;
  puVar3 = (undefined1 *)(iVar2 + 0x3ed67);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x3ed68);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x0BC2E  */
void sub_0bc2e(void)

{
  ushort uVar1;
  undefined4 *in_A0;
  int extraout_A0;
  
  if (*(char *)(in_A0 + 0x16) != '\0') {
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
  if (*(ushort *)(in_A0 + 4) < 0x47) {
    *(undefined2 *)(in_A0 + 4) = 0xf0;
    uVar1 = sorteia();
    *(undefined2 *)(extraout_A0 + 0x18) = 0x40;
    *(short *)(extraout_A0 + 0x18) = (uVar1 & 0xf) + *(short *)(extraout_A0 + 0x18);
    return;
  }
  in_A0[4] = in_A0[7] + in_A0[4];
  in_A0[5] = in_A0[8] + in_A0[5];
  in_A0[6] = in_A0[9] + in_A0[6];
  return;
}

/* 0x0BC5C  */
/* falhou: Exception while decompiling 0000bc5c: Decompiler process died
 */

/* 0x0BC72  */
void sub_0bc72(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 10;
  *(undefined2 *)(in_A0 + 0x18) = 0x44;
  *(undefined2 *)(in_A0 + 0x10) = 0x9e;
  *(undefined4 *)(in_A0 + 0x1c) = 0xfffff900;
  sub_0b1d6();
  *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
  return;
}

/* 0x0BCA2  */
/* falhou: Exception while decompiling 0000bca2: Decompiler process died
 */

/* 0x0BCB8  */
void sub_0bcb8(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  undefined1 *puVar3;
  int extraout_A1;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 10;
  objeto_acha_livre();
  *(undefined1 *)(extraout_A1 + 0x37) = 1;
  *(undefined2 *)(extraout_A0 + 0x18) = 100;
  *(undefined2 *)(extraout_A0 + 0x10) = 0xbe;
  *(undefined4 *)(extraout_A0 + 0x24) = 0x400;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0 + 4) = 0x3ed66;
  *(undefined2 *)(extraout_A0 + 0xe) = 0x61bd;
  *(undefined2 *)(extraout_A0 + 8) = 2;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar2 = (int)sRam0003ed68;
  puVar3 = (undefined1 *)(iVar2 + 0x3ed67);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x3ed68);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0 + 3) = puVar3[1];
  return;
}

/* 0x0BCF0  */
void sub_0bcf0(void)

{
  int in_A0;
  undefined4 *extraout_A0;
  int extraout_A1;
  
  if (*(ushort *)(in_A0 + 0x18) < 0x79) {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return;
  }
  objeto_acha_livre();
  *(undefined1 *)(extraout_A1 + 0x5a) = 1;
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

/* 0x0BD10  */
/* falhou: Exception while decompiling 0000bd10: Decompiler process died
 */

/* 0x0BD2C  */
void sub_0bd2c(void)

{
  int iVar1;
  byte bVar2;
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  *(undefined2 *)(in_A0 + 0x54) = 200;
  *(undefined1 *)(in_A0 + 0x30) = 1;
  bVar2 = *(byte *)(in_A0 + 0x59);
  *(char *)(in_A0 + 0x59) = *(char *)(in_A0 + 0x59) + '\x01';
  iVar1 = (int)(short)((ushort)bVar2 << 4);
  _DAT_fffff446 = *(undefined4 *)(iVar1 + 0x3f4fe);
  _DAT_fffff44a = *(undefined4 *)(iVar1 + 0x3f502);
  _DAT_fffff44e = *(undefined4 *)(iVar1 + 0x3f506);
  _DAT_fffff452 = *(undefined4 *)(iVar1 + 0x3f50a);
  return;
}

/* 0x0BD42  */
void sub_0bd42(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  
  sVar3 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar3;
  if (sVar3 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 200;
    *(undefined1 *)(in_A0 + 0x30) = 2;
    sub_0be2e();
    bVar2 = *(byte *)(extraout_A0 + 0x59);
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + '\x01';
    iVar1 = (int)(short)((ushort)bVar2 << 4);
    _DAT_fffff446 = *(undefined4 *)(iVar1 + 0x3f4fe);
    _DAT_fffff44a = *(undefined4 *)(iVar1 + 0x3f502);
    _DAT_fffff44e = *(undefined4 *)(iVar1 + 0x3f506);
    _DAT_fffff452 = *(undefined4 *)(iVar1 + 0x3f50a);
    return;
  }
  return;
}

/* 0x0BD5E  */
void sub_0bd5e(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  ushort *unaff_A6;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 200;
    *(undefined1 *)(in_A0 + 0x30) = 3;
    *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar1 = *unaff_A6;
      *(ushort *)
       ((short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2) + -0xc00) =
           uVar1 & 0xeee;
      unaff_A6 = unaff_A6 + 1;
    } while ((uVar1 & 1) == 0);
    return;
  }
  return;
}

/* 0x0BD76  */
void sub_0bd76(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  
  sVar3 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar3;
  if (sVar3 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 100;
    *(undefined1 *)(in_A0 + 0x30) = 4;
    bVar2 = *(byte *)(in_A0 + 0x59);
    *(char *)(in_A0 + 0x59) = *(char *)(in_A0 + 0x59) + '\x01';
    iVar1 = (int)(short)((ushort)bVar2 << 4);
    _DAT_fffff446 = *(undefined4 *)(iVar1 + 0x3f4fe);
    _DAT_fffff44a = *(undefined4 *)(iVar1 + 0x3f502);
    _DAT_fffff44e = *(undefined4 *)(iVar1 + 0x3f506);
    _DAT_fffff452 = *(undefined4 *)(iVar1 + 0x3f50a);
    return;
  }
  return;
}

/* 0x0BD8E  */
void sub_0bd8e(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  
  sVar3 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar3;
  if (sVar3 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 0x230;
    *(undefined1 *)(in_A0 + 0x30) = 5;
    sub_0be2e();
    bVar2 = *(byte *)(extraout_A0 + 0x59);
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + '\x01';
    iVar1 = (int)(short)((ushort)bVar2 << 4);
    _DAT_fffff446 = *(undefined4 *)(iVar1 + 0x3f4fe);
    _DAT_fffff44a = *(undefined4 *)(iVar1 + 0x3f502);
    _DAT_fffff44e = *(undefined4 *)(iVar1 + 0x3f506);
    _DAT_fffff452 = *(undefined4 *)(iVar1 + 0x3f50a);
    return;
  }
  return;
}

/* 0x0BDAA  */
void sub_0bdaa(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  ushort *unaff_A6;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    *(undefined1 *)(in_A0 + 0x30) = 6;
    *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar1 = *unaff_A6;
      *(ushort *)
       ((short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2) + -0xc00) =
           uVar1 & 0xeee;
      unaff_A6 = unaff_A6 + 1;
    } while ((uVar1 & 1) == 0);
    return;
  }
  return;
}

/* 0x0BDBC  */
void sub_0bdbc(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  int extraout_A1_00;
  ushort *unaff_A6;
  
  if (*(char *)(in_A0 + 0x5a) != '\0') {
    objeto_acha_livre();
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    objeto_acha_livre();
    *(undefined1 *)(extraout_A1_00 + 0x58) = 1;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x14;
    *(undefined1 *)(extraout_A0 + 0x30) = 7;
    *(char *)(extraout_A0 + 0x58) = *(char *)(extraout_A0 + 0x58) + '\x01';
    cena_ponteiro_paleta();
    paleta_suja = 1;
    do {
      uVar1 = *unaff_A6;
      *(ushort *)
       ((short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2) + -0xc00) =
           uVar1 & 0xeee;
      unaff_A6 = unaff_A6 + 1;
    } while ((uVar1 & 1) == 0);
    return;
  }
  return;
}

/* 0x0BDF4  */
void sub_0bdf4(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    sub_0be2e();
    *(undefined1 *)(extraout_A0 + 0x58) = 0;
    *(undefined1 *)(extraout_A0 + 0x30) = 8;
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(char *)(extraout_A0 + 0x58) = *(char *)(extraout_A0 + 0x58) + '\x01';
    if (4 < *(byte *)(extraout_A0 + 0x58)) {
      *(undefined1 *)(extraout_A0 + 0x58) = 0;
    }
    sVar3 = (ushort)bVar1 << 2;
    sVar2 = *(short *)(sVar3 + 0xbea6);
    *(undefined2 *)(extraout_A0 + 0x54) = *(undefined2 *)(sVar3 + 0xbea8);
    _DAT_00c00004 = 0x642a0003;
    _DAT_00c00000 = sVar2 + 0x4100;
    return;
  }
  return;
}

/* 0x0BE10  */
void sub_0be10(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int in_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    *(undefined1 *)(in_A0 + 0x30) = 9;
    bVar1 = *(byte *)(in_A0 + 0x58);
    *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
    if (4 < *(byte *)(in_A0 + 0x58)) {
      *(undefined1 *)(in_A0 + 0x58) = 0;
    }
    sVar3 = (ushort)bVar1 << 2;
    sVar2 = *(short *)(sVar3 + 0xbea6);
    *(undefined2 *)(in_A0 + 0x54) = *(undefined2 *)(sVar3 + 0xbea8);
    _DAT_00c00004 = 0x642a0003;
    _DAT_00c00000 = sVar2 + 0x4100;
    return;
  }
  return;
}

/* 0x0BE22  */
void sub_0be22(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  int in_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 == 0) {
    bVar1 = *(byte *)(in_A0 + 0x58);
    *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
    if (4 < *(byte *)(in_A0 + 0x58)) {
      *(undefined1 *)(in_A0 + 0x58) = 0;
    }
    sVar3 = (ushort)bVar1 << 2;
    sVar2 = *(short *)(sVar3 + 0xbea6);
    *(undefined2 *)(in_A0 + 0x54) = *(undefined2 *)(sVar3 + 0xbea8);
    _DAT_00c00004 = 0x642a0003;
    _DAT_00c00000 = sVar2 + 0x4100;
    return;
  }
  return;
}

/* 0x0BE2E  */
void sub_0be2e(void)

{
  ushort uVar1;
  int in_A0;
  ushort *unaff_A6;
  
  *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
  cena_ponteiro_paleta();
  paleta_suja = 1;
  do {
    uVar1 = *unaff_A6;
    *(ushort *)
     ((short)(((*unaff_A6 & 0x100) >> 3 | *unaff_A6 >> 0xc | *unaff_A6 & 0x10) * 2) + -0xc00) =
         uVar1 & 0xeee;
    unaff_A6 = unaff_A6 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}

/* 0x0BE44  */
void sub_0be44(void)

{
  int iVar1;
  byte bVar2;
  int in_A0;
  
  bVar2 = *(byte *)(in_A0 + 0x59);
  *(char *)(in_A0 + 0x59) = *(char *)(in_A0 + 0x59) + '\x01';
  iVar1 = (int)(short)((ushort)bVar2 << 4);
  _DAT_fffff446 = *(undefined4 *)(iVar1 + 0x3f4fe);
  _DAT_fffff44a = *(undefined4 *)(iVar1 + 0x3f502);
  _DAT_fffff44e = *(undefined4 *)(iVar1 + 0x3f506);
  _DAT_fffff452 = *(undefined4 *)(iVar1 + 0x3f50a);
  return;
}

/* 0x0BE74  */
void sub_0be74(void)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  
  bVar2 = *(byte *)(in_A0 + 0x58);
  *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
  if (4 < *(byte *)(in_A0 + 0x58)) {
    *(undefined1 *)(in_A0 + 0x58) = 0;
  }
  sVar3 = (ushort)bVar2 << 2;
  sVar1 = *(short *)(sVar3 + 0xbea6);
  *(undefined2 *)(in_A0 + 0x54) = *(undefined2 *)(sVar3 + 0xbea8);
  _DAT_00c00004 = 0x642a0003;
  _DAT_00c00000 = sVar1 + 0x4100;
  return;
}

/* 0x0BEBA  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0000b33c */

/* 0x0BED0  */
void sub_0bed0(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  *(undefined4 *)(in_A0 + 0x50) = 0xff0620;
  *(undefined2 *)(in_A0 + 0x54) = 4;
  *(undefined1 *)(in_A0 + 0x30) = 1;
  return;
}

/* 0x0BEEC  */
/* WARNING: Removing unreachable block (ram,0x0000bf58) */

void sub_0beec(void)

{
  byte *pbVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int in_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 != 0) {
    return;
  }
  *(undefined2 *)(in_A0 + 0x54) = 4;
  uVar4 = *(ushort *)(in_A0 + 0x50);
  do {
    uVar3 = uVar4;
    bVar5 = 0xf0;
    if ((uVar3 & 1) != 0) {
      bVar5 = 0xf;
    }
    pbVar1 = (byte *)((short)(uVar3 >> 1) + 0xff0620);
    *pbVar1 = bVar5 & *(byte *)((short)(uVar3 >> 1) + 0xff0000) | *pbVar1;
    uVar4 = uVar3 + 0x3d;
  } while ((short)(uVar3 + 0x3d) < 0xc40);
  *(ushort *)(in_A0 + 0x50) = uVar3 - 0xc03;
  return;
}

/* 0x0BF00  */
/* falhou: Exception while decompiling 0000bf00: Decompiler process died
 */

/* 0x0BF16  */
/* WARNING: Removing unreachable block (ram,0x0000bf4e) */

void sub_0bf16(void)

{
  byte *pbVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int in_A0;
  
  sVar2 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar2;
  if (sVar2 != 0) {
    return;
  }
  *(undefined2 *)(in_A0 + 0x54) = 4;
  uVar4 = *(ushort *)(in_A0 + 0x50);
  do {
    uVar3 = uVar4;
    bVar5 = 0xf0;
    if ((uVar3 & 1) != 0) {
      bVar5 = 0xf;
    }
    pbVar1 = (byte *)((short)(uVar3 >> 1) + 0xff0620);
    *pbVar1 = ~bVar5 & *pbVar1;
    uVar4 = uVar3 + 0x3d;
  } while ((short)(uVar3 + 0x3d) < 0xc40);
  *(ushort *)(in_A0 + 0x50) = uVar3 - 0xc03;
  return;
}

/* 0x0BF2A  */
void sub_0bf2a(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  short unaff_D6w;
  byte bVar4;
  int in_A0;
  
  uVar3 = *(ushort *)(in_A0 + 0x50);
  do {
    uVar2 = uVar3;
    bVar4 = 0xf0;
    if ((uVar2 & 1) != 0) {
      bVar4 = 0xf;
    }
    iVar1 = (int)(short)(uVar2 >> 1);
    if (unaff_D6w == 0) {
      *(byte *)(iVar1 + 0xff0620) =
           bVar4 & *(byte *)(iVar1 + 0xff0000) | *(byte *)(iVar1 + 0xff0620);
    }
    else {
      *(byte *)(iVar1 + 0xff0620) = ~bVar4 & *(byte *)(iVar1 + 0xff0620);
    }
    uVar3 = uVar2 + 0x3d;
  } while ((short)(uVar2 + 0x3d) < 0xc40);
  *(ushort *)(in_A0 + 0x50) = uVar2 - 0xc03;
  return;
}

/* 0x0BF62  */
void sub_0bf62(void)

{
  ushort uVar1;
  int iVar2;
  ushort in_D0w;
  short unaff_D6w;
  byte bVar3;
  int in_A0;
  
  while( true ) {
    uVar1 = in_D0w + 0x3d;
    if (0xc3f < (short)uVar1) break;
    bVar3 = 0xf0;
    if ((uVar1 & 1) != 0) {
      bVar3 = 0xf;
    }
    iVar2 = (int)(short)(uVar1 >> 1);
    in_D0w = uVar1;
    if (unaff_D6w == 0) {
      *(byte *)(iVar2 + 0xff0620) =
           bVar3 & *(byte *)(iVar2 + 0xff0000) | *(byte *)(iVar2 + 0xff0620);
    }
    else {
      *(byte *)(iVar2 + 0xff0620) = ~bVar3 & *(byte *)(iVar2 + 0xff0620);
    }
  }
  *(ushort *)(in_A0 + 0x50) = in_D0w - 0xc03;
  return;
}

/* 0x0BF76  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000b64a) overlaps instruction at (ram,0x0000b648)
    */
uint sub_0bf76(void)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte bVar6;
  ushort uVar5;
  ushort extraout_D1w;
  uint in_D1;
  byte extraout_D1b;
  ushort unaff_D2w;
  short unaff_D3w;
  short sVar7;
  uint unaff_D4;
  ushort uVar8;
  ushort unaff_D5w;
  byte bVar9;
  short unaff_D6w;
  short sVar10;
  short unaff_D7w;
  char cVar11;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int iVar12;
  ushort *in_A0;
  ushort *extraout_A0_07;
  ushort *puVar13;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  int extraout_A0_10;
  ushort *extraout_A0_11;
  int extraout_A0_12;
  ushort *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  char *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  ushort *extraout_A0_20;
  ushort *extraout_A0_21;
  ushort *extraout_A0_22;
  int extraout_A0_23;
  ushort *extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  undefined1 *puVar14;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  undefined1 *extraout_A1_01;
  undefined1 *extraout_A1_02;
  undefined1 *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined1 *extraout_A1_05;
  short *psVar15;
  short *psVar16;
  ushort *extraout_A1_06;
  int extraout_A1_07;
  undefined2 extraout_A1w;
  ushort extraout_A1w_00;
  ushort *puVar17;
  byte *extraout_A1_08;
  byte *extraout_A1_09;
  int extraout_A1_10;
  uint *unaff_A2;
  uint *puVar18;
  ushort *unaff_A3;
  ushort *unaff_A4;
  ushort *puVar19;
  byte *unaff_A5;
  byte *pbVar20;
  ushort *unaff_A6;
  undefined2 *puVar21;
  undefined1 uVar22;
  bool bVar23;
  uint in_stack_00000000;
  
  puVar17 = (ushort *)0xbf7e;
estado_despacha_rel_A:
  uVar5 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar8 = *(ushort *)((int)puVar17 + (int)(short)(uVar5 * 2));
  uVar3 = (uint)uVar8;
  bVar23 = uVar8 == 0;
  bVar6 = (byte)uVar8;
  uVar22 = (undefined1)(uVar8 >> 8);
  cVar11 = (char)unaff_D7w;
  bVar9 = (byte)unaff_D5w;
  puVar13 = in_A0;
  switch((undefined1 *)((int)puVar17 + (int)(short)uVar8)) {
  case (undefined1 *)0x3f7e:
    in_A0[4] = CONCAT11(uVar22,((byte)in_D1 | 1) + bVar6);
    *(undefined1 *)(in_A0 + 5) = 0;
    *(int *)(in_A0 + 0x12) = -*(int *)(in_A0 + 0x12);
    iVar12 = *(int *)(in_A0 + 0x12);
    *(int *)(in_A0 + 0x12) = iVar12 >> 1;
    *(undefined1 *)((int)in_A0 + 0x51) = 1;
    return iVar12 >> 1;
  case (undefined1 *)0x6fa6:
    uVar3 = uVar3 ^ 1 << (uVar8 & 0x1f);
    if (in_A0[8] <= (ushort)uVar3) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x4e;
      if (*(char *)((int)in_A0 + 0xb) == '\0') {
        _DAT_fffffa5e = 0;
        *(undefined1 *)(in_A0 + 0x29) = 5;
        *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
      }
      else {
        in_A0[0xe] = 0xfffc;
        in_A0[0x12] = 8;
        *(undefined1 *)(in_A0 + 0x18) = 3;
      }
      in_A0[2] = 6;
      in_A0[3] = 0xd5ee;
      in_A0[7] = 0;
      in_A0[4] = 0;
      *(undefined1 *)(in_A0 + 5) = 0;
      iVar12 = (int)sRam0006d5ee;
      puVar14 = (undefined1 *)(iVar12 + 0x6d5ef);
      *(undefined1 *)(in_A0 + 6) = *puVar14;
      *(undefined1 *)((int)in_A0 + 0xd) = *puVar14;
      uVar8 = *(ushort *)(iVar12 + 0x6d5f0);
      uVar3 = uVar8 & 0xffff7fff;
      puVar14 = puVar14 + (short)uVar3;
      if ((uVar8 & 0x8000) != 0) {
        puVar14 = puVar14 + 2;
      }
      *(undefined1 *)(in_A0 + 1) = *puVar14;
      *(undefined1 *)((int)in_A0 + 3) = puVar14[1];
      return uVar3;
    }
    return uVar3;
  case (undefined1 *)0x82d6:
    sub_08444(uVar3,in_D1);
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
    return uVar3;
  case (undefined1 *)0x8a02:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x8fbe:
    *(undefined4 *)puVar17 = *(undefined4 *)in_A0;
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(in_A0 + 2);
    *(undefined4 *)(puVar17 + 4) = *(undefined4 *)(in_A0 + 4);
    *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(in_A0 + 6);
    *(undefined4 *)(puVar17 + 8) = *(undefined4 *)(in_A0 + 8);
    puVar17[10] = in_A0[10];
    return (uint)_DAT_fffffb02;
  case (undefined1 *)0xa104:
    in_A0[4] = uVar8;
    *(char *)(in_A0 + 5) = (char)unaff_D2w;
    *(undefined1 *)(in_A0 + 0x28) = 0;
    return uVar3;
  case (undefined1 *)0xa584:
    uVar8 = unaff_D3w - _camera_y;
    in_A0[0x14] = unaff_D2w - _camera_x;
    in_A0[0x16] = uVar8;
    return uVar3 | 0x6430080;
  case (undefined1 *)0xb380:
    goto code_r0x0000b380;
  case (undefined1 *)0xb396:
    puVar17 = (ushort *)0x12fbc;
    goto estado_despacha_rel_A;
  case (undefined1 *)0xb64a:
    goto code_r0x0000b63c;
  case (undefined1 *)0xb660:
  case (undefined1 *)0xb63c:
code_r0x0000b63c:
    *(undefined1 *)puVar17 = 0x8e;
    *(char *)(puVar17 + 0x2c) = cVar11;
    objeto_acha_livre();
    *extraout_A1 = 0x6e;
    extraout_A1[0x58] = 1;
    objeto_acha_livre();
    *extraout_A1_00 = 0x6f;
    extraout_A1_00[0x58] = 1;
    sVar10 = 4;
    do {
      objeto_acha_livre();
      *extraout_A1_01 = *(undefined1 *)(sVar10 + 0xb6d8);
      extraout_A1_01[0x58] = 1;
      sVar10 = sVar10 + -1;
    } while (sVar10 != -1);
    if ((DAT_00a10001 & 0x80) == 0) {
      objeto_acha_livre();
      *extraout_A1_02 = 0x80;
      extraout_A1_02[0x58] = 1;
      uVar3 = objeto_acha_livre();
      *extraout_A1_03 = 0x88;
    }
    else {
      objeto_acha_livre();
      *extraout_A1_04 = 0x75;
      extraout_A1_04[0x58] = 1;
      uVar3 = objeto_acha_livre();
      *extraout_A1_05 = 0x76;
      extraout_A1_05[0x58] = 1;
    }
    DAT_fffffa0e = 2;
    return uVar3;
  case (undefined1 *)0xb74e:
    kosinski();
    return in_stack_00000000;
  case (undefined1 *)0xb958:
    goto LAB_0000b958;
  case (undefined1 *)0xb97f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xb9d4:
    psVar16 = *(short **)((int)puVar17 + (int)unaff_D7w);
    uVar8 = (ushort)((uVar3 << 2) >> 0x10);
    uVar3 = (CONCAT22(uVar8,(ushort)(uVar3 << 2) >> 2) | 0x4000) << 0x10 | (uint)uVar8;
    do {
      _DAT_00c00004 = uVar3;
      uVar4 = in_D1 & 0xffff;
      psVar15 = psVar16;
      do {
        psVar16 = psVar15 + 1;
        _DAT_00c00000 = unaff_D6w + *psVar15;
        uVar8 = (short)uVar4 - 1;
        uVar4 = (uint)uVar8;
        psVar15 = psVar16;
      } while (uVar8 != 0xffff);
      uVar3 = unaff_D4 + uVar3;
      unaff_D2w = unaff_D2w - 1;
    } while (unaff_D2w != 0xffff);
    return uVar3;
  case (undefined1 *)0xba32:
    goto code_r0x0000ba32;
  case (undefined1 *)0xbf7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf80:
    pbVar20 = (byte *)((int)in_A0 + (short)uVar8 + -0x72);
    *pbVar20 = *pbVar20 | 0x7c;
    halt_baddata();
  case (undefined1 *)0xbf81:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf82:
    halt_baddata();
  case (undefined1 *)0xbf83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf84:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf8a:
  case (undefined1 *)0xbf8e:
    goto code_r0x0000bf92;
  case (undefined1 *)0xbf8c:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
code_r0x0000bf92:
    _DAT_fffff418 = 0x888;
    _DAT_fffff402 = 0xeee;
    paleta_suja = 1;
    goto code_r0x0000bfa4;
  case (undefined1 *)0xbf94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbf9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbfa4:
    goto code_r0x0000bfa4;
  case (undefined1 *)0xbfa6:
    goto sub_0c0bc;
  case (undefined1 *)0xbfae:
    uVar8 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar8;
    if (uVar8 != 0) {
      return uVar3;
    }
    in_A0[0x2a] = 2;
    break;
  case (undefined1 *)0xbfaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbfb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbfb6:
    break;
  case (undefined1 *)0xbfb8:
    *unaff_A4 = *unaff_A4 | 0x2268;
    *unaff_A6 = *unaff_A6 | 0x3028;
    *in_A0 = *in_A0 | 0x343c;
    break;
  case (undefined1 *)0xbfc8:
code_r0x0000bfce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbfce:
    goto code_r0x0000bfce;
  case (undefined1 *)0xbfd0:
    goto code_r0x0000bfd0;
  case (undefined1 *)0xbfd2:
    goto code_r0x0000bfd2;
  case (undefined1 *)0xbfd6:
    goto code_r0x0000bfd6;
  case (undefined1 *)0xbfd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbfd8:
    puVar13 = in_A0 + 1;
    *in_A0 = *in_A0 | 0x6214;
  case (undefined1 *)0xbfdc:
    goto code_r0x0000bfdc;
  case (undefined1 *)0xbfe4:
    goto code_r0x0000bfe4;
  case (undefined1 *)0xbfe6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbfe7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xbffa:
    uVar8 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar8;
    bVar23 = uVar8 == 0;
  case (undefined1 *)0xbffe:
    if (!bVar23) {
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x18) = 3;
    goto sub_0c0bc;
  case (undefined1 *)0xc00c:
    uVar8 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar8;
    if (uVar8 != 0) {
      return uVar3;
    }
    in_A0[0x2a] = 2;
    sub_0ba82();
    uVar3 = (uint)*(byte *)((int)extraout_A0_08 + 0x31);
    in_A0 = extraout_A0_08;
    puVar17 = extraout_A1_06;
  case (undefined1 *)0xc032:
    pbVar20 = (byte *)((int)puVar17 + (short)uVar3 + 0x58);
    bVar6 = *pbVar20 | 0x28;
    *pbVar20 = bVar6;
    if (bVar6 != 0) {
      return uVar3;
    }
    *(char *)((int)in_A0 + 0x59) = *(char *)((int)in_A0 + 0x59) + '\x01';
    if ('\x03' < *(char *)((int)in_A0 + 0x59)) {
      *(undefined1 *)(in_A0 + 0x18) = 5;
      return uVar3;
    }
    in_A0[0x2a] = 300;
    *(undefined1 *)(in_A0 + 0x18) = 4;
    return uVar3;
  case (undefined1 *)0xc05e:
    uVar8 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar8;
    if (uVar8 != 0) {
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x2d) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 1;
    goto sub_0c0bc;
  case (undefined1 *)0xc06e:
    pbVar20 = (byte *)((int)in_A0 + (short)uVar8 + 0x4a);
    *pbVar20 = *pbVar20 | 0xfa;
    return uVar3;
  case (undefined1 *)0xc076:
    if (*(char *)((int)in_A0 + 0x37) == '\0') {
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x18) = 6;
    goto sub_0c0bc;
  case (undefined1 *)0xc088:
    uVar8 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar8;
    if (uVar8 != 0) {
      return uVar3;
    }
  case (undefined1 *)0xc08e:
    in_A0[0x2a] = 2;
code_r0x0000c0a0:
    sub_0ba82();
    in_A0 = extraout_A0_09;
code_r0x0000c0aa:
    uVar3 = (uint)*(byte *)((int)in_A0 + 0x31);
    if (*(byte *)(in_A0 + 0x2c) < *(byte *)((int)in_A0 + 0x31)) {
      return uVar3;
    }
sub_103d0:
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
    return uVar3;
  case (undefined1 *)0xc096:
    *unaff_A6 = *unaff_A6 | 0x3028;
    *in_A0 = *in_A0 | 0x343c;
    goto code_r0x0000c0a0;
  case (undefined1 *)0xc0aa:
    goto code_r0x0000c0aa;
  case (undefined1 *)0xc236:
    in_A0[0x2a] = 0x370;
    *(undefined1 *)(in_A0 + 0x18) = 4;
    return uVar3;
  case (undefined1 *)0xc806:
    uVar3 = sub_0b1e2();
    if (*(char *)(extraout_A0_10 + 0x58) != '\0') {
      *(undefined2 *)(extraout_A0_10 + 0x10) = 0x58;
      *(undefined1 *)(extraout_A0_10 + 0x30) = 2;
    }
    return uVar3;
  case (undefined1 *)0xcba6:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x4e75;
    in_A0[0x28] = *(ushort *)(sub_0cbe0 + (short)((ushort)*(byte *)((int)in_A0 + 0x59) * 2));
    in_A0[0x29] = in_A0[0x28];
    uVar8 = (ushort)*(byte *)((int)in_A0 + 0x59) * 4;
    *(undefined4 *)(in_A0 + 0x2f) = *(undefined4 *)((short)uVar8 + 0x3f9f2);
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    in_A0[0x2a] = 1;
    in_A0[0x2d] = 0x14d;
    return (uint)uVar8;
  case (undefined1 *)0xce6c:
    sub_0ba40();
    uVar3 = 0xfec0;
    goto sub_0ba38;
  case (undefined1 *)0xcf7e:
    objeto_acha_livre();
    *(undefined1 *)(extraout_A1_07 + 0x58) = 1;
    uVar3 = sub_0cfa4();
    in_A0 = extraout_A0_11;
    goto sub_103d0;
  case (undefined1 *)0xcfa6:
    *puVar17 = 0xace;
    paleta_suja = 1;
    return uVar3;
  case (undefined1 *)0xd0be:
    objeto_acha_livre();
    *(undefined2 *)(extraout_A0_12 + 0x50) = extraout_A1w;
    uVar3 = objeto_acha_livre();
    extraout_A0_13[0x29] = extraout_A1w_00;
    extraout_A0_13[0x2a] = 4;
    *(undefined1 *)(extraout_A0_13 + 0x18) = 1;
    in_A0 = extraout_A0_13;
  case (undefined1 *)0xd0e6:
    uVar8 = in_A0[0x2a];
    in_A0[0x2a] = uVar8 - 1;
    if (uVar8 != 0) {
      *(short *)((short)in_A0[0x28] + 0x10) = *(short *)((short)in_A0[0x28] + 0x10) + 10;
      puVar17 = (ushort *)(int)(short)in_A0[0x29];
code_r0x0000d0fa:
      puVar17[8] = puVar17[8] + 10;
      uVar3 = 10;
sub_0ba38:
      psVar16 = (short *)0xff5e00;
      sVar10 = 0xdf;
      do {
        *psVar16 = (short)uVar3 + *psVar16;
        psVar16 = psVar16 + 2;
        sVar10 = sVar10 + -1;
      } while (sVar10 != -1);
      return uVar3;
    }
    goto sub_103d0;
  case (undefined1 *)0xd0fa:
    goto code_r0x0000d0fa;
  case (undefined1 *)0xd17a:
    sub_0b7f8();
    uVar3 = sub_0805a();
    paleta_suja = 1;
    _DAT_00c00004 = CONCAT22(_DAT_ffffff46,DAT_00c00004_2);
    *(undefined1 *)(extraout_A0_14 + 0x30) = 1;
    return uVar3;
  case (undefined1 *)0xe0c7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xe1e6:
    bVar6 = *(byte *)unaff_A6;
    *(byte *)unaff_A6 = bVar9 & bVar6;
    if (((bVar9 & bVar6) == 0) || (*(char *)(in_A0 + 5) == '\t')) {
      in_A0[0x18] = 0x100;
    }
    return uVar3;
  case (undefined1 *)0xebe6:
    *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
    *(undefined1 *)((int)in_A0 + 0xd) = 1;
    sVar10 = *(short *)((short)in_A0[0x21] + 0x10) - in_A0[8];
    if (sVar10 < 0) {
      sVar10 = -sVar10;
    }
    if (0x30 >= sVar10) {
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      *(undefined1 *)(in_A0 + 5) = 1;
    }
    bVar23 = 0x30 < sVar10 && (short)(sVar10 + -0x30) < 0;
    uVar3 = contato_troca_estado();
    if (!bVar23) {
      uVar22 = (*(byte *)(extraout_A0_15 + 0x31) & 2) == 0;
      iVar12 = extraout_A0_15;
      if ((bool)uVar22) {
        sub_09f56();
        uVar3 = gravidade_e_chao();
        if ((bool)uVar22) {
          return uVar3;
        }
        uVar3 = som_toca();
        *(byte *)(extraout_A0_16 + 0x31) = *(byte *)(extraout_A0_16 + 0x31) | 2;
        *(byte *)(extraout_A0_16 + 1) = *(byte *)(extraout_A0_16 + 1) | 4;
        iVar12 = extraout_A0_16;
      }
      if (*(char *)(iVar12 + 10) == '\x03') {
        uVar4 = sorteia();
        uVar3 = uVar4 & 0xffffff03;
        if ((uVar4 & 3) == 0) {
          extraout_A0_17[0x30] = '\f';
          extraout_A0_17[0x31] = '\0';
          extraout_A0_17[0x31] = extraout_A0_17[0x31] | 4;
          return uVar3;
        }
        if ((*extraout_A0_17 == '%') && (((byte)uVar4 & 3) == 1)) {
          extraout_A0_17[0x30] = '\x0f';
          extraout_A0_17[0x31] = '\0';
          extraout_A0_17[0x31] = extraout_A0_17[0x31] | 2;
          return uVar3;
        }
        extraout_A0_17[0x30] = '\x01';
        extraout_A0_17[0x31] = '\0';
      }
    }
    return uVar3;
  case (undefined1 *)0xefa6:
    in_A0[0x18] = 0xa00;
    return uVar3;
  case (undefined1 *)0xefb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xf0e6:
    uVar3 = escolhe_alvo_mais_proximo();
    if (bVar23) {
      return uVar3;
    }
    uVar8 = (*(byte *)(extraout_A0_18 + 0x40) & 0xf) * 2;
    *(undefined2 *)(extraout_A0_18 + 0x30) = *(undefined2 *)(sub_0f0f6 + (short)uVar8);
    return (uint)uVar8;
  case (undefined1 *)0xf0f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xf0fa:
    uVar3 = uVar8 | 0x31;
    bVar23 = (bVar6 | 0x31) == 0;
    if (bVar23) {
      uVar3 = escolhe_alvo_mais_proximo();
      if (bVar23) {
        return uVar3;
      }
      *(byte *)(extraout_A0_19 + 1) = *(byte *)(extraout_A0_19 + 1) | 4;
      uVar3 = anim_define_virado_ao_alvo();
      *(undefined1 *)((int)extraout_A0_20 + 0xd) = 1;
      extraout_A0_20[0x32] = 0x180;
      *(undefined1 *)(extraout_A0_20 + 0x28) = 2;
      *(undefined1 *)((int)extraout_A0_20 + 0x51) = 0x50;
      *(undefined1 *)(extraout_A0_20 + 0x29) = 0x50;
      in_A0 = extraout_A0_20;
    }
    bVar6 = *(char *)(in_A0 + 0x29) - 1;
    *(byte *)(in_A0 + 0x29) = bVar6;
    bVar23 = (short)((ushort)bVar6 << 8) < 0;
    uVar22 = bVar6 == 0;
    if ((bool)uVar22) {
LAB_0000f1a8:
      in_A0[0x18] = 0x700;
      return uVar3;
    }
    uVar3 = contato_troca_estado();
    if (bVar23) {
      return uVar3;
    }
    uVar3 = esta_na_tela_larga();
    in_A0 = extraout_A0_21;
    if ((bool)uVar22) goto LAB_0000f1a8;
    uVar3 = (uint)extraout_A0_21[4];
    if (extraout_A0_21[4] == (*(ushort *)((short)extraout_A0_21[0x21] + 8) & 2)) {
      bVar6 = *(byte *)(extraout_A0_21 + 0x29);
      uVar22 = (bVar6 & 2) == 0;
      *(byte *)(extraout_A0_21 + 0x29) = bVar6 & 0xfd;
      if (!(bool)uVar22) {
        cVar2 = *(char *)(extraout_A0_21 + 0x28) + -1;
        *(char *)(extraout_A0_21 + 0x28) = cVar2;
        uVar22 = false;
        puVar17 = extraout_A0_21;
        if (cVar2 == '\0') goto LAB_0000f1a0;
      }
    }
    else {
      bVar6 = *(byte *)(extraout_A0_21 + 0x29);
      uVar22 = (bVar6 & 2) == 0;
      *(byte *)(extraout_A0_21 + 0x29) = bVar6 | 2;
    }
    ponto_ao_lado_com_recuo();
    vira_para_o_alvo();
    uVar3 = vai_ao_ponto();
    if (!(bool)uVar22) {
      *(undefined1 *)((int)extraout_A0_22 + 0xd) = 1;
      *(byte *)((int)extraout_A0_22 + 1) = *(byte *)((int)extraout_A0_22 + 1) & 0xfb;
      cVar11 = *(char *)((int)extraout_A0_22 + 0x51) + -1;
      *(char *)((int)extraout_A0_22 + 0x51) = cVar11;
      puVar17 = extraout_A0_22;
      if (cVar11 != '\0') {
        return uVar3;
      }
LAB_0000f1a0:
      puVar17[0x18] = 0x800;
      return uVar3;
    }
    bVar6 = *(byte *)((int)extraout_A0_22 + 1);
    bVar23 = (bVar6 & 4) == 0;
    *(byte *)((int)extraout_A0_22 + 1) = bVar6 | 4;
    cenario_colisao_le();
    if (bVar23) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar12 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar12;
      bVar23 = iVar12 == 0;
      cenario_colisao_le();
      if (bVar23) {
        if (0xff < unaff_D6w) {
          extraout_A0[1] = extraout_A0[1] | 0x10;
        }
        if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - unaff_D6w))) {
          if (unaff_D6w != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0 + 0x18) = unaff_D6w;
          if (unaff_D6w != 0) {
            return 1;
          }
        }
      }
      if (*extraout_A0 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
      }
      return 0;
    }
    if (cVar11 == '\x02') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
    }
    if (cVar11 == '\x03') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
          (iVar12 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar3 = sub_0ad18(), iVar12 = extraout_A0_05, unaff_D6w < 0xf1)) {
        uVar22 = *(int *)(iVar12 + 0x1c) == 0;
        if ((*(int *)(iVar12 + 0x1c) < 0) &&
           (uVar22 = *(int *)(iVar12 + 0x20) == 0, *(int *)(iVar12 + 0x20) < 0)) {
          uVar3 = sub_0ad30();
          iVar12 = extraout_A0_06;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar22 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar3 = colisao_com_objetos();
        iVar12 = extraout_A0_04;
        if ((bool)uVar22) {
          return uVar3;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar23 = true;
      }
      else {
        bVar23 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar23 = false;
        }
      }
      uVar3 = sub_0ad30();
      iVar12 = extraout_A0_03;
      if (bVar23) goto LAB_00009f1a;
      uVar22 = false;
      if (unaff_D6w != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar12 + 0x30) == '\a') {
      *(undefined2 *)(iVar12 + 0x30) = 0x100;
      return uVar3;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar12 + 0x30) = 0x700;
    return uVar3;
  case (undefined1 *)0xf17a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xf1af:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0xf3ba:
    *(byte *)(puVar17 + unaff_D4 * 4 + -0x23) = *(byte *)(puVar17 + unaff_D4 * 4 + -0x23) | 0x24;
    *(undefined1 *)in_A0 = *(undefined1 *)in_A0;
    *(byte *)(in_A0 + 0x28) = (bVar6 & 7) + 10;
    bVar23 = (in_A0[0x28] & 0x100) == 0;
    if (!bVar23) {
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
      *(undefined1 *)((int)in_A0 + 0x51) = 3;
    }
    uVar3 = sub_092d0();
    if (!bVar23) {
      if (((*(byte *)(extraout_A0_23 + 0x31) & 2) != 0) &&
         (cVar11 = *(char *)(extraout_A0_23 + 0x51) + -1, *(char *)(extraout_A0_23 + 0x51) = cVar11,
         cVar11 == '\0')) {
        *(undefined1 *)(extraout_A0_23 + 0x51) = 3;
        *(byte *)(extraout_A0_23 + 9) = *(byte *)(extraout_A0_23 + 9) ^ 2;
      }
      cVar11 = *(char *)(extraout_A0_23 + 0x50) + -1;
      *(char *)(extraout_A0_23 + 0x50) = cVar11;
      if (cVar11 == '\0') {
        *(undefined2 *)(extraout_A0_23 + 0x30) = 0xf00;
      }
    }
    return uVar3;
  case (undefined1 *)0xf5ba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x1036f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x10377:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x10378:
    pbVar20 = (byte *)((int)unaff_A6 + (short)&stack0x00000000 + 0x78);
    *pbVar20 = *pbVar20 - bVar9;
    ia27_avalia_a_distancia = ia27_avalia_a_distancia - (short)in_D1;
    *(byte *)(unaff_A6 + (short)&stack0x00000000 + -0x2a) =
         *(byte *)(unaff_A6 + (short)&stack0x00000000 + -0x2a) - bVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x109a6:
                    /* WARNING: Could not recover jumptable at 0x000109ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(*(short *)((short)(uVar8 * 2) + 0x109d4) + 0x109d6))();
    return uVar3;
  case (undefined1 *)0x10df3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x10e38:
    if (demo != '\0') {
      return (uint)CONCAT11(uVar22,-(bVar6 + CARRY2(uVar5,uVar5)));
    }
    nemesis_para_ram();
    unaff_A5 = (byte *)(int)(short)(_fase * 0x40 + -0x7fa0);
    unaff_D7w = 0x3f;
  case (undefined1 *)0x10e78:
    goto code_r0x00010e78;
  case (undefined1 *)0x111a6:
    puVar17 = (ushort *)0xffffee40;
    uVar4 = (uint)*(ushort *)((int)unaff_A3 + (int)(short)(_fase * 2));
    sVar10 = 0;
    uVar3 = uVar4;
    while (-1 < *(short *)((int)unaff_A3 + (int)sVar10 + uVar4)) {
      puVar21 = (undefined2 *)
                ((int)unaff_A3 + *(ushort *)((int)unaff_A3 + (int)sVar10 + uVar4) + uVar4);
      unaff_A5[0] = 0;
      unaff_A5[1] = 1;
      uVar1 = *puVar21;
      *(undefined2 *)(unaff_A5 + 2) = uVar1;
      *(undefined2 *)(unaff_A5 + 4) = uVar1;
      unaff_A5[6] = 0;
      unaff_A5[7] = 0;
      *(undefined2 *)(unaff_A5 + 8) = puVar21[1];
      pbVar20 = unaff_A5 + 0xc;
      *(short *)(unaff_A5 + 10) = (short)puVar17;
      unaff_A5 = unaff_A5 + 0xe;
      *(undefined2 *)pbVar20 = puVar21[2];
      puVar13 = puVar21 + 3;
      do {
        uVar5 = ((*puVar13 & 0x100) >> 3 | *puVar13 >> 0xc | *puVar13 & 0x10) * 2;
        uVar3 = (uint)uVar5;
        uVar8 = *puVar13;
        puVar19 = puVar17 + 1;
        *puVar17 = uVar5;
        puVar17 = puVar17 + 2;
        *puVar19 = uVar8 & 0xeee;
        puVar13 = puVar13 + 1;
      } while ((uVar8 & 1) == 0);
      sVar10 = sVar10 + 2;
    }
    unaff_A5[0] = 0;
    unaff_A5[1] = 0;
    return uVar3;
  case (undefined1 *)0x12182:
    if (unaff_A3 == (ushort *)(int)*(char *)(uint)*(byte *)((int)unaff_A4 + (int)unaff_A3) ||
        unaff_A3 == (ushort *)(int)((char *)(uint)*(byte *)((int)unaff_A4 + (int)unaff_A3))[1]) {
      unaff_A2 = (uint *)0xffffde60;
      uVar8 = 0x5282;
      goto sub_121a0;
    }
    unaff_A2 = (uint *)0xffffdea0;
code_r0x00012192:
    uVar8 = 0x52c4;
sub_121a0:
    *(ushort *)unaff_A2 = uVar8;
    *(ushort *)((int)unaff_A2 + 2) = 3;
    unaff_A2[1] = 2;
    sVar10 = -0x7b40;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sVar10 = -0x7840;
    }
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar20 = extraout_A1_08;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sub_1221e();
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar20 = extraout_A1_09;
    }
    bVar6 = 1;
    puVar18 = unaff_A2 + 2;
    do {
      bVar9 = *pbVar20;
      if (bVar9 == 0) {
        uVar3 = 0x86d7;
      }
      else if (bVar9 == 0xfb) {
        uVar3 = 0x87e7;
      }
      else {
        if (bVar9 == 0xfe) {
          while (bVar6 = bVar6 - 1, -1 < (short)((ushort)bVar6 << 8)) {
            *(ushort *)puVar18 = 0x86d7;
            puVar18 = (uint *)((int)puVar18 + 2);
          }
          return 0xfe;
        }
        if (bVar9 == 0xfc) {
          uVar3 = 0x87ed;
        }
        else if (bVar9 == 0xfd) {
          uVar3 = 0x87ee;
        }
        else {
          uVar3 = (uint)(ushort)(sVar10 + (ushort)bVar9);
        }
      }
      *(ushort *)puVar18 = (ushort)uVar3;
      bVar6 = bVar6 - 1;
      pbVar20 = pbVar20 + 1;
      puVar18 = (uint *)((int)puVar18 + 2);
    } while (bVar6 != 0);
    return uVar3;
  case (undefined1 *)0x12192:
    goto code_r0x00012192;
  case (undefined1 *)0x12280:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x12582:
code_r0x00012588:
    goto LAB_00012596;
  case (undefined1 *)0x12588:
    goto code_r0x00012588;
  case (undefined1 *)0x1258e:
  case (undefined1 *)0x12592:
LAB_00012596:
    sub_0808c();
    bVar6 = DAT_ffffde0e & 2;
    DAT_ffffde0e = DAT_ffffde0e & 0xfd;
    if (bVar6 != 0) {
code_r0x000125aa:
      sub_0808c();
code_r0x000125c0:
      sub_0808c();
    }
    sVar10 = _DAT_ffffde02;
    if (_DAT_ffffde02 != 0) {
      _DAT_ffffde02 = 0;
      (*(code *)(*(short *)((short)(sVar10 * 2) + 0x125f4) + 0x125f6))();
    }
    sub_125e6();
    uVar3 = 0;
    if (iRamffffdea0 != 0) {
      uVar3 = mapa_escreve_cru();
      *(undefined4 *)(extraout_A1_10 + -0xe) = 0;
    }
    return uVar3;
  case (undefined1 *)0x125a6:
  case (undefined1 *)0x125aa:
    goto code_r0x000125aa;
  case (undefined1 *)0x125ba:
    goto code_r0x000125c0;
  case (undefined1 *)0x12688:
    do {
      sub_12888();
      sub_12888();
      bVar6 = *(byte *)(unaff_A6 + -2);
      *(byte *)(unaff_A6 + -2) = bVar6 & 0x7f;
      if ((bVar6 & 0x80) == 0) {
        *(byte *)(unaff_A6 + -2) = *(byte *)(unaff_A6 + -2) & 0xbf;
      }
      puVar17 = unaff_A6 + 2;
      if (((*(byte *)((int)unaff_A6 + 3) == 0x1b) ||
          (puVar17 = (ushort *)((int)unaff_A6 + 5), *(byte *)(unaff_A6 + 2) == 0x1b)) ||
         (puVar17 = unaff_A6 + 3, *(byte *)((int)unaff_A6 + 5) == 0x1b)) {
        *(byte *)((int)puVar17 + -1) = 0;
      }
      sub_1290a();
      unaff_A6 = (ushort *)((int)unaff_A6 + 5);
      uVar3 = sub_1290a();
      uVar8 = (short)unaff_D4 - 1;
      unaff_D4 = (uint)uVar8;
    } while (uVar8 != 0xffff);
    return uVar3;
  case (undefined1 *)0x12964:
    return uVar3;
  case (undefined1 *)0x12996:
    in_A0[0xc] = uVar8;
    in_A0[0xd] = 0;
    uVar3 = som_toca();
    in_A0 = extraout_A0_24;
    if (0x10000 < *(int *)(extraout_A0_24 + 0x12)) {
      *(int *)(extraout_A0_24 + 0x12) = -*(int *)(extraout_A0_24 + 0x12);
      *(int *)(extraout_A0_24 + 0x12) = *(int *)(extraout_A0_24 + 0x12) >> 3;
      goto objeto_move;
    }
LAB_000129c8:
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 0x1e;
    *(undefined1 *)((int)in_A0 + 0x5b) = 3;
    return uVar3;
  case (undefined1 *)0x129c8:
    goto LAB_000129c8;
  case (undefined1 *)0x12d8c:
    uVar3 = sub_12d9e();
    *(undefined1 *)(extraout_A0_25 + 0x30) = 0xe;
    *(undefined1 *)(extraout_A0_25 + 0x5a) = 4;
    return uVar3;
  case (undefined1 *)0x12f7e:
    uVar3 = treme_a_tela();
    *(undefined1 *)(extraout_A0_26 + 10) = 0;
    *(undefined1 *)(extraout_A0_26 + 0x30) = 1;
    return uVar3;
  case (undefined1 *)0x1377f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x1387d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined1 *)0x1397e:
    *(uint *)(in_A0 + 0x12) = uVar3;
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return *(uint *)(in_A0 + 0x12);
  case (undefined1 *)0x13d7e:
    *(undefined1 *)((int)puVar17 + 0x59) = 1;
    return uVar3;
  case (undefined1 *)0x13d7f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sub_0ba82();
  in_A0 = extraout_A0_07;
code_r0x0000bfd0:
  uVar3 = 0;
code_r0x0000bfd2:
  uVar3 = CONCAT31((int3)(uVar3 >> 8),*(undefined1 *)((int)in_A0 + 0x31));
code_r0x0000bfd6:
  puVar13 = in_A0;
  if ((byte)uVar3 <= *(byte *)(in_A0 + 0x2c)) {
code_r0x0000bfdc:
    uVar3 = (uint)(ushort)((ushort)*(byte *)((int)puVar13 + 0x59) * 2);
code_r0x0000bfe4:
    puVar13[0x2a] = *(ushort *)((short)uVar3 + 0xbff2);
    *(undefined1 *)(puVar13 + 0x18) = 2;
  }
  return uVar3;
LAB_0000b958:
  do {
    if (0xd < (short)in_D1) {
      in_D1 = 0xe;
    }
    if ((short)unaff_D2w < 0xe) goto LAB_0000b970;
    unaff_D2w = 0xe;
    while( true ) {
      uVar8 = unaff_D2w * 0x100 + (short)in_D1 * 0x10 + (short)uVar3;
      *puVar17 = uVar8;
      do {
        unaff_D5w = unaff_D5w >> 1;
        puVar17 = puVar17 + -1;
        unaff_A2 = (uint *)((int)unaff_A2 + -2);
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == 0) {
          paleta_suja = 1;
          return (uint)uVar8;
        }
      } while ((unaff_D5w & 1) != 0);
      uVar8 = *puVar17;
      sVar10 = (short)unaff_D4;
      uVar5 = sVar10 + (uVar8 & 0xf);
      uVar3 = (uint)uVar5;
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar3 = 0;
      }
      uVar5 = sVar10 + (uVar8 >> 4 & 0xf);
      in_D1 = (uint)uVar5;
      if ((int)((uint)uVar5 << 0x10) < 0) {
        in_D1 = 0;
      }
      unaff_D2w = sVar10 + (uVar8 >> 8);
      if ((int)((uint)unaff_D2w << 0x10) < 0) {
        unaff_D2w = 0;
      }
      if (0 < sVar10) break;
LAB_0000b970:
      if ((ushort)uVar3 <= (*(ushort *)unaff_A2 & 0xf)) {
        uVar3 = *(ushort *)unaff_A2 & 0xffff000f;
      }
      uVar8 = *(ushort *)unaff_A2 >> 4 & 0xf;
      if ((ushort)in_D1 <= uVar8) {
        in_D1 = (uint)uVar8;
      }
      uVar8 = *(ushort *)unaff_A2 >> 8 & 0xf;
      if (unaff_D2w <= uVar8) {
        unaff_D2w = uVar8;
      }
    }
    if (0xd < (short)uVar3) {
      uVar3 = 0xe;
    }
  } while( true );
code_r0x0000b380:
  in_D1 = in_D1 | 0x5c;
  puVar17 = (ushort *)0x12f1c;
  goto estado_despacha_rel_A;
code_r0x0000ba32:
  while (unaff_D2w = unaff_D2w - 1, unaff_D2w != 0xffff) {
    *unaff_A2 = uVar3;
    uVar4 = in_D1 & 0xffff;
    puVar13 = puVar17;
    do {
      puVar17 = (ushort *)((int)puVar13 + 1);
      *unaff_A3 = (ushort)*(byte *)puVar13;
      uVar8 = (short)uVar4 - 1;
      uVar4 = (uint)uVar8;
      puVar13 = puVar17;
    } while (uVar8 != 0xffff);
    uVar3 = unaff_D4 + uVar3;
  }
  return uVar3;
code_r0x00010e78:
  do {
    sub_10f6a();
    bVar6 = sub_10f6a();
    *unaff_A5 = extraout_D1b | bVar6;
    unaff_D7w = unaff_D7w + -1;
    unaff_A5 = unaff_A5 + 1;
  } while (unaff_D7w != -1);
  _DAT_00c00004 = 0x5fc00003;
  sub_104b6();
  nemesis_para_ram();
  sVar10 = 0x2b7;
  puVar18 = (uint *)0xff8000;
  do {
    *puVar18 = *puVar18 & 0x11111111;
    sVar10 = sVar10 + -1;
    puVar18 = puVar18 + 1;
  } while (sVar10 != -1);
  _DAT_00c00004 = 0x52400003;
  sub_10f30();
  if (_fase == 7) {
    _DAT_00c00004 = 0x7e200003;
    sub_10f32();
    _DAT_00c00004 = 0x6f000002;
    sub_10f30();
    _DAT_00c00004 = 0x5c000002;
    sub_10f30();
  }
  sVar10 = 2;
  _DAT_00c00004 = 0x7e800003;
  do {
    sVar7 = 3;
    do {
      uVar3 = sub_104c6();
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  return uVar3;
code_r0x0000bfa4:
  *(undefined1 *)(in_A0 + 0x18) = 1;
sub_0c0bc:
  *(int *)(in_A0 + 0x2f) =
       *(short *)((short)((ushort)*(byte *)((int)in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
  sVar10 = (ushort)*(byte *)((int)in_A0 + 0x59) * 4;
  in_A0[0x28] = *(ushort *)(sVar10 + 0xc100);
  in_A0[0x29] = in_A0[0x28];
  uVar8 = *(ushort *)(sVar10 + 0xc102);
  *(char *)((int)in_A0 + 0x31) = (char)uVar8;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  in_A0[0x2a] = 2;
  in_A0[0x2d] = 0;
  return (uint)uVar8;
}

/* 0x0BF8C  */
void sub_0bf8c(void)

{
  short sVar1;
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  _DAT_fffff418 = 0x888;
  _DAT_fffff402 = 0xeee;
  paleta_suja = 1;
  *(undefined1 *)(in_A0 + 0x30) = 1;
  *(int *)(in_A0 + 0x5e) =
       *(short *)((short)((ushort)*(byte *)(in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
  sVar1 = (ushort)*(byte *)(in_A0 + 0x59) << 2;
  *(undefined2 *)(in_A0 + 0x50) = *(undefined2 *)(sVar1 + 0xc100);
  *(undefined2 *)(in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x50);
  *(char *)(in_A0 + 0x31) = (char)*(undefined2 *)(sVar1 + 0xc102);
  *(undefined1 *)(in_A0 + 0x58) = 0;
  *(undefined2 *)(in_A0 + 0x54) = 2;
  *(undefined2 *)(in_A0 + 0x5a) = 0;
  return;
}

/* 0x0BFAE  */
void sub_0bfae(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 2;
    sub_0ba82();
    if (*(byte *)(extraout_A0 + 0x31) <= *(byte *)(extraout_A0 + 0x58)) {
      *(undefined2 *)(extraout_A0 + 0x54) =
           *(undefined2 *)((short)((ushort)*(byte *)(extraout_A0 + 0x59) * 2) + 0xbff2);
      *(undefined1 *)(extraout_A0 + 0x30) = 2;
    }
  }
  return;
}

/* 0x0BFFA  */
void sub_0bffa(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x30) = 3;
    *(int *)(in_A0 + 0x5e) =
         *(short *)((short)((ushort)*(byte *)(in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
    sVar1 = (ushort)*(byte *)(in_A0 + 0x59) << 2;
    *(undefined2 *)(in_A0 + 0x50) = *(undefined2 *)(sVar1 + 0xc100);
    *(undefined2 *)(in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x50);
    *(char *)(in_A0 + 0x31) = (char)*(undefined2 *)(sVar1 + 0xc102);
    *(undefined1 *)(in_A0 + 0x58) = 0;
    *(undefined2 *)(in_A0 + 0x54) = 2;
    *(undefined2 *)(in_A0 + 0x5a) = 0;
    return;
  }
  return;
}

/* 0x0C00C  */
void sub_0c00c(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 2;
    sub_0ba82();
    if (*(byte *)(extraout_A0 + 0x31) <= *(byte *)(extraout_A0 + 0x58)) {
      *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + '\x01';
      if (*(char *)(extraout_A0 + 0x59) < '\x04') {
        *(undefined2 *)(extraout_A0 + 0x54) = 300;
        *(undefined1 *)(extraout_A0 + 0x30) = 4;
        return;
      }
      *(undefined1 *)(extraout_A0 + 0x30) = 5;
      return;
    }
  }
  return;
}

/* 0x0C05E  */
void sub_0c05e(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x5a) = 0;
    *(undefined1 *)(in_A0 + 0x30) = 1;
    *(int *)(in_A0 + 0x5e) =
         *(short *)((short)((ushort)*(byte *)(in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
    sVar1 = (ushort)*(byte *)(in_A0 + 0x59) << 2;
    *(undefined2 *)(in_A0 + 0x50) = *(undefined2 *)(sVar1 + 0xc100);
    *(undefined2 *)(in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x50);
    *(char *)(in_A0 + 0x31) = (char)*(undefined2 *)(sVar1 + 0xc102);
    *(undefined1 *)(in_A0 + 0x58) = 0;
    *(undefined2 *)(in_A0 + 0x54) = 2;
    *(undefined2 *)(in_A0 + 0x5a) = 0;
    return;
  }
  return;
}

/* 0x0C076  */
void sub_0c076(void)

{
  short sVar1;
  int in_A0;
  
  if (*(char *)(in_A0 + 0x37) != '\0') {
    *(undefined1 *)(in_A0 + 0x30) = 6;
    *(int *)(in_A0 + 0x5e) =
         *(short *)((short)((ushort)*(byte *)(in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
    sVar1 = (ushort)*(byte *)(in_A0 + 0x59) << 2;
    *(undefined2 *)(in_A0 + 0x50) = *(undefined2 *)(sVar1 + 0xc100);
    *(undefined2 *)(in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x50);
    *(char *)(in_A0 + 0x31) = (char)*(undefined2 *)(sVar1 + 0xc102);
    *(undefined1 *)(in_A0 + 0x58) = 0;
    *(undefined2 *)(in_A0 + 0x54) = 2;
    *(undefined2 *)(in_A0 + 0x5a) = 0;
    return;
  }
  return;
}

/* 0x0C088  */
void sub_0c088(void)

{
  short sVar1;
  int in_A0;
  undefined4 *extraout_A0;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x54) = 2;
    sub_0ba82();
    if (*(byte *)((int)extraout_A0 + 0x31) <= *(byte *)(extraout_A0 + 0x16)) {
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
  }
  return;
}

/* 0x0C0BC  */
void sub_0c0bc(void)

{
  short sVar1;
  int in_A0;
  
  *(int *)(in_A0 + 0x5e) =
       *(short *)((short)((ushort)*(byte *)(in_A0 + 0x59) * 2) + 0x3f7d0) + 0x3f7d0;
  sVar1 = (ushort)*(byte *)(in_A0 + 0x59) << 2;
  *(undefined2 *)(in_A0 + 0x50) = *(undefined2 *)(sVar1 + 0xc100);
  *(undefined2 *)(in_A0 + 0x52) = *(undefined2 *)(in_A0 + 0x50);
  *(char *)(in_A0 + 0x31) = (char)*(undefined2 *)(sVar1 + 0xc102);
  *(undefined1 *)(in_A0 + 0x58) = 0;
  *(undefined2 *)(in_A0 + 0x54) = 2;
  *(undefined2 *)(in_A0 + 0x5a) = 0;
  return;
}

/* 0x0C17C  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0C192  */
void sub_0c192(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  undefined4 unaff_A6;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  sub_0c318();
  cena_ponteiro_paleta();
  *(undefined4 *)(extraout_A1 + 0x5e) = unaff_A6;
  *(undefined1 *)(extraout_A1 + 0x58) = 1;
  *(undefined2 *)(extraout_A0 + 0x54) = 0x198;
  *(undefined1 *)(extraout_A0 + 0x30) = 1;
  return;
}

/* 0x0C1BA  */
void sub_0c1ba(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_0c31e();
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x2e8;
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
  }
  return;
}

/* 0x0C1DA  */
void sub_0c1da(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  int extraout_A1_00;
  undefined4 unaff_A6;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_0c318();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1_00 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_00 + 0x58) = 2;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x198;
    *(undefined1 *)(extraout_A0 + 0x30) = 3;
  }
  return;
}

/* 0x0C218  */
void sub_0c218(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  int extraout_A1_00;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_0c31e();
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    sub_0c31e();
    *(undefined1 *)(extraout_A1_00 + 0x58) = 2;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x370;
    *(undefined1 *)(extraout_A0 + 0x30) = 4;
  }
  return;
}

/* 0x0C244  */
void sub_0c244(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  undefined4 unaff_A6;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_0c318();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x198;
    *(undefined1 *)(extraout_A0 + 0x30) = 5;
  }
  return;
}

/* 0x0C26C  */
void sub_0c26c(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_0c31e();
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    *(undefined2 *)(extraout_A0 + 0x54) = 0x30c;
    *(undefined1 *)(extraout_A0 + 0x30) = 6;
  }
  return;
}

/* 0x0C28C  */
void sub_0c28c(void)

{
  short sVar1;
  int in_A0;
  undefined4 *extraout_A0;
  int extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  int extraout_A1_02;
  undefined4 unaff_A6;
  
  sVar1 = *(short *)(in_A0 + 0x54) + -1;
  *(short *)(in_A0 + 0x54) = sVar1;
  if (sVar1 == 0) {
    sub_0c318();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1 + 0x58) = 1;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1_00 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_00 + 0x58) = 2;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1_01 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_01 + 0x58) = 3;
    sub_0c31e();
    cena_ponteiro_paleta();
    *(undefined4 *)(extraout_A1_02 + 0x5e) = unaff_A6;
    *(undefined1 *)(extraout_A1_02 + 0x58) = 0;
    sub_0c336();
    sub_0c336();
    sub_0c336();
    sub_0c336();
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
  if (*(short *)(in_A0 + 0x54) == 2) {
    sub_10400();
    paleta_suja = 1;
  }
  return;
}

/* 0x0C318  */
void sub_0c318(void)

{
  undefined1 *extraout_A1;
  
  sub_0c336();
  objeto_acha_livre();
  *extraout_A1 = 0x82;
  extraout_A1[0x59] = 0;
  *(undefined2 *)(extraout_A1 + 0x66) = 0x6c;
  return;
}

/* 0x0C31E  */
void sub_0c31e(void)

{
  undefined1 unaff_D7b;
  undefined1 *extraout_A1;
  
  objeto_acha_livre();
  *extraout_A1 = 0x82;
  extraout_A1[0x59] = unaff_D7b;
  *(undefined2 *)(extraout_A1 + 0x66) = 0x6c;
  return;
}

/* 0x0C336  */
void sub_0c336(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  int in_A0;
  short *psVar7;
  short *psVar8;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(char *)(in_A0 + 0x58) = *(char *)(in_A0 + 0x58) + '\x01';
  sVar6 = (ushort)*(byte *)((short)(ushort)bVar1 + 0xc356) << 3;
  uVar4 = (ushort)*(byte *)(sVar6 + 0x3f5bd);
  psVar7 = *(short **)(sVar6 + 0x3f5b6);
  iVar2 = (uint)*(ushort *)(sVar6 + 0x3f5ba) << 2;
  uVar5 = (ushort)((uint)iVar2 >> 0x10);
  uVar3 = (CONCAT22(uVar5,(ushort)iVar2 >> 2) | 0x4000) << 0x10 | (uint)uVar5;
  do {
    _DAT_00c00004 = uVar3;
    uVar5 = (ushort)*(byte *)(sVar6 + 0x3f5bc);
    psVar8 = psVar7;
    do {
      psVar7 = psVar8 + 1;
      _DAT_00c00000 = *(short *)((short)((ushort)bVar1 * 2) + 0xc35e) + *psVar8;
      uVar5 = uVar5 - 1;
      psVar8 = psVar7;
    } while (uVar5 != 0xffff);
    uVar3 = uVar3 + 0x800000;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0xffff);
  return;
}

/* 0x0C8F2  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x0C8FE  */
void sub_0c8fe(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 10;
  *(undefined2 *)(in_A0 + 0x18) = 0x48;
  *(undefined2 *)(in_A0 + 0x10) = 0xac;
  sub_0b1e2();
  *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x03';
  return;
}

/* 0x0C922  */
void sub_0c922(void)

{
  return;
}
