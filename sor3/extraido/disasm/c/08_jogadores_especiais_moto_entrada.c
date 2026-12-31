/* Jogadores: especiais, estrelas, moto, continuar, iniciais, entrada
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/08_jogadores_especiais_moto_entrada.asm */

/* 0x0CA6A rotina_0CA6A */
void rotina_0CA6A(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  undefined2 *in_A0;
  int unaff_A2;
  
  iVar1 = unaff_A2 + (short)(in_A0[6] << 3);
  sVar3 = *(short *)(&UNK_0000ca64 + *(short *)((short)in_A0[0x38] + 0xc));
  uVar2 = *(ushort *)(iVar1 + sVar3);
  if (uVar2 != 0) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = uVar2 | in_A0[7];
    *in_A0 = *(undefined2 *)(iVar1 + 2 + (int)sVar3);
    som_poe_na_fila();
  }
  return;
}

/* 0x0CB3A rotina_0CB3A */
void rotina_0CB3A(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  int *piVar3;
  int *piVar4;
  
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x8a;
  *in_A0 = 0x28;
  in_A0[0x26] = 0xfffc;
  *(undefined **)(in_A0 + 0x24) = &UNK_00050000;
  in_A0[0x4e] = 0;
  *(undefined1 *)(in_A0 + 0x4f) = 0x10;
  *(undefined1 *)((int)in_A0 + 0x9f) = 0;
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 == 0) goto LAB_000041be;
    uVar1 = (ushort)CONCAT31(0xf002,(&UNK_0000cb86)[(short)((ushort)in_A0[6] >> 1)]);
    if (0x3ff < uVar1) {
      return;
    }
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  if (uVar1 < 0x300) {
    sVar2 = 7;
    piVar3 = (int *)&DAT_fffff790;
    do {
      piVar4 = piVar3 + 1;
      if (((ushort)*piVar3 & 0xff00) == 0x300) {
LAB_000041be:
        piVar4[-1] = CONCAT31(0xf002,(&UNK_0000cb86)[(short)((ushort)in_A0[6] >> 1)]);
        return;
      }
      sVar2 = sVar2 + -1;
      piVar3 = piVar4;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x0CB8E rotina_0CB8E */
void rotina_0CB8E(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  int *piVar3;
  int *piVar4;
  
  in_A0[0x34] = 0;
  if (in_A0[6] == 10) {
    in_A0[0x1e] = 0xfff0;
  }
  in_A0[0x61] = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0xfffc0000;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x8c;
  *in_A0 = 0x40;
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 == 0) goto LAB_000041be;
    uVar1 = (ushort)CONCAT31(0xf002,(&UNK_0000cbd8)[(short)((ushort)in_A0[6] >> 1)]);
    if (0x3ff < uVar1) {
      return;
    }
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  if (uVar1 < 0x300) {
    sVar2 = 7;
    piVar3 = (int *)&DAT_fffff790;
    do {
      piVar4 = piVar3 + 1;
      if (((ushort)*piVar3 & 0xff00) == 0x300) {
LAB_000041be:
        piVar4[-1] = CONCAT31(0xf002,(&UNK_0000cbd8)[(short)((ushort)in_A0[6] >> 1)]);
        return;
      }
      sVar2 = sVar2 + -1;
      piVar3 = piVar4;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x0CBE0 rotina_0CBE0 */
void rotina_0CBE0(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  int *piVar3;
  int *piVar4;
  
  in_A0[0x34] = 0;
  if (in_A0[6] == 10) {
    in_A0[0x1e] = 0xfff0;
  }
  in_A0[0x61] = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0xfffc0000;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x8e;
  *in_A0 = 0x38;
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 == 0) goto LAB_000041be;
    uVar1 = (ushort)CONCAT31(0xf002,(&UNK_0000cc2a)[(short)((ushort)in_A0[6] >> 1)]);
    if (0x3ff < uVar1) {
      return;
    }
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  if (uVar1 < 0x300) {
    sVar2 = 7;
    piVar3 = (int *)&DAT_fffff790;
    do {
      piVar4 = piVar3 + 1;
      if (((ushort)*piVar3 & 0xff00) == 0x300) {
LAB_000041be:
        piVar4[-1] = CONCAT31(0xf002,(&UNK_0000cc2a)[(short)((ushort)in_A0[6] >> 1)]);
        return;
      }
      sVar2 = sVar2 + -1;
      piVar3 = piVar4;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x0CC32 jog_especial_defensivo_ash_shiva_zan_axel_sammy */
void jog_especial_defensivo_ash_shiva_zan_axel_sammy(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_0DB34();
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0x58) & 0x80) == 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xef;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xdf;
  }
  rotina_2598A();
  if (*(char *)((int)extraout_A0_00 + 0x59) != '\0') {
    *(char *)((int)extraout_A0_00 + 0x59) = *(char *)((int)extraout_A0_00 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
    if ((ushort)extraout_A0_00[7] >> 1 == 0x53) {
      DAT_fffff60c = 0xff;
    }
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    *(undefined1 *)(extraout_A0_00 + 0x4f) = 0;
    *(char *)(extraout_A0_00 + 0x36) = *(char *)(extraout_A0_00 + 0x36) - (char)extraout_A0_00[100];
    extraout_A0_00[100] = 0;
    return;
  }
  if ((ushort)extraout_A0_00[7] >> 1 == 0x53) {
    DAT_00ff881d = 1;
  }
  rotina_250CA();
  return;
}

/* 0x0CCC0 jog_especial_ofensivo_ash_axel */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_especial_ofensivo_ash_axel(void)

{
  int iVar1;
  short sVar2;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int *piVar3;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  rotina_0DB34();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if (((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) &&
       (rotina_250CA(), *(short *)(extraout_A0_00 + 0x18) < 5)) {
      *(int *)(extraout_A0_00 + 0x3c) =
           *(int *)(extraout_A0_00 + 0x4c) + *(int *)(extraout_A0_00 + 0x3c);
      iVar1 = *(int *)(extraout_A0_00 + 0x4c) + 0x4000;
      *(int *)(extraout_A0_00 + 0x4c) = iVar1;
      if ((-1 < iVar1) &&
         ((bVar4 = false, -1 < *(int *)(extraout_A0_00 + 0x3c) && (rotina_09CCC(), !bVar4)))) {
        *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 4;
        *(undefined4 *)(extraout_A0_01 + 0x3c) = 0;
        sVar2 = 7;
        piVar3 = (int *)&DAT_fffff790;
        do {
          if (*piVar3 == 0) {
            *piVar3 = 0x342;
            return;
          }
          sVar2 = sVar2 + -1;
          piVar3 = piVar3 + 1;
        } while (sVar2 != -1);
        return;
      }
    }
    return;
  }
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
  *(undefined4 *)(extraout_A0 + 0x1e) = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(undefined1 *)(extraout_A0 + 0x4f) = 0;
  *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) - (char)extraout_A0[100];
  extraout_A0[100] = 0;
  return;
}

/* 0x0CD66 jog_golpe_de_avanco_ash_shiva_axel */
void jog_golpe_de_avanco_ash_shiva_axel(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    *(undefined1 *)(extraout_A0 + 0xca) = 0xff;
    return;
  }
  rotina_250CA();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    *(undefined1 *)(extraout_A0_00 + 0x4f) = 0;
    if ((((*(byte *)((int)extraout_A0_00 + 0x5b) & 1) != 0) &&
        (*(char *)(extraout_A0_00 + 0x65) != '\0')) && (extraout_A0_00[6] != 6)) {
      bVar1 = *(byte *)((short)extraout_A0_00[0x38] + 0x6c);
      bVar2 = bVar1 - 8;
      *(byte *)((short)extraout_A0_00[0x38] + 0x6c) = bVar2;
      if (bVar2 == 0 || SBORROW1(bVar1,'\b') != (int)((uint)bVar2 << 0x18) < 0) {
        bVar1 = *(byte *)((int)extraout_A0_00 + 0x5b);
        *(byte *)((int)extraout_A0_00 + 0x5b) = bVar1 & 0xfe;
        if ((bVar1 & 1) == 0) {
          return;
        }
        puVar4 = (undefined2 *)(int)(short)extraout_A0_00[0x38];
        *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) | 0x10;
        *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) & 0xfe;
        *puVar4 = 6;
        *(undefined4 *)(puVar4 + 0x26) = 0xfffd0000;
        puVar4[7] = 0x10;
        *(undefined4 *)(puVar4 + 0x24) = 0x10000;
        if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
          *(int *)(puVar4 + 0x24) = -*(int *)(puVar4 + 0x24);
          *(byte *)((int)puVar4 + 0xf) = *(byte *)((int)puVar4 + 0xf) | 1;
        }
        return;
      }
    }
    return;
  }
  if ((short)extraout_A0_00[0xc] < 4) {
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    return;
  }
  if (9 < (short)extraout_A0_00[0xc]) {
    return;
  }
  iVar3 = 0x18000;
  if ((ushort)extraout_A0_00[7] >> 1 == 0x45) {
    iVar3 = 0x30000;
  }
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
    *(int *)(extraout_A0_00 + 0x28) = iVar3 + *(int *)(extraout_A0_00 + 0x28);
    return;
  }
  *(int *)(extraout_A0_00 + 0x28) = *(int *)(extraout_A0_00 + 0x28) - iVar3;
  return;
}

/* 0x0CE16 jog_especial_ofensivo_sammy */
void jog_especial_ofensivo_sammy(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  rotina_0DB34();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(undefined1 *)(extraout_A0 + 0x4f) = 0;
    *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) - (char)extraout_A0[100];
    extraout_A0[100] = 0;
    return;
  }
  rotina_250CA();
  sVar1 = 2;
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
    sVar1 = -2;
  }
  *(short *)(extraout_A0_00 + 0x50) = sVar1 + *(short *)(extraout_A0_00 + 0x50);
  return;
}

/* 0x0CE86 jog_golpe_de_avanco_sammy */
void jog_golpe_de_avanco_sammy(void)

{
  int iVar1;
  short sVar2;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) {
      rotina_250CA();
      *(int *)(extraout_A0_00 + 0x3c) =
           *(int *)(extraout_A0_00 + 0x4c) + *(int *)(extraout_A0_00 + 0x3c);
      iVar1 = *(int *)(extraout_A0_00 + 0x4c) + 0x4000;
      *(int *)(extraout_A0_00 + 0x4c) = iVar1;
      iVar3 = extraout_A0_00;
      if ((-1 < iVar1) && (bVar4 = false, -1 < *(int *)(extraout_A0_00 + 0x3c))) {
        rotina_09CCC();
        if (!bVar4) {
          *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 4;
          *(undefined4 *)(extraout_A0_01 + 0x3c) = 0;
          return;
        }
        som_poe_na_fila();
        iVar3 = extraout_A0_02;
      }
      sVar2 = 4;
      if (*(ushort *)(iVar3 + 0xe) >> 1 == 0x45) {
        sVar2 = 6;
      }
      if ((*(byte *)(iVar3 + 0xf) & 1) == 0) {
        sVar2 = -sVar2;
      }
      *(short *)(iVar3 + 0x50) = sVar2 + *(short *)(iVar3 + 0x50);
      return;
    }
  }
  else {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(undefined1 *)(extraout_A0 + 0x4f) = 0;
  }
  return;
}

/* 0x0CF34 jog_especial_ofensivo_blaze */
void jog_especial_ofensivo_blaze(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_0A1FA();
  rotina_2598A();
  rotina_0DB34();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(undefined1 *)(extraout_A0 + 0x4f) = 0;
    *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) - (char)extraout_A0[100];
    extraout_A0[100] = 0;
  }
  if (extraout_A0[0xb] == 1) {
    sVar1 = (short)*(char *)((short)extraout_A0[0xc] + 0xcfaf);
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      sVar1 = -sVar1;
    }
    extraout_A0[0x28] = sVar1 + extraout_A0[0x28];
  }
  rotina_250CA();
  return;
}

/* 0x0CFBA jog_golpe_de_avanco_blaze */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_golpe_de_avanco_blaze(void)

{
  int iVar1;
  short sVar2;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if (((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) &&
       (rotina_250CA(), *(short *)(extraout_A0_00 + 0x18) < 8)) {
      *(int *)(extraout_A0_00 + 0x3c) =
           *(int *)(extraout_A0_00 + 0x4c) + *(int *)(extraout_A0_00 + 0x3c);
      iVar1 = *(int *)(extraout_A0_00 + 0x4c) + 0x4000;
      *(int *)(extraout_A0_00 + 0x4c) = iVar1;
      iVar3 = extraout_A0_00;
      if (-1 < iVar1) {
        *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 0x80;
        bVar5 = false;
        if ((-1 < *(int *)(extraout_A0_00 + 0x3c)) &&
           (rotina_09CCC(), iVar3 = extraout_A0_01, !bVar5)) {
          *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 4;
          *(undefined4 *)(extraout_A0_01 + 0x3c) = 0;
          sVar2 = 7;
          piVar4 = (int *)&DAT_fffff790;
          do {
            if (*piVar4 == 0) {
              *piVar4 = 0x342;
              return;
            }
            sVar2 = sVar2 + -1;
            piVar4 = piVar4 + 1;
          } while (sVar2 != -1);
          return;
        }
      }
      sVar2 = 2;
      if (*(ushort *)(iVar3 + 0xe) >> 1 == 0x45) {
        sVar2 = 4;
      }
      if ((*(byte *)(iVar3 + 0xf) & 1) == 0) {
        *(short *)(iVar3 + 0x50) = *(short *)(iVar3 + 0x50) - sVar2;
        return;
      }
      *(short *)(iVar3 + 0x50) = sVar2 + *(short *)(iVar3 + 0x50);
      return;
    }
  }
  else {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(undefined1 *)(extraout_A0 + 0x4f) = 0;
  }
  return;
}

/* 0x0D070 jog_especial_defensivo_blaze */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_especial_defensivo_blaze(void)

{
  int iVar1;
  short sVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  rotina_0DB34();
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0x58) & 0x80) == 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xef;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xdf;
  }
  rotina_2598A();
  if (*(char *)((int)extraout_A0_00 + 0x59) == '\0') {
    if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
      if ((*(byte *)((int)extraout_A0_00 + 0x6f) & 4) == 0) {
        rotina_250CA();
        if (*(short *)(extraout_A0_01 + 0x18) < 5) {
          *(int *)(extraout_A0_01 + 0x3c) =
               *(int *)(extraout_A0_01 + 0x4c) + *(int *)(extraout_A0_01 + 0x3c);
          iVar1 = *(int *)(extraout_A0_01 + 0x4c) + 0x4000;
          *(int *)(extraout_A0_01 + 0x4c) = iVar1;
          iVar3 = extraout_A0_01;
          if (((-1 < iVar1) && (bVar5 = false, -1 < *(int *)(extraout_A0_01 + 0x3c))) &&
             (rotina_09CCC(), iVar3 = extraout_A0_02, !bVar5)) {
            *(byte *)(extraout_A0_02 + 0x6f) = *(byte *)(extraout_A0_02 + 0x6f) | 4;
            *(undefined4 *)(extraout_A0_02 + 0x3c) = 0;
            sVar2 = 7;
            piVar4 = (int *)&DAT_fffff790;
            do {
              if (*piVar4 == 0) {
                *piVar4 = 0x342;
                return;
              }
              sVar2 = sVar2 + -1;
              piVar4 = piVar4 + 1;
            } while (sVar2 != -1);
            return;
          }
          if ((*(byte *)(iVar3 + 0xf) & 1) == 0) {
            *(short *)(iVar3 + 0x50) = *(short *)(iVar3 + 0x50) + 1;
          }
          else {
            *(short *)(iVar3 + 0x50) = *(short *)(iVar3 + 0x50) + -1;
          }
        }
        return;
      }
    }
    else {
      *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
      *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
      *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7];
      *extraout_A0_00 = 2;
      extraout_A0_00[0x4f] = 0;
      *(char *)(extraout_A0_00 + 0x36) =
           *(char *)(extraout_A0_00 + 0x36) - (char)extraout_A0_00[100];
      extraout_A0_00[100] = 0;
    }
    return;
  }
  *(char *)((int)extraout_A0_00 + 0x59) = *(char *)((int)extraout_A0_00 + 0x59) + -1;
  return;
}

/* 0x0D13A jog_estrela_3_blaze */
void jog_estrela_3_blaze(void)

{
  char cVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  extraout_A0[0x1e] = 0xffff;
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(undefined1 *)(extraout_A0 + 0x4f) = 0;
    return;
  }
  cVar1 = (&UNK_0000d1a8)[(short)extraout_A0[0x61]];
  if (-1 < cVar1) {
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      cVar1 = -cVar1;
    }
    extraout_A0[0x28] = (short)cVar1 + extraout_A0[0x28];
    extraout_A0[0x61] = extraout_A0[0x61] + 1;
  }
  rotina_250CA();
  return;
}

/* 0x0D204 jog_especial_ofensivo_zan */
void jog_especial_ofensivo_zan(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *extraout_A0_05;
  undefined2 *puVar5;
  short *psVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  rotina_2577C();
  rotina_0DB34();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[0x1e] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x35] = 0;
    *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) - (char)extraout_A0[100];
    extraout_A0[100] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  uVar2 = 0;
  sVar4 = 7;
  psVar6 = (short *)&DAT_ffffdf00;
  puVar5 = extraout_A0;
  do {
    if (((((psVar6 != (short *)(int)(short)puVar5) && (bVar8 = false, psVar6[0x2e] == 0)) &&
         ((*(byte *)(psVar6 + 0x2c) & 0x80) != 0)) &&
        ((rotina_11B18(), puVar5 = extraout_A0_00, bVar8 &&
         (fora_da_tela(), puVar5 = extraout_A0_01, !bVar8)))) &&
       ((rotina_26146(), puVar5 = extraout_A0_02, !bVar8 && (extraout_A0_02[0x10] != 0)))) {
      bVar3 = *(byte *)(psVar6 + 0x2c);
      if (psVar6[6] != 0x14) {
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
          bVar3 = bVar3 | 1;
        }
        else {
          bVar3 = bVar3 & 0xfe;
        }
      }
      if ((-1 < (short)(psVar6[0x15] - extraout_A0_02[0x10])) &&
         (psVar6[0x14] <= (short)extraout_A0_02[0x11])) {
        if (((int)extraout_A0_02 < -0x1900) &&
           (((*(byte *)((int)extraout_A0_02 + 0x89) & 1) != 0 && (extraout_A0_02[6] != 0xc)))) {
          bVar3 = bVar3 ^ 1;
        }
        uVar1 = extraout_A0_02[0x12];
        if (((-1 < (short)(psVar6[0x17] - uVar1)) && (psVar6[0x16] <= (short)extraout_A0_02[0x13]))
           && (((*(byte *)(psVar6 + 0x2c) = bVar3,
                psVar6 != (short *)(int)(short)extraout_A0_02[0x2f] &&
                (extraout_A0_02 != (undefined2 *)(int)psVar6[0x30])) ||
               ((*(byte *)(extraout_A0_02 + 0x2c) & 2) == 0)))) {
          *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 4;
          uVar2 = ((*(byte *)(extraout_A0_02 + 0x1a) & 0x3f) >> 2) + 2;
          if (8 < uVar2) {
            uVar2 = 8;
          }
          psVar6[0xb] = uVar2 + psVar6[0xb];
          *(char *)((int)psVar6 + 0x59) = (char)uVar2;
          *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 8;
          if ((psVar6[6] != 0x34) && ((*(byte *)(extraout_A0_02 + 0x1a) & 0x80) != 0)) {
            *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 0x40;
          }
          extraout_A0_02[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_02[0x31] = 0x703;
          }
          *(undefined1 *)((int)psVar6 + 0x37) = *(undefined1 *)(extraout_A0_02 + 0x1a);
          *(undefined1 *)(psVar6 + 0x1b) = *(undefined1 *)(extraout_A0_02 + 0x1a);
          psVar6[0x1b] = psVar6[0x1b] & 0xc03f;
          psVar6[0x2e] = 5;
          extraout_A0_02[0x32] = psVar6[0x20];
          extraout_A0_02[0x33] = extraout_A0_02[0x12];
          bVar8 = false;
          if ((*(byte *)((int)psVar6 + 0x6f) & 1) == 0) {
            rotina_26234();
            puVar5 = extraout_A0_04;
            if (!bVar8) {
              som_do_golpe_por_dano();
              puVar5 = extraout_A0_05;
            }
          }
          else {
            extraout_A0_02[0x31] = 0x1903;
            som_poe_na_fila();
            puVar5 = extraout_A0_03;
          }
          if ((((int)puVar5 < -0x1900) &&
              (puVar7 = (undefined2 *)(int)psVar6[0x30], puVar5 != (undefined2 *)(int)psVar6[0x30]))
             && ((*(byte *)(psVar6 + 0x2c) & 0x10) != 0)) {
            *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) & 0xef;
            puVar7[0x35] = 0;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) | 0x80;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xef;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xdf;
            puVar7[0x1e] = 0;
            *(byte *)((int)puVar7 + 0x6f) = *(byte *)((int)puVar7 + 0x6f) & 0xfb;
            *(byte *)((int)puVar7 + 0x89) = *(byte *)((int)puVar7 + 0x89) & 0xfe;
            puVar7[7] = puVar7[7] & 1;
            puVar7[7] = puVar7[7];
            *puVar7 = 2;
          }
          puVar5[0x2f] = (short)psVar6;
          puVar5[0x30] = 0;
          psVar6[0x30] = (short)puVar5;
          psVar6[0x2f] = 0;
          if ((psVar6[6] != 0x34) && (psVar6[0x1e] != 0)) {
            if ((psVar6[6] == 0x44) || (psVar6[6] == 0x46)) {
              if ((*psVar6 == 0x16) || (*psVar6 == 0x20)) goto LAB_000252ec;
            }
            else if ((DAT_00ff8820 == '\0') || (0xc < (short)puVar5[6])) {
LAB_000252ec:
              *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 0x40;
            }
          }
        }
      }
    }
    psVar6 = psVar6 + 0x80;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      if ((char)uVar2 != '\0') {
        if (*(char *)((int)puVar5 + 0x59) == '\0') {
          puVar5[0xb] = uVar2 + puVar5[0xb];
          *(char *)((int)puVar5 + 0x59) = (char)uVar2;
        }
        *(byte *)(puVar5 + 0x2c) = *(byte *)(puVar5 + 0x2c) | 2;
      }
      if ((ushort)puVar5[6] < 0xf) {
        colisao_agarrao();
      }
      return;
    }
  } while( true );
}

/* 0x0D25C jog_golpe_de_avanco_zan_blaze */
void jog_golpe_de_avanco_zan_blaze(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  short sVar5;
  int extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *extraout_A0_02;
  short *extraout_A0_03;
  short *psVar6;
  undefined2 *puVar7;
  short *psVar8;
  bool bVar9;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    *(undefined1 *)(extraout_A0 + 0xca) = 0xff;
    return;
  }
  rotina_250CA();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
    iVar4 = (uint)*(ushort *)(&UNK_0000946a + extraout_A0_00[6]) * 0x200;
    if (*extraout_A0_00 == 0x28) {
      iVar4 = (uint)*(ushort *)(&UNK_0000946a + extraout_A0_00[6]) * 0x400;
    }
    if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
      iVar4 = -iVar4;
    }
    *(int *)(extraout_A0_00 + 0x28) = iVar4 + *(int *)(extraout_A0_00 + 0x28);
    if (((*extraout_A0_00 == 2) && (*(int *)(extraout_A0_00 + 0x28) == 0)) &&
       (*(int *)(extraout_A0_00 + 0x2a) == 0)) {
      return;
    }
    psVar8 = (short *)&DAT_ffffdf00;
    sVar5 = 7;
    psVar6 = extraout_A0_00;
    do {
      if ((((psVar8 != psVar6) && (psVar8[6] != 0x14)) &&
          ((((psVar8[6] != 0x34 &&
             (((psVar8[0x2e] == 0 && ((*(byte *)(psVar8 + 0x2c) & 0x80) != 0)) &&
              ((*(byte *)(psVar8 + 0x2c) & 0x10) == 0)))) &&
            (((*(byte *)(psVar8 + 0x2c) & 0x20) == 0 && (bVar9 = false, psVar8[0x1e] == 0)))) &&
           (rotina_11B18(), psVar6 = extraout_A0_01, bVar9)))) &&
         ((fora_da_tela(), psVar6 = extraout_A0_02, !bVar9 &&
          (rotina_26146(), psVar6 = extraout_A0_03, !bVar9)))) {
        if ((extraout_A0_03[0x20] <= (short)*(undefined4 *)(psVar8 + 0x14)) &&
           (-1 < (short)(extraout_A0_03[0x20] -
                        (short)((uint)*(undefined4 *)(psVar8 + 0x14) >> 0x10)))) {
          *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) & 0xfe;
          if ((*(byte *)((int)extraout_A0_03 + 0xf) & 1) == 0) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 1;
          }
          *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) | 0x20;
          *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x10;
          extraout_A0_03[0x2f] = (short)psVar8;
          extraout_A0_03[0x30] = 0;
          psVar8[0x30] = (short)extraout_A0_03;
          psVar8[0x2f] = 0;
          return;
        }
      }
      psVar8 = psVar8 + 0x80;
      sVar5 = sVar5 + -1;
      if (sVar5 == -1) {
        return;
      }
    } while( true );
  }
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  extraout_A0_00[0x4f] = 0;
  extraout_A0_00[0x53] = 0;
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
  if ((((extraout_A0_00[6] == 8) && ((*(byte *)((int)extraout_A0_00 + 0x5b) & 1) != 0)) &&
      (*(char *)(extraout_A0_00 + 0x65) != '\0')) &&
     (cVar1 = *(char *)(extraout_A0_00[0x38] + 0x6c), cVar3 = cVar1 + -8,
     *(char *)(extraout_A0_00[0x38] + 0x6c) = cVar3, cVar3 == '\0' || cVar1 < '\b')) {
    bVar2 = *(byte *)((int)extraout_A0_00 + 0x5b);
    *(byte *)((int)extraout_A0_00 + 0x5b) = bVar2 & 0xfe;
    if ((bVar2 & 1) != 0) {
      puVar7 = (undefined2 *)(int)extraout_A0_00[0x38];
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x10;
      *(byte *)((int)puVar7 + 0x5b) = *(byte *)((int)puVar7 + 0x5b) & 0xfe;
      *puVar7 = 6;
      *(undefined4 *)(puVar7 + 0x26) = 0xfffd0000;
      puVar7[7] = 0x10;
      *(undefined4 *)(puVar7 + 0x24) = 0x10000;
      if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
        *(int *)(puVar7 + 0x24) = -*(int *)(puVar7 + 0x24);
        *(byte *)((int)puVar7 + 0xf) = *(byte *)((int)puVar7 + 0xf) | 1;
      }
      return;
    }
    return;
  }
  return;
}

/* 0x0D302 jog_golpe_de_avanco_victy */
void jog_golpe_de_avanco_victy(void)

{
  int iVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
  rotina_250CA();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    extraout_A0_00[0x4f] = 0;
    extraout_A0_00[0x53] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    extraout_A0_00[0x1e] = 0;
    return;
  }
  iVar1 = 0x24000;
  if (extraout_A0_00[0xc] == 1) {
    iVar1 = 0x8000;
  }
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
    iVar1 = -iVar1;
  }
  *(int *)(extraout_A0_00 + 0x28) = iVar1 + *(int *)(extraout_A0_00 + 0x28);
  return;
}

/* 0x0D37E jog_especial_defensivo_victy */
void jog_especial_defensivo_victy(void)

{
  int iVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar3;
  bool bVar4;
  
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0x58) & 0x80) == 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xef;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xdf;
  }
  rotina_2598A();
  rotina_0DB34();
  if (*(char *)(extraout_A0_00 + 0x59) != '\0') {
    *(char *)(extraout_A0_00 + 0x59) = *(char *)(extraout_A0_00 + 0x59) + -1;
    return;
  }
  rotina_250CA();
  if ((*(byte *)(extraout_A0_01 + 0xf) & 1) != 0) {
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    *extraout_A0_01 = 2;
    extraout_A0_01[0x4f] = 0;
    extraout_A0_01[0x53] = 0;
    *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xef;
    *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x80;
    extraout_A0_01[0x1e] = 0;
    *(char *)(extraout_A0_01 + 0x36) = *(char *)(extraout_A0_01 + 0x36) - (char)extraout_A0_01[100];
    extraout_A0_01[100] = 0;
    return;
  }
  if ((ushort)extraout_A0_01[0xc] < 0x13) {
    puVar3 = extraout_A0_01;
    if ((*(byte *)((int)extraout_A0_01 + 0x6f) & 4) == 0) {
      *(int *)(extraout_A0_01 + 0x1e) =
           *(int *)(extraout_A0_01 + 0x26) + *(int *)(extraout_A0_01 + 0x1e);
      iVar1 = *(int *)(extraout_A0_01 + 0x26);
      *(undefined **)(extraout_A0_01 + 0x26) = &UNK_00002900 + iVar1;
      if ((-1 < (int)(&UNK_00002900 + iVar1)) &&
         (bVar4 = false, -1 < *(int *)(extraout_A0_01 + 0x1e))) {
        rotina_09CCC();
        puVar3 = extraout_A0_02;
        if (!bVar4) {
          *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) | 4;
          *(undefined4 *)(extraout_A0_02 + 0x1e) = 0;
          som_poe_na_fila();
          puVar3 = extraout_A0_03;
        }
      }
    }
    if (1 < (ushort)puVar3[0xc]) {
      sVar2 = 1;
      if (((ushort)puVar3[0xc] < 0xd) && (sVar2 = -1, (ushort)puVar3[0xc] < 4)) {
        sVar2 = 1;
      }
      if ((*(byte *)((int)puVar3 + 0xf) & 1) == 0) {
        sVar2 = -sVar2;
      }
      puVar3[0x28] = sVar2 + puVar3[0x28];
    }
  }
  return;
}

/* 0x0D46C jog_especial_ofensivo_victy */
void jog_especial_ofensivo_victy(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  rotina_0DB34();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    extraout_A0[0x4f] = 0;
    extraout_A0[0x53] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[0x1e] = 0;
    *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) - (char)extraout_A0[100];
    extraout_A0[100] = 0;
    return;
  }
  rotina_250CA();
  *(undefined2 *)(extraout_A0_00 + 0x3c) = 0xfff8;
  sVar1 = 1;
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
    sVar1 = -1;
  }
  *(short *)(extraout_A0_00 + 0x50) = sVar1 + *(short *)(extraout_A0_00 + 0x50);
  return;
}

/* 0x0D4EC jog_golpe_de_arma_a_ash_shiva_zan_axel_sammy_victy */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_golpe_de_arma_a_ash_shiva_zan_axel_sammy_victy(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int *piVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    *(undefined1 *)(extraout_A0 + 0xca) = 0xff;
    return;
  }
  rotina_0D5DA();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
    if ((*(byte *)((int)extraout_A0_00 + 0x6f) & 4) == 0) {
      rotina_250CA();
      if ((*(short *)(extraout_A0_01 + 0x18) == 5) && (*(short *)(extraout_A0_01 + 0x16) == 1)) {
        if (*(ushort *)(extraout_A0_01 + 0xe) >> 1 != 0x47) {
          sVar5 = 0x30;
          if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
            sVar5 = -0x30;
          }
          *(short *)(extraout_A0_01 + 0x50) = sVar5 + *(short *)(extraout_A0_01 + 0x50);
        }
        *(undefined4 *)(extraout_A0_01 + 0x4c) = 0xfffc0000;
      }
      if (*(short *)(extraout_A0_01 + 0x18) < 5) {
        *(int *)(extraout_A0_01 + 0x3c) =
             *(int *)(extraout_A0_01 + 0x4c) + *(int *)(extraout_A0_01 + 0x3c);
        iVar3 = *(int *)(extraout_A0_01 + 0x4c) + 0x4000;
        *(int *)(extraout_A0_01 + 0x4c) = iVar3;
        if (((-1 < iVar3) && (bVar8 = false, -1 < *(int *)(extraout_A0_01 + 0x3c))) &&
           (rotina_09CCC(), !bVar8)) {
          *(byte *)(extraout_A0_02 + 0x6f) = *(byte *)(extraout_A0_02 + 0x6f) | 4;
          *(undefined4 *)(extraout_A0_02 + 0x3c) = 0;
          sVar5 = 7;
          piVar6 = (int *)&DAT_fffff790;
          do {
            if (*piVar6 == 0) {
              *piVar6 = 0x342;
              return;
            }
            sVar5 = sVar5 + -1;
            piVar6 = piVar6 + 1;
          } while (sVar5 != -1);
          return;
        }
      }
    }
    return;
  }
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
  *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  if ((((extraout_A0_00[6] == 6) && ((*(byte *)((int)extraout_A0_00 + 0x5b) & 1) != 0)) &&
      (*(char *)(extraout_A0_00 + 0x65) != '\0')) &&
     (cVar1 = *(char *)((short)extraout_A0_00[0x38] + 0x6c), cVar4 = cVar1 + -8,
     *(char *)((short)extraout_A0_00[0x38] + 0x6c) = cVar4, cVar4 == '\0' || cVar1 < '\b')) {
    bVar2 = *(byte *)((int)extraout_A0_00 + 0x5b);
    *(byte *)((int)extraout_A0_00 + 0x5b) = bVar2 & 0xfe;
    if ((bVar2 & 1) != 0) {
      puVar7 = (undefined2 *)(int)(short)extraout_A0_00[0x38];
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x10;
      *(byte *)((int)puVar7 + 0x5b) = *(byte *)((int)puVar7 + 0x5b) & 0xfe;
      *puVar7 = 6;
      *(undefined4 *)(puVar7 + 0x26) = 0xfffd0000;
      puVar7[7] = 0x10;
      *(undefined4 *)(puVar7 + 0x24) = 0x10000;
      if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
        *(int *)(puVar7 + 0x24) = -*(int *)(puVar7 + 0x24);
        *(byte *)((int)puVar7 + 0xf) = *(byte *)((int)puVar7 + 0xf) | 1;
      }
      return;
    }
    return;
  }
  return;
}

/* 0x0D5DA rotina_0D5DA */
void rotina_0D5DA(void)

{
  char cVar1;
  int in_A0;
  
  if (*(ushort *)(in_A0 + 0xe) >> 1 == 0x47) {
    cVar1 = (&UNK_0000d610)[*(short *)(in_A0 + 0xc2)];
    if (-1 < cVar1) {
      if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
        cVar1 = -cVar1;
      }
      *(short *)(in_A0 + 0x50) = (short)cVar1 + *(short *)(in_A0 + 0x50);
      *(short *)(in_A0 + 0x54) =
           (short)(char)(&UNK_0000d611)[*(short *)(in_A0 + 0xc2)] + *(short *)(in_A0 + 0x54);
      *(short *)(in_A0 + 0xc2) = *(short *)(in_A0 + 0xc2) + 2;
    }
  }
  return;
}

/* 0x0D672 jog_golpe_de_arma_b_blaze */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_golpe_de_arma_b_blaze(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  short sVar5;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int *piVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    *(undefined1 *)(extraout_A0 + 0x65) = 0xff;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if (((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) &&
       (rotina_250CA(), *(short *)(extraout_A0_00 + 0x18) < 5)) {
      *(int *)(extraout_A0_00 + 0x50) =
           *(int *)(extraout_A0_00 + 0x48) + *(int *)(extraout_A0_00 + 0x50);
      iVar4 = -0x4000;
      if (*(short *)(extraout_A0_00 + 0x18) < 3) {
        iVar4 = 0x4000;
      }
      if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
        iVar4 = -iVar4;
      }
      *(int *)(extraout_A0_00 + 0x48) = iVar4 + *(int *)(extraout_A0_00 + 0x48);
      *(int *)(extraout_A0_00 + 0x3c) =
           *(int *)(extraout_A0_00 + 0x4c) + *(int *)(extraout_A0_00 + 0x3c);
      iVar4 = *(int *)(extraout_A0_00 + 0x4c) + 0x4000;
      *(int *)(extraout_A0_00 + 0x4c) = iVar4;
      if (((-1 < iVar4) && (bVar8 = false, -1 < *(int *)(extraout_A0_00 + 0x3c))) &&
         (rotina_09CCC(), bVar8)) {
        *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 4;
        *(undefined4 *)(extraout_A0_01 + 0x3c) = 0;
        sVar5 = 7;
        piVar6 = (int *)&DAT_fffff790;
        do {
          if (*piVar6 == 0) {
            *piVar6 = 0x342;
            return;
          }
          sVar5 = sVar5 + -1;
          piVar6 = piVar6 + 1;
        } while (sVar5 != -1);
        return;
      }
    }
    return;
  }
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
  *(undefined4 *)(extraout_A0 + 0x1e) = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  if ((((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) && (*(char *)(extraout_A0 + 0x65) != '\0'))
     && (cVar1 = *(char *)((short)extraout_A0[0x38] + 0x6c), cVar3 = cVar1 + -8,
        *(char *)((short)extraout_A0[0x38] + 0x6c) = cVar3, cVar3 == '\0' || cVar1 < '\b')) {
    bVar2 = *(byte *)((int)extraout_A0 + 0x5b);
    *(byte *)((int)extraout_A0 + 0x5b) = bVar2 & 0xfe;
    if ((bVar2 & 1) != 0) {
      puVar7 = (undefined2 *)(int)(short)extraout_A0[0x38];
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x10;
      *(byte *)((int)puVar7 + 0x5b) = *(byte *)((int)puVar7 + 0x5b) & 0xfe;
      *puVar7 = 6;
      *(undefined4 *)(puVar7 + 0x26) = 0xfffd0000;
      puVar7[7] = 0x10;
      *(undefined4 *)(puVar7 + 0x24) = 0x10000;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(puVar7 + 0x24) = -*(int *)(puVar7 + 0x24);
        *(byte *)((int)puVar7 + 0xf) = *(byte *)((int)puVar7 + 0xf) | 1;
      }
      return;
    }
    return;
  }
  return;
}

/* 0x0D74A jog_golpe_de_arma_b_sammy */
void jog_golpe_de_arma_b_sammy(void)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar5;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    *(undefined1 *)(extraout_A0 + 0x65) = 0xff;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    if ((((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) && (*(char *)(extraout_A0 + 0x65) != '\0'))
       && (cVar1 = *(char *)((short)extraout_A0[0x38] + 0x6c), cVar3 = cVar1 + -8,
          *(char *)((short)extraout_A0[0x38] + 0x6c) = cVar3, cVar3 == '\0' || cVar1 < '\b')) {
      bVar2 = *(byte *)((int)extraout_A0 + 0x5b);
      *(byte *)((int)extraout_A0 + 0x5b) = bVar2 & 0xfe;
      if ((bVar2 & 1) == 0) {
        return;
      }
      puVar5 = (undefined2 *)(int)(short)extraout_A0[0x38];
      *(byte *)(puVar5 + 0xf) = *(byte *)(puVar5 + 0xf) | 0x10;
      *(byte *)((int)puVar5 + 0x5b) = *(byte *)((int)puVar5 + 0x5b) & 0xfe;
      *puVar5 = 6;
      *(undefined4 *)(puVar5 + 0x26) = 0xfffd0000;
      puVar5[7] = 0x10;
      *(undefined4 *)(puVar5 + 0x24) = 0x10000;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(puVar5 + 0x24) = -*(int *)(puVar5 + 0x24);
        *(byte *)((int)puVar5 + 0xf) = *(byte *)((int)puVar5 + 0xf) | 1;
      }
      return;
    }
    return;
  }
  puVar5 = extraout_A0;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) {
    rotina_250CA();
    puVar5 = extraout_A0_00;
    if (((ushort)extraout_A0_00[0xc] < 9) &&
       (sVar4 = extraout_A0_00[0x1e] + 2, extraout_A0_00[0x1e] = sVar4, -1 < sVar4)) {
      *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
      som_poe_na_fila();
      puVar5 = extraout_A0_01;
    }
  }
  sVar4 = 3;
  if ((*(byte *)((int)puVar5 + 0xf) & 1) == 0) {
    sVar4 = -3;
  }
  puVar5[0x28] = sVar4 + puVar5[0x28];
  return;
}

/* 0x0D7F0 jog_golpe_de_arma_c_sammy */
void jog_golpe_de_arma_c_sammy(void)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  byte bVar5;
  short sVar6;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int iVar7;
  short *psVar8;
  undefined2 *puVar9;
  bool bVar10;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    *(undefined1 *)(extraout_A0 + 0x65) = 0xff;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[0x1c] = 0;
    extraout_A0[0x1e] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x35] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    if ((((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) && (*(char *)(extraout_A0 + 0x65) != '\0'))
       && (cVar2 = *(char *)((short)extraout_A0[0x38] + 0x6c), cVar3 = cVar2 + -8,
          *(char *)((short)extraout_A0[0x38] + 0x6c) = cVar3, cVar3 == '\0' || cVar2 < '\b')) {
      bVar5 = *(byte *)((int)extraout_A0 + 0x5b);
      *(byte *)((int)extraout_A0 + 0x5b) = bVar5 & 0xfe;
      if ((bVar5 & 1) == 0) {
        return;
      }
      puVar9 = (undefined2 *)(int)(short)extraout_A0[0x38];
      *(byte *)(puVar9 + 0xf) = *(byte *)(puVar9 + 0xf) | 0x10;
      *(byte *)((int)puVar9 + 0x5b) = *(byte *)((int)puVar9 + 0x5b) & 0xfe;
      *puVar9 = 6;
      *(undefined4 *)(puVar9 + 0x26) = 0xfffd0000;
      puVar9[7] = 0x10;
      *(undefined4 *)(puVar9 + 0x24) = 0x10000;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(puVar9 + 0x24) = -*(int *)(puVar9 + 0x24);
        *(byte *)((int)puVar9 + 0xf) = *(byte *)((int)puVar9 + 0xf) | 1;
      }
      return;
    }
    return;
  }
  rotina_0D86A();
  rotina_2577C();
  uVar4 = 0;
  sVar6 = 7;
  psVar8 = (short *)&DAT_ffffdf00;
  iVar7 = extraout_A0_00;
  do {
    if ((((psVar8 != (short *)(int)(short)iVar7) && (bVar10 = false, psVar8[0x2e] == 0)) &&
        (((*(byte *)(psVar8 + 0x2c) & 0x80) != 0 &&
         ((rotina_11B18(), iVar7 = extraout_A0_01, bVar10 &&
          (fora_da_tela(), iVar7 = extraout_A0_02, !bVar10)))))) &&
       ((rotina_26146(), iVar7 = extraout_A0_03, !bVar10 && (*(short *)(extraout_A0_03 + 0x20) != 0)
        ))) {
      bVar5 = *(byte *)(psVar8 + 0x2c);
      if (psVar8[6] != 0x14) {
        if ((*(byte *)(extraout_A0_03 + 0xf) & 1) == 0) {
          bVar5 = bVar5 | 1;
        }
        else {
          bVar5 = bVar5 & 0xfe;
        }
      }
      if ((-1 < (short)(psVar8[0x15] - *(short *)(extraout_A0_03 + 0x20))) &&
         (psVar8[0x14] <= *(short *)(extraout_A0_03 + 0x22))) {
        if ((extraout_A0_03 < -0x1900) &&
           (((*(byte *)(extraout_A0_03 + 0x89) & 1) != 0 &&
            (*(short *)(extraout_A0_03 + 0xc) != 0xc)))) {
          bVar5 = bVar5 ^ 1;
        }
        uVar1 = *(ushort *)(extraout_A0_03 + 0x24);
        if (((-1 < (short)(psVar8[0x17] - uVar1)) &&
            (psVar8[0x16] <= *(short *)(extraout_A0_03 + 0x26))) &&
           (((*(byte *)(psVar8 + 0x2c) = bVar5,
             psVar8 != (short *)(int)*(short *)(extraout_A0_03 + 0x5e) &&
             (extraout_A0_03 != psVar8[0x30])) || ((*(byte *)(extraout_A0_03 + 0x58) & 2) == 0)))) {
          *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 4;
          uVar4 = ((*(byte *)(extraout_A0_03 + 0x34) & 0x3f) >> 2) + 2;
          if (8 < uVar4) {
            uVar4 = 8;
          }
          psVar8[0xb] = uVar4 + psVar8[0xb];
          *(char *)((int)psVar8 + 0x59) = (char)uVar4;
          *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 8;
          if ((psVar8[6] != 0x34) && ((*(byte *)(extraout_A0_03 + 0x34) & 0x80) != 0)) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x40;
          }
          *(undefined2 *)(extraout_A0_03 + 0x62) = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            *(undefined2 *)(extraout_A0_03 + 0x62) = 0x703;
          }
          *(undefined1 *)((int)psVar8 + 0x37) = *(undefined1 *)(extraout_A0_03 + 0x34);
          *(undefined1 *)(psVar8 + 0x1b) = *(undefined1 *)(extraout_A0_03 + 0x34);
          psVar8[0x1b] = psVar8[0x1b] & 0xc03f;
          psVar8[0x2e] = 5;
          *(short *)(extraout_A0_03 + 100) = psVar8[0x20];
          *(undefined2 *)(extraout_A0_03 + 0x66) = *(undefined2 *)(extraout_A0_03 + 0x24);
          bVar10 = false;
          if ((*(byte *)((int)psVar8 + 0x6f) & 1) == 0) {
            rotina_26234();
            iVar7 = extraout_A0_05;
            if (!bVar10) {
              som_do_golpe_por_dano();
              iVar7 = extraout_A0_06;
            }
          }
          else {
            *(undefined2 *)(extraout_A0_03 + 0x62) = 0x1903;
            som_poe_na_fila();
            iVar7 = extraout_A0_04;
          }
          if (((iVar7 < -0x1900) &&
              (puVar9 = (undefined2 *)(int)psVar8[0x30], iVar7 != psVar8[0x30])) &&
             ((*(byte *)(psVar8 + 0x2c) & 0x10) != 0)) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) & 0xef;
            puVar9[0x35] = 0;
            *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) | 0x80;
            *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) & 0xef;
            *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) & 0xdf;
            puVar9[0x1e] = 0;
            *(byte *)((int)puVar9 + 0x6f) = *(byte *)((int)puVar9 + 0x6f) & 0xfb;
            *(byte *)((int)puVar9 + 0x89) = *(byte *)((int)puVar9 + 0x89) & 0xfe;
            puVar9[7] = puVar9[7] & 1;
            puVar9[7] = puVar9[7];
            *puVar9 = 2;
          }
          *(short *)(iVar7 + 0x5e) = (short)psVar8;
          *(undefined2 *)(iVar7 + 0x60) = 0;
          psVar8[0x30] = (short)iVar7;
          psVar8[0x2f] = 0;
          if ((psVar8[6] != 0x34) && (psVar8[0x1e] != 0)) {
            if ((psVar8[6] == 0x44) || (psVar8[6] == 0x46)) {
              if ((*psVar8 == 0x16) || (*psVar8 == 0x20)) goto LAB_000252ec;
            }
            else if ((DAT_00ff8820 == '\0') || (0xc < *(short *)(iVar7 + 0xc))) {
LAB_000252ec:
              *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x40;
            }
          }
        }
      }
    }
    psVar8 = psVar8 + 0x80;
    sVar6 = sVar6 + -1;
    if (sVar6 == -1) {
      if ((char)uVar4 != '\0') {
        if (*(char *)(iVar7 + 0x59) == '\0') {
          *(short *)(iVar7 + 0x16) = uVar4 + *(short *)(iVar7 + 0x16);
          *(char *)(iVar7 + 0x59) = (char)uVar4;
        }
        *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) | 2;
      }
      if (*(ushort *)(iVar7 + 0xc) < 0xf) {
        colisao_agarrao();
      }
      return;
    }
  } while( true );
}

/* 0x0D86A rotina_0D86A */
void rotina_0D86A(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  
  if (*(ushort *)(in_A0 + 0xe) >> 1 == 0x3f) {
    sVar1 = *(short *)(in_A0 + 0x18);
    if (*(short *)(in_A0 + 0x16) == 1) {
      sVar1 = sVar1 + -1;
    }
    sVar2 = (short)(char)(&UNK_0000d8a8)[(short)(sVar1 * 2)];
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      sVar2 = -sVar2;
    }
    *(short *)(in_A0 + 0x38) = sVar2;
    *(short *)(in_A0 + 0x3c) = (short)(char)(&UNK_0000d8a9)[(short)(sVar1 * 2)];
  }
  return;
}

/* 0x0D8BC jog_estrela_3_sammy */
void jog_estrela_3_sammy(void)

{
  undefined *puVar1;
  ushort uVar2;
  int iVar3;
  uint unaff_D7;
  undefined2 *extraout_A0;
  short *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  rotina_250CA();
  uVar2 = 2;
  puVar1 = (undefined *)0x28000;
  iVar3 = 0x8000;
  if (*extraout_A0_00 == 0x38) {
    uVar2 = 5;
    puVar1 = &UNK_0002c000;
    iVar3 = 0x10000;
  }
  if (uVar2 < (ushort)extraout_A0_00[0xc]) {
    if ((unaff_D7 & 0x100) == 0) {
      if ((unaff_D7 & 0x200) != 0) {
        *(int *)(extraout_A0_00 + 0x2a) = iVar3 + *(int *)(extraout_A0_00 + 0x2a);
      }
    }
    else {
      *(int *)(extraout_A0_00 + 0x2a) = *(int *)(extraout_A0_00 + 0x2a) - iVar3;
    }
  }
  else {
    puVar1 = (undefined *)0xc800;
    if (*extraout_A0_00 == 0x38) {
      puVar1 = (undefined *)0xf000;
    }
    extraout_A0_00[0x1e] = 0;
    extraout_A0_00[0x1f] = 0;
  }
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
    puVar1 = (undefined *)-(int)puVar1;
  }
  if ((unaff_D7 & 0x400) == 0) {
    if ((unaff_D7 & 0x800) != 0) {
      puVar1 = puVar1 + 0x10000;
    }
  }
  else {
    puVar1 = puVar1 + -0x10000;
  }
  *(undefined **)(extraout_A0_00 + 0x28) = puVar1 + *(int *)(extraout_A0_00 + 0x28);
  return;
}

/* 0x0D984 jog_estrela_3_zan */
void jog_estrela_3_zan(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  rotina_250CA();
  sVar1 = 8;
  if (*(short *)(extraout_A0_00 + 0x18) == 1) {
    sVar1 = *(short *)(extraout_A0_00 + 0x16) * 2;
  }
  *(short *)(extraout_A0_00 + 0x68) = sVar1 + *(short *)(extraout_A0_00 + 0x68);
  if ((0x4f < *(ushort *)(extraout_A0_00 + 0x68)) &&
     ((*(ushort *)(extraout_A0_00 + 0x68) < 0x78 ||
      ((199 < *(ushort *)(extraout_A0_00 + 0x68) && (*(ushort *)(extraout_A0_00 + 0x68) < 0xf0))))))
  {
    sVar1 = -sVar1;
    *(int *)(extraout_A0_00 + 0x54) = *(int *)(extraout_A0_00 + 0x54) + 0x30000;
  }
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
    sVar1 = -sVar1;
  }
  *(short *)(extraout_A0_00 + 0x50) = sVar1 + *(short *)(extraout_A0_00 + 0x50);
  return;
}

/* 0x0DA0E jog_especial_ofensivo_shiva */
void jog_especial_ofensivo_shiva(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar4;
  bool bVar5;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) - (char)extraout_A0[100];
    extraout_A0[100] = 0;
    return;
  }
  rotina_250CA();
  sVar3 = *(short *)(extraout_A0_00 + 0x18);
  iVar4 = extraout_A0_00;
  if ((((sVar3 == 5) || (sVar3 == 4)) || (sVar3 == 3)) || (sVar3 == 2)) {
    *(int *)(extraout_A0_00 + 0x50) =
         *(int *)(extraout_A0_00 + 0x48) + *(int *)(extraout_A0_00 + 0x50);
    iVar2 = *(int *)(extraout_A0_00 + 0x4c);
    *(int *)(extraout_A0_00 + 0x3c) = iVar2 + *(int *)(extraout_A0_00 + 0x3c);
    iVar1 = *(int *)(extraout_A0_00 + 0x4c) + 0x4000;
    *(int *)(extraout_A0_00 + 0x4c) = iVar1;
    if ((-1 < iVar1) && (bVar5 = false, -1 < *(int *)(extraout_A0_00 + 0x3c))) {
      iVar2 = rotina_09CCC();
      iVar4 = extraout_A0_01;
      if (!bVar5) {
        *(undefined4 *)(extraout_A0_01 + 0x3c) = 0;
        *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
        *(undefined4 *)(extraout_A0_01 + 0x48) = 0;
        *(undefined4 *)(extraout_A0_01 + 0x4c) = 0;
        *(undefined2 *)(extraout_A0_01 + 0x16) = 1;
        iVar2 = som_poe_na_fila();
        iVar4 = extraout_A0_02;
      }
    }
    sVar3 = (short)iVar2;
  }
  if (*(short *)(iVar4 + 0x16) == 1) {
    if (sVar3 == 9) {
      *(undefined2 *)(iVar4 + 0x5c) = 0x1c;
      return;
    }
    if (sVar3 == 6) {
      *(undefined4 *)(iVar4 + 0x4c) = 0xfffd0000;
      *(undefined4 *)(iVar4 + 0x48) = 0x8000;
      if ((*(byte *)(iVar4 + 0xf) & 1) == 0) {
        *(int *)(iVar4 + 0x48) = -*(int *)(iVar4 + 0x48);
      }
      return;
    }
  }
  return;
}

/* 0x0DB02 rotina_0DB02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0DB02(void)

{
  ushort uVar1;
  undefined *in_A0;
  
  uVar1 = _DAT_fffff616;
  if (in_A0 != &DAT_ffffdf00) {
    uVar1 = _DAT_fffff618;
  }
  if ((uVar1 >> 3 < 0xe) && ((byte)in_A0[0x6c] <= (byte)(0xeU - (char)(uVar1 >> 3)))) {
    return;
  }
  rotina_0DB34();
  return;
}

/* 0x0DB34 rotina_0DB34 */
void rotina_0DB34(void)

{
  undefined *in_A0;
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)&DAT_fffff616;
  if (in_A0 != &DAT_ffffdf00) {
    puVar1 = (undefined2 *)&DAT_fffff618;
  }
  *puVar1 = 0;
  return;
}

/* 0x0DB46 rotina_0DB46 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0DB46(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000db5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0000db60 +
            (int)*(short *)(&UNK_0000db60 +
                           (int)(short)(_DAT_fffffb02 * 2) +
                           (int)*(short *)(&UNK_0000db60 + (short)(_DAT_fffffb04 * 2))) +
            (int)*(short *)(&UNK_0000db60 + (short)(_DAT_fffffb04 * 2))))();
  return;
}

/* 0x0DBF6 rotina_0DBF6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0DBF6(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  bool bVar5;
  
  puVar4 = &DAT_ffffdf00;
  if ((_DAT_ffffdf00 < 2) || (0x59 < _DAT_ffffdf00)) {
LAB_0000dc56:
    puVar4 = (undefined *)0xffffe000;
    if (_DAT_ffffe000 < 2) {
      return;
    }
    if (0x59 < _DAT_ffffe000) {
      return;
    }
  }
  else if ((1 < _DAT_ffffe000) && (_DAT_ffffe000 < 0x5a)) {
    uVar2 = iRamffffdf02 - _DAT_fffff710;
    uVar3 = iRamffffe002 - _DAT_fffff710;
    uVar1 = uVar2;
    if (uVar2 < uVar3) {
      uVar1 = uVar3;
      uVar3 = uVar2;
    }
    uVar2 = uVar1 - 0xb00000;
    if (0xafffff < uVar1) {
      if (uVar3 < 0x900000) {
        return;
      }
      if (uVar3 - 0x900000 <= uVar2) {
        uVar2 = uVar3 - 0x900000;
      }
      goto LAB_0000dc82;
    }
    if (0x8fffff < uVar3) {
      return;
    }
    if ((int)(uVar3 - 0x900000) <= (int)uVar2) goto LAB_0000dc82;
    goto LAB_0000dc56;
  }
  uVar3 = *(int *)(puVar4 + 2) - _DAT_fffff710;
  uVar2 = uVar3 - 0x900000;
  if ((0x8fffff < uVar3) && (bVar5 = uVar2 < 0x200000, uVar2 = uVar3 - 0xb00000, bVar5)) {
    return;
  }
LAB_0000dc82:
  uVar3 = 0xfffd0000;
  if (((int)uVar2 < -0x30000) || (uVar3 = 0x30000, 0x30000 < (int)uVar2)) {
    uVar2 = uVar3;
  }
  _DAT_fffff70c = uVar2 + _DAT_fffff70c;
  return;
}

/* 0x0DD46 rotina_0DD46 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0DD46(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar5;
  short sVar6;
  char cVar8;
  ushort uVar7;
  int iVar4;
  uint uVar9;
  ushort *in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *extraout_A0_03;
  ushort *extraout_A0_04;
  undefined *puVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  undefined2 *unaff_A3;
  bool bVar14;
  
  if (((in_A0[0x2d] & 0x8000) == 0) && (*in_A0 < 0x5a)) {
    *(undefined1 *)((int)in_A0 + 0xef) = 0;
    *(undefined1 *)(in_A0 + 0x70) = 0;
    psVar11 = (short *)(&UNK_0000e23e +
                       (int)*(short *)(&UNK_0000e23e +
                                      (int)(short)(_DAT_fffffb02 * 2) +
                                      (int)*(short *)(&UNK_0000e23e + (short)(_DAT_fffffb04 * 2))) +
                       (int)*(short *)(&UNK_0000e23e + (short)(_DAT_fffffb04 * 2)));
    if (_DAT_fffffb02 == 5) {
      psVar11 = (short *)((int)*(short *)((int)psVar11 + (int)(short)((ushort)DAT_00ff8815 * 2)) +
                         (int)psVar11);
    }
    uVar7 = in_A0[0x20];
    iVar4 = *(int *)(in_A0 + 0x28) + *(int *)(in_A0 + 0x20);
    psVar13 = psVar11;
    if (DAT_00ff8820 != '\0') {
      iVar4 = _DAT_fffff71c + iVar4;
    }
    for (; (-1 < psVar13[4] && (psVar13[3] <= (short)((uint)iVar4 >> 0x10))); psVar13 = psVar13 + 5)
    {
    }
    psVar12 = psVar13;
    if (((((in_A0[0x2c] & 0x2000) != 0) && (_DAT_fffffb02 == 5)) && (*psVar13 == 0xb4)) &&
       (in_A0[0x22] < 0xb5)) {
      if ((short)in_A0[0x28] < 0) {
        psVar12 = psVar13 + 5;
        uVar5 = psVar13[7];
      }
      else {
        psVar12 = psVar13 + -5;
        uVar5 = psVar13[-2];
      }
      in_A0[0x20] = uVar5;
      iVar4 = *(int *)(in_A0 + 0x20);
      in_A0[0x28] = 0;
      in_A0[0x29] = 0;
    }
    sVar6 = psVar12[4];
    if (((sVar6 != 0) && (-1 < sVar6)) && ((sVar6 < 5 && (DAT_00ff8826 == '\0')))) {
                    /* WARNING: Could not recover jumptable at 0x0000de2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000de50 + *(short *)(&UNK_0000de4e + (short)(sVar6 * 2))))();
      return;
    }
    if ((iVar4 - _DAT_fffff710) + -0x200000 < 0) {
      iVar4 = _DAT_fffff710 + 0x200000;
      *(undefined1 *)((int)in_A0 + 0xef) = 0xff;
    }
    if (((4 < sVar6) && (sVar6 < 9)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000deb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000de50 + *(short *)(&UNK_0000de4e + (short)(sVar6 * 2))))();
      return;
    }
    iVar2 = iVar4 - _DAT_fffff710;
    if (0x127ffff < iVar2) {
      iVar4 = _DAT_fffff710 + 0x1280000;
      *(undefined1 *)((int)in_A0 + 0xef) = 0xff;
    }
    *(int *)(in_A0 + 0x20) = iVar4;
    sVar6 = (short)((uint)iVar4 >> 0x10);
    in_A0[0x14] = sVar6 - 0x10;
    in_A0[0x15] = sVar6 + 0x10;
    bVar14 = false;
    rotina_25F66();
    if (bVar14) {
      if (unaff_A3[6] == 0x108) {
        rotina_0A1C0();
        *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
        unaff_A3[0x3f] = extraout_A0_00[6];
        *unaff_A3 = 4;
        unaff_A3[0x20] = extraout_A0_00[0x20];
        unaff_A3[0x22] = extraout_A0_00[0x22];
        unaff_A3[0x22] = unaff_A3[0x22] + 2;
        sVar6 = 8;
        if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
          sVar6 = -8;
          *(byte *)((int)unaff_A3 + 0x7f) = *(byte *)((int)unaff_A3 + 0x7f) | 1;
        }
        unaff_A3[0x20] = sVar6 + unaff_A3[0x20];
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x96;
        *extraout_A0_00 = 0x54;
        *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
        som_poe_na_fila();
      }
      else {
        *(undefined1 *)(extraout_A0 + 0xef) = 0xff;
        if ((short)unaff_A3[0x20] < (short)uVar7) {
          sVar6 = (*(short *)(extraout_A0 + 0x40) - *(short *)(extraout_A0 + 0x28)) + unaff_A3[0x15]
          ;
        }
        else {
          sVar6 = unaff_A3[0x14] - (*(short *)(extraout_A0 + 0x2a) - *(short *)(extraout_A0 + 0x40))
          ;
        }
        *(short *)(extraout_A0 + 0x40) = sVar6;
        *(undefined2 *)(extraout_A0 + 0x42) = 0;
      }
    }
    bVar14 = false;
    cVar8 = rotina_03E86();
    if ((bVar14) && (cVar8 != '\0')) {
      *(short *)(extraout_A0_01 + 0x40) = (short)iVar2;
    }
    *(int *)(extraout_A0_01 + 2) = *(int *)(extraout_A0_01 + 0x38) + *(int *)(extraout_A0_01 + 0x40)
    ;
    if (((*(byte *)(extraout_A0_01 + 0x58) & 0x20) != 0) &&
       ((uVar7 = *(ushort *)(extraout_A0_01 + 0xe) >> 1, uVar7 == 4 || (uVar7 == 5)))) {
      unaff_A3 = (undefined2 *)(int)*(short *)(extraout_A0_01 + 0x5e);
      if (((unaff_A3[7] ^ *(ushort *)(extraout_A0_01 + 0xe)) & 1) == 0) {
        puVar10 = &UNK_00025b84;
      }
      else {
        puVar10 = &UNK_00025ae8;
      }
      sVar6 = *(short *)(extraout_A0_01 + 0x40) -
              *(short *)(puVar10 +
                        (short)((*(short *)(extraout_A0_01 + 0xc) +
                                (*(ushort *)(extraout_A0_01 + 0xe) & 1)) * 2));
      unaff_A3[0x20] = sVar6;
      unaff_A3[1] = sVar6;
      unaff_A3[0x22] = *(short *)(extraout_A0_01 + 0x44) + -1;
    }
    for (; (-1 < psVar11[4] && (psVar11[3] <= *(short *)(extraout_A0_01 + 0x40)));
        psVar11 = psVar11 + 5) {
    }
    iVar4 = *(int *)(extraout_A0_01 + 0x44);
    if ((((*(char *)(extraout_A0_01 + 0xe0) == '\0') || (*(char *)(extraout_A0_01 + 0xef) == '\0'))
        || (_DAT_fffffb02 != 0x10003)) || (-1 < *(int *)(extraout_A0_01 + 0x54))) {
      iVar4 = *(int *)(extraout_A0_01 + 0x54) + iVar4;
    }
    *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
    uVar1 = *(undefined4 *)(extraout_A0_01 + 0x44);
    *(int *)(extraout_A0_01 + 0x44) = iVar4;
    sVar6 = *psVar11;
    if ((DAT_fffff523 != '\0') && (DAT_00ff8826 != '\0')) {
      sVar6 = 0xa4;
    }
    if ((((*(byte *)(extraout_A0_01 + 0x58) & 0x20) != 0) && (_DAT_fffffb02 == 5)) &&
       ((sVar6 == 0xb4 && (*(ushort *)(extraout_A0_01 + 0x44) < 0xb5)))) {
      if (*(short *)(extraout_A0_01 + 0x50) < 0) {
        psVar13 = psVar11 + 5;
        sVar6 = psVar11[7];
      }
      else {
        psVar13 = psVar11 + -5;
        sVar6 = psVar11[-2];
      }
      iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar6);
      *(short *)(extraout_A0_01 + 0x40) = sVar6;
      sVar6 = *psVar13;
    }
    *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
    uVar3 = (uint)(ushort)((sVar6 + 1) - _DAT_fffff718) << 0x10;
    uVar9 = 0x100000;
    if (0x100000 < uVar3) {
      uVar9 = uVar3;
    }
    if ((int)((iVar4 - _DAT_fffff718) - uVar9) < 0) {
      iVar4 = uVar9 + _DAT_fffff718;
      *(int *)(extraout_A0_01 + 0x44) = iVar4;
    }
    if (0xdfffff < (uint)(iVar4 - _DAT_fffff718)) {
      *(int *)(extraout_A0_01 + 0x44) = _DAT_fffff718 + 0xe00000;
    }
    *(short *)(extraout_A0_01 + 0x28) = *(short *)(extraout_A0_01 + 0x40) + -0xf;
    *(short *)(extraout_A0_01 + 0x2a) = *(short *)(extraout_A0_01 + 0x40) + 0xf;
    bVar14 = false;
    rotina_25F66();
    if ((bVar14) && (*(undefined4 *)(extraout_A0_02 + 0x44) = uVar1, unaff_A3[6] == 0x108)) {
      rotina_0A1C0();
      *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) & 0x7f;
      unaff_A3[0x3f] = extraout_A0_03[6];
      *unaff_A3 = 4;
      unaff_A3[0x20] = extraout_A0_03[0x20];
      unaff_A3[0x22] = extraout_A0_03[0x22];
      unaff_A3[0x22] = unaff_A3[0x22] + 2;
      sVar6 = 8;
      if ((*(byte *)((int)extraout_A0_03 + 0xf) & 1) != 0) {
        sVar6 = -8;
        *(byte *)((int)unaff_A3 + 0x7f) = *(byte *)((int)unaff_A3 + 0x7f) | 1;
      }
      unaff_A3[0x20] = sVar6 + unaff_A3[0x20];
      extraout_A0_03[7] = extraout_A0_03[7] & 1;
      extraout_A0_03[7] = extraout_A0_03[7] | 0x96;
      *extraout_A0_03 = 0x54;
      som_poe_na_fila();
    }
    rotina_25054();
    *(int *)(extraout_A0_04 + 3) = *(int *)(extraout_A0_04 + 0x1e) + *(int *)(extraout_A0_04 + 0x22)
    ;
    in_A0 = extraout_A0_04;
  }
  else {
    iVar4 = *(int *)(in_A0 + 0x20);
    *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x28) + iVar4;
    *(int *)(in_A0 + 1) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x28) + iVar4;
    in_A0[0x28] = 0;
    in_A0[0x29] = 0;
    iVar4 = *(int *)(in_A0 + 0x22);
    *(int *)(in_A0 + 0x22) = *(int *)(in_A0 + 0x2a) + iVar4;
    *(int *)(in_A0 + 3) = *(int *)(in_A0 + 0x1e) + *(int *)(in_A0 + 0x2a) + iVar4;
    in_A0[0x2a] = 0;
    in_A0[0x2b] = 0;
  }
  if ((in_A0[0x2d] & 0x800) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00010aea +
            (int)*(short *)(&UNK_00010aea +
                           (int)(short)(_DAT_fffffb02 * 2) +
                           (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))) +
            (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))))();
  return;
}

/* 0x0E20A rotina_0E20A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0E20A(void)

{
  int iVar1;
  int in_A0;
  
  iVar1 = *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
  *(int *)(in_A0 + 0x40) = iVar1;
  *(int *)(in_A0 + 2) = *(int *)(in_A0 + 0x38) + iVar1;
  *(undefined4 *)(in_A0 + 0x50) = 0;
  iVar1 = *(int *)(in_A0 + 0x54) + *(int *)(in_A0 + 0x44);
  *(int *)(in_A0 + 0x44) = iVar1;
  *(int *)(in_A0 + 6) = *(int *)(in_A0 + 0x3c) + iVar1;
  *(undefined4 *)(in_A0 + 0x54) = 0;
  if ((*(byte *)(in_A0 + 0x5a) & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00010aea +
              (int)*(short *)(&UNK_00010aea +
                             (int)(short)(_DAT_fffffb02 * 2) +
                             (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))) +
              (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))))();
    return;
  }
  return;
}

/* 0x0EBFC rotina_0EBFC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0EBFC(void)

{
  ushort uVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  ushort *puVar3;
  bool bVar4;
  
  if (_DAT_fffffb04 == 2) {
    bVar4 = false;
    if (_DAT_fffffb02 == 0) {
      rotina_0EC44();
      if (bVar4) {
        return;
      }
      rotina_0EC44();
      if (bVar4) {
        return;
      }
      puVar3 = (ushort *)(extraout_A1 + 6);
      in_A0 = extraout_A0;
    }
    else {
      if (_DAT_fffffb02 != 2) {
        return;
      }
      if ((_DAT_00ff8854 == 0x70) && (*(short *)(in_A0 + 0x3c) < 0x21)) {
        return;
      }
      puVar3 = (ushort *)&UNK_0000ecb2;
    }
    uVar2 = *puVar3;
    if (uVar2 < *(ushort *)(in_A0 + 0x44)) {
      if (*(char *)(puVar3 + 3) == '\x02') {
        uVar1 = puVar3[1] + (*(short *)(in_A0 + 0x44) - uVar2) * -2;
      }
      else {
        uVar1 = puVar3[1];
      }
      if (uVar1 < *(ushort *)(in_A0 + 0x40)) {
        if (*(char *)((int)puVar3 + 7) == '\x01') {
          uVar2 = puVar3[2] + (*(short *)(in_A0 + 0x44) - uVar2);
        }
        else {
          uVar2 = puVar3[2];
        }
        if (*(ushort *)(in_A0 + 0x40) <= uVar2) {
          return;
        }
      }
    }
  }
  return;
}

/* 0x0EC44 rotina_0EC44 */
void rotina_0EC44(void)

{
  ushort uVar1;
  ushort uVar2;
  int in_A0;
  ushort *in_A1;
  
  uVar2 = *in_A1;
  if (uVar2 < *(ushort *)(in_A0 + 0x44)) {
    if (*(char *)(in_A1 + 3) == '\x02') {
      uVar1 = in_A1[1] + (*(short *)(in_A0 + 0x44) - uVar2) * -2;
    }
    else {
      uVar1 = in_A1[1];
    }
    if (uVar1 < *(ushort *)(in_A0 + 0x40)) {
      if (*(char *)((int)in_A1 + 7) == '\x01') {
        uVar2 = in_A1[2] + (*(short *)(in_A0 + 0x44) - uVar2);
      }
      else {
        uVar2 = in_A1[2];
      }
      if (*(ushort *)(in_A0 + 0x40) <= uVar2) {
        return;
      }
    }
  }
  return;
}

/* 0x0ECBA rotina_0ECBA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0ECBA(void)

{
  ushort in_D0w;
  ushort in_D1w;
  ushort extraout_D1w;
  ushort uVar1;
  ushort uVar2;
  int extraout_A1;
  ushort *puVar3;
  bool bVar4;
  
  if (_DAT_fffffb04 == 2) {
    bVar4 = false;
    if (_DAT_fffffb02 == 0) {
      rotina_0ECFA();
      if (bVar4) {
        return;
      }
      in_D0w = rotina_0ECFA();
      if (bVar4) {
        return;
      }
      puVar3 = (ushort *)(extraout_A1 + 6);
      in_D1w = extraout_D1w;
    }
    else {
      if (_DAT_fffffb02 != 2) {
        return;
      }
      if (_DAT_00ff8854 == 0x70) {
        return;
      }
      puVar3 = (ushort *)&UNK_0000ecb2;
    }
    uVar2 = *puVar3;
    if (uVar2 < in_D1w) {
      if (*(char *)(puVar3 + 3) == '\x02') {
        uVar1 = puVar3[1] + (in_D1w - uVar2) * -2;
      }
      else {
        uVar1 = puVar3[1];
      }
      if (uVar1 < in_D0w) {
        if (*(char *)((int)puVar3 + 7) == '\x01') {
          uVar2 = puVar3[2] + (in_D1w - uVar2);
        }
        else {
          uVar2 = puVar3[2];
        }
        if (in_D0w <= uVar2) {
          return;
        }
      }
    }
  }
  return;
}

/* 0x0ECFA rotina_0ECFA */
void rotina_0ECFA(void)

{
  ushort in_D0w;
  ushort in_D1w;
  ushort uVar1;
  ushort uVar2;
  ushort *in_A1;
  
  uVar2 = *in_A1;
  if (uVar2 < in_D1w) {
    if (*(char *)(in_A1 + 3) == '\x02') {
      uVar1 = in_A1[1] + (in_D1w - uVar2) * -2;
    }
    else {
      uVar1 = in_A1[1];
    }
    if (uVar1 < in_D0w) {
      if (*(char *)((int)in_A1 + 7) == '\x01') {
        uVar2 = in_A1[2] + (in_D1w - uVar2);
      }
      else {
        uVar2 = in_A1[2];
      }
      if (in_D0w <= uVar2) {
        return;
      }
    }
  }
  return;
}

/* 0x0ED4C rotina_0ED4C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_0ED4C(void)

{
  short sVar1;
  short in_D0w;
  undefined4 uVar2;
  short extraout_D1w;
  int in_A0;
  short *extraout_A0;
  undefined *puVar3;
  
  if ((*(byte *)(in_A0 + 0x5a) & 0x80) == 0) {
    puVar3 = &UNK_0000e852 +
             (int)*(short *)(&UNK_0000e852 +
                            (int)(short)(_DAT_fffffb02 * 2) +
                            (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2))) +
             (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2));
    if (_DAT_fffffb02 == 5) {
      puVar3 = puVar3 + *(short *)(puVar3 + (short)((ushort)DAT_00ff8815 * 2));
    }
    for (; (-1 < *(short *)(puVar3 + 8) && (*(short *)(puVar3 + 6) <= in_D0w)); puVar3 = puVar3 + 10
        ) {
    }
    sVar1 = *(short *)(puVar3 + 8);
    if ((((sVar1 != 0) && (-1 < sVar1)) && (sVar1 < 5)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000edba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(&UNK_0000edda + *(short *)(&UNK_0000edd8 + (short)(sVar1 * 2))))();
      return uVar2;
    }
    if (((4 < sVar1) && (sVar1 < 9)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000ee16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(&UNK_0000edda + *(short *)(&UNK_0000edd8 + (short)(sVar1 * 2))))();
      return uVar2;
    }
  }
  uVar2 = rotina_0ECBA();
  if (((_DAT_fffffb02 != 5) || (DAT_00ff88e0 != '\0')) || (DAT_00ff8894 != '\x01')) {
    return uVar2;
  }
  if ((*extraout_A0 == 0) || ((ushort)uVar2 <= (ushort)(extraout_D1w + 0x420U))) {
    return uVar2;
  }
  if ((((ushort)uVar2 <= (ushort)(extraout_D1w + 0x450U)) && (extraout_A0[0x2e] == 0)) &&
     ((*(byte *)(extraout_A0 + 0x2c) & 0x80) != 0)) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 4;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x40;
    extraout_A0[0x1b] = 4;
    extraout_A0[0x30] = (short)extraout_A0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 1;
    if (extraout_A0 < (short *)0xffffe700) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x14;
      if (0xd < (ushort)extraout_A0[6]) {
        return 0;
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x1a;
    }
    *(undefined1 *)((int)extraout_A0 + 0xcb) = 1;
    return 0;
  }
  return 1;
}

/* 0x0EE6C rotina_0EE6C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0EE6C(void)

{
  int extraout_A0;
  bool bVar1;
  
  if ((_DAT_fffffb02 == 0x40006) || (_DAT_fffffb02 == 0x30007)) {
    rotina_0EE8A();
    bVar1 = true;
    if ((_DAT_ffffe000 < 0x5a) || (bVar1 = _DAT_ffffe000 < 100, _DAT_ffffe000 == 100)) {
      rotina_0FE4C();
      if (bVar1) {
        *(undefined1 *)(extraout_A0 + 0xf1) = 0x1b;
        *(undefined1 *)(extraout_A0 + 0xf2) = 0x1b;
        *(undefined1 *)(extraout_A0 + 0xf3) = 0x1a;
        rotina_0FE6E();
      }
    }
  }
  return;
}

/* 0x0EE8A rotina_0EE8A */
void rotina_0EE8A(void)

{
  ushort *in_A0;
  int extraout_A0;
  bool bVar1;
  
  bVar1 = true;
  if ((*in_A0 < 0x5a) || (bVar1 = *in_A0 < 100, *in_A0 == 100)) {
    rotina_0FE4C();
    if (bVar1) {
      *(undefined1 *)(extraout_A0 + 0xf1) = 0x1b;
      *(undefined1 *)(extraout_A0 + 0xf2) = 0x1b;
      *(undefined1 *)(extraout_A0 + 0xf3) = 0x1a;
      rotina_0FE6E();
    }
  }
  return;
}

/* 0x0EEBA rotina_0EEBA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0EEBA(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  ushort *in_A0;
  
  if ((((_DAT_fffffb02 == 5) && (DAT_00ff881a == '\x04')) && (in_A0[0x2e] == 0)) &&
     ((in_A0[0x2c] & 0x8000) != 0)) {
    bVar1 = *(byte *)(in_A0 + 0x7d);
    *(byte *)(in_A0 + 0x7d) = bVar1 | 1;
    if ((bVar1 & 1) == 0) {
      *(undefined1 *)((int)in_A0 + 0xfb) = 0x17;
    }
    if ((*in_A0 < 0x58) &&
       (cVar2 = *(char *)((int)in_A0 + 0xfb) + -1, *(char *)((int)in_A0 + 0xfb) = cVar2,
       cVar2 == '\0')) {
      in_A0[0x7d] = 0;
      cVar2 = *(char *)(in_A0 + 0x36);
      cVar3 = cVar2 + -1;
      *(char *)(in_A0 + 0x36) = cVar3;
      if (cVar3 == '\0' || cVar2 < '\x01') {
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 4;
      }
    }
  }
  return;
}

/* 0x0EF0A rotina_0EF0A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0EF0A(void)

{
  int in_A0;
  
  if ((((_DAT_fffffb02 == 0x20005) && (*(short *)(in_A0 + 0x3c) < -0x20)) &&
      (*(short *)(in_A0 + 0x5c) == 0)) && ((*(byte *)(in_A0 + 0x58) & 0x80) != 0)) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 4;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x40;
    *(undefined2 *)(in_A0 + 0x36) = 4;
    *(short *)(in_A0 + 0x60) = (short)in_A0;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 1;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 0x1a;
    *(undefined1 *)(in_A0 + 0xcb) = 1;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xfe;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 1;
    }
  }
  return;
}

/* 0x0EF6E jog_entrada_guiada */
/* WARNING: Removing unreachable block (ram,0x00009540) */
/* WARNING: Removing unreachable block (ram,0x00009578) */
/* WARNING: Removing unreachable block (ram,0x00009584) */
/* WARNING: Removing unreachable block (ram,0x00009636) */
/* WARNING: Removing unreachable block (ram,0x00009640) */
/* WARNING: Removing unreachable block (ram,0x00009648) */
/* WARNING: Removing unreachable block (ram,0x00009650) */
/* WARNING: Removing unreachable block (ram,0x00009676) */
/* WARNING: Removing unreachable block (ram,0x00009658) */
/* WARNING: Removing unreachable block (ram,0x00009556) */
/* WARNING: Removing unreachable block (ram,0x00009562) */
/* WARNING: Removing unreachable block (ram,0x0000959c) */
/* WARNING: Removing unreachable block (ram,0x000095b0) */
/* WARNING: Removing unreachable block (ram,0x000095b8) */
/* WARNING: Removing unreachable block (ram,0x000095be) */
/* WARNING: Removing unreachable block (ram,0x000095a4) */
/* WARNING: Removing unreachable block (ram,0x000095aa) */
/* WARNING: Removing unreachable block (ram,0x0000956a) */
/* WARNING: Removing unreachable block (ram,0x00009590) */
/* WARNING: Removing unreachable block (ram,0x000095c4) */
/* WARNING: Removing unreachable block (ram,0x00009596) */
/* WARNING: Removing unreachable block (ram,0x00009570) */
/* WARNING: Removing unreachable block (ram,0x000095ca) */
/* WARNING: Removing unreachable block (ram,0x000095d8) */
/* WARNING: Removing unreachable block (ram,0x000095da) */
/* WARNING: Removing unreachable block (ram,0x000095de) */
/* WARNING: Removing unreachable block (ram,0x000095e4) */
/* WARNING: Removing unreachable block (ram,0x000095ec) */
/* WARNING: Removing unreachable block (ram,0x000095f2) */
/* WARNING: Removing unreachable block (ram,0x000095fa) */
/* WARNING: Removing unreachable block (ram,0x000095fc) */
/* WARNING: Removing unreachable block (ram,0x00009192) */
/* WARNING: Removing unreachable block (ram,0x0000919c) */
/* WARNING: Removing unreachable block (ram,0x000091c0) */
/* WARNING: Removing unreachable block (ram,0x000091dc) */
/* WARNING: Removing unreachable block (ram,0x000091e6) */
/* WARNING: Removing unreachable block (ram,0x000091e8) */
/* WARNING: Removing unreachable block (ram,0x000091f8) */
/* WARNING: Removing unreachable block (ram,0x00009200) */
/* WARNING: Removing unreachable block (ram,0x0000920a) */
/* WARNING: Removing unreachable block (ram,0x00009214) */
/* WARNING: Removing unreachable block (ram,0x00009216) */
/* WARNING: Removing unreachable block (ram,0x0000921c) */
/* WARNING: Removing unreachable block (ram,0x0000922a) */
/* WARNING: Removing unreachable block (ram,0x0000922c) */
/* WARNING: Removing unreachable block (ram,0x00009230) */
/* WARNING: Removing unreachable block (ram,0x000092f4) */
/* WARNING: Removing unreachable block (ram,0x000092fc) */
/* WARNING: Removing unreachable block (ram,0x0000cb3a) */
/* WARNING: Removing unreachable block (ram,0x00009308) */
/* WARNING: Removing unreachable block (ram,0x0000cb8e) */
/* WARNING: Removing unreachable block (ram,0x0000cb9a) */
/* WARNING: Removing unreachable block (ram,0x0000cba0) */
/* WARNING: Removing unreachable block (ram,0x00009310) */
/* WARNING: Removing unreachable block (ram,0x0000cbe0) */
/* WARNING: Removing unreachable block (ram,0x0000cbec) */
/* WARNING: Removing unreachable block (ram,0x0000cbf2) */
/* WARNING: Removing unreachable block (ram,0x00009318) */
/* WARNING: Removing unreachable block (ram,0x00009352) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint jog_entrada_guiada(void)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  uint in_D0;
  ushort uVar5;
  uint uVar4;
  ushort uVar6;
  short sVar7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  short *extraout_A0_02;
  short *extraout_A0_03;
  undefined2 *in_A0;
  short *extraout_A0_04;
  short *extraout_A0_05;
  short *extraout_A0_06;
  short *psVar8;
  int *piVar9;
  int *piVar10;
  ushort *puVar11;
  undefined2 *puVar12;
  short *psVar13;
  bool bVar14;
  
  *(byte *)((int)in_A0 + 0xb1) = *(byte *)((int)in_A0 + 0xb1) & 0xbf;
  *(byte *)((int)in_A0 + 0xb1) = *(byte *)((int)in_A0 + 0xb1) & 0xef;
  uVar6 = 0;
  if ((*(byte *)(in_A0 + 0x73) & 1) == 0) {
    if ((*(byte *)(in_A0 + 0x7e) & 0x40) == 0) {
      if ((*(byte *)(in_A0 + 0x7e) & 0x10) == 0) {
        if ((*(byte *)(in_A0 + 0x7e) & 2) == 0) {
          if ((0xaf < (ushort)in_A0[0x22]) && (uVar6 = 0x100, 0x12f < (ushort)in_A0[0x20])) {
            uVar6 = 0x500;
          }
          in_A0[7] = in_A0[7] | 1;
        }
        else {
          in_D0 = (uint)DAT_fffffb08;
          if (DAT_fffffb08 == 4) {
            uVar6 = 0x200;
            if (0xd7 < (ushort)in_A0[0x22]) goto LAB_0000f0ac;
          }
          else if (DAT_fffffb08 == 1) {
LAB_0000f0ac:
            uVar6 = 0x800;
            if ((0x113 < (ushort)in_A0[0x20]) && (uVar6 = 0x400, (ushort)in_A0[0x20] < 0x178)) {
              if (DAT_fffffb08 == 1) {
                uVar6 = 0x100;
              }
              else {
                uVar6 = 0x820;
              }
            }
          }
          else {
            if (DAT_fffffb08 != 2) {
              if (DAT_fffffb08 != 3) {
                return in_D0;
              }
              goto LAB_0000f07e;
            }
            if ((_DAT_ffffdf00 < 0x58) && (_DAT_ffffe000 < 0x58)) {
              if (in_A0 == (undefined2 *)&DAT_ffffdf00) {
                if ((DAT_ffffdffc & 8) == 0) {
                  uVar6 = 0;
                  goto LAB_0000f0d4;
                }
              }
              else if ((*(byte *)(in_A0 + 0x7e) & 8) == 0) {
                uVar6 = 0x400;
                if (0x177 < (ushort)in_A0[0x20]) goto LAB_0000f0d4;
                *(byte *)(in_A0 + 0x7e) = *(byte *)(in_A0 + 0x7e) | 8;
                DAT_ffffdffc = DAT_ffffdffc | 8;
              }
            }
            uVar6 = 0x200;
            if (0xaf < (ushort)in_A0[0x22]) {
              uVar6 = 0;
              goto LAB_0000f08a;
            }
          }
        }
      }
      else {
        if ((((*(byte *)(in_A0 + 0x7e) & 0x20) == 0) && (0xd7 < (ushort)in_A0[0x22])) &&
           (0x1bf < (ushort)in_A0[0x20])) {
          DAT_ffffdffc = DAT_ffffdffc | 0x20;
          DAT_ffffe0fc = DAT_ffffe0fc | 0x20;
          DAT_00ff882a = 1;
          in_A0[100] = 0;
          *(undefined4 *)(in_A0 + 0x26) = 0xfffd0000;
          *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
          if (in_A0[6] == 2) {
            *(undefined4 *)(in_A0 + 0x26) = 0;
            in_A0[7] = in_A0[7] & 1;
            in_A0[7] = in_A0[7] | 0x61;
            *in_A0 = 0x26;
            return in_D0;
          }
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 0x5f;
          *in_A0 = 0x24;
          return in_D0;
        }
LAB_0000f07e:
        if ((ushort)in_A0[0x22] < 0xd8) {
          uVar6 = 0x200;
        }
LAB_0000f08a:
        if ((ushort)in_A0[0x20] < 0x240) {
          uVar6 = uVar6 | 0x800;
        }
        if (uVar6 == 0) {
          *(undefined1 *)(in_A0 + 0xf) = 0;
          return in_D0;
        }
      }
    }
    else {
      if ((*(byte *)(in_A0 + 0x7e) & 0x80) == 0) {
        uVar6 = 0;
        if (0xa3 < (ushort)in_A0[0x22]) {
          uVar6 = 0x100;
        }
        uVar5 = 0x312;
        if (_DAT_fffffb02 != 5) {
          uVar5 = 0x153;
        }
        if ((ushort)in_A0[0x20] <= uVar5) {
          uVar6 = uVar6 | 0x800;
        }
        in_D0 = (uint)(ushort)(uVar5 + 10);
        if ((ushort)(uVar5 + 10) < (ushort)in_A0[0x20]) {
          uVar6 = uVar6 | 0x400;
        }
        if (uVar6 != 0) goto LAB_0000f0d4;
        in_A0[7] = 0;
        *(byte *)(in_A0 + 0x7e) = *(byte *)(in_A0 + 0x7e) | 0x80;
      }
      puVar11 = (ushort *)&DAT_ffffe000;
      if (in_A0 != (undefined2 *)&DAT_ffffdf00) {
        puVar11 = (ushort *)&DAT_ffffdf00;
      }
      if ((*puVar11 < 0x58) && ((puVar11[0x7e] & 0x8000) == 0)) {
        return in_D0;
      }
      uVar6 = 0x100;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xef;
      *(undefined1 *)((int)in_A0 + 0xb5) = 0;
    }
LAB_0000f0d4:
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xef;
    *(undefined1 *)((int)in_A0 + 0xb5) = 0;
  }
  else {
    if ((short)in_A0[0x20] < (short)((in_A0[0x22] + -0xa4) * 2 + 0x160)) {
      uVar6 = 0x808;
    }
    if ((short)in_A0[0x22] < 0xd4) {
      uVar6 = uVar6 | 0x202;
    }
    puVar11 = in_A0 + 0x58;
    *(undefined1 *)((int)in_A0 + 0x9b) = 0;
    *puVar11 = *puVar11 & 0x8f8f;
    if (uVar6 != 0) goto LAB_0000f0d4;
    *(byte *)(in_A0 + 0x73) = *(byte *)(in_A0 + 0x73) & 0xfe;
    uVar6 = 0;
    *puVar11 = *puVar11 | 0x40;
    if (DAT_fffff50e != '\0') {
      rotina_11F1E();
      *extraout_A0 = 0x4a;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      sVar7 = *(short *)(&UNK_00008f7c + (short)(_DAT_fffffb04 * 2));
      uVar6 = _DAT_fffffb02 * 4;
      extraout_A0[7] = *(ushort *)(&UNK_00008f7c + (int)(short)uVar6 + (int)sVar7) | extraout_A0[7];
      extraout_A0[0x46] = *(undefined2 *)(&UNK_00008f7e + (int)(short)uVar6 + (int)sVar7);
      return (uint)uVar6;
    }
    if (((((*(byte *)(in_A0 + 0x73) & 1) != 0) || ((*(byte *)(in_A0 + 0x7e) & 0x40) != 0)) ||
        ((*(byte *)(in_A0 + 0x7e) & 0x10) != 0)) ||
       (((*(byte *)(in_A0 + 0x7e) & 4) != 0 ||
        (bVar2 = *(byte *)(in_A0 + 0x7e), *(byte *)(in_A0 + 0x7e) = bVar2 & 0xfe, (bVar2 & 1) != 0))
       )) {
      *in_A0 = 0x52;
      bVar2 = *(byte *)((int)in_A0 + 0x5b);
      *(byte *)((int)in_A0 + 0x5b) = bVar2 & 0xfe;
      if ((bVar2 & 1) != 0) {
        puVar12 = (undefined2 *)(int)(short)in_A0[0x38];
        *(byte *)(puVar12 + 0xf) = *(byte *)(puVar12 + 0xf) | 0x10;
        *(byte *)((int)puVar12 + 0x5b) = *(byte *)((int)puVar12 + 0x5b) & 0xfe;
        *puVar12 = 6;
        *(undefined4 *)(puVar12 + 0x26) = 0xfffd0000;
        puVar12[7] = 0x10;
        *(undefined4 *)(puVar12 + 0x24) = 0x10000;
        if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
          *(int *)(puVar12 + 0x24) = -*(int *)(puVar12 + 0x24);
          *(byte *)((int)puVar12 + 0xf) = *(byte *)((int)puVar12 + 0xf) | 1;
        }
        return in_D0;
      }
      return in_D0;
    }
    if (((short)in_A0[6] < 3) || ((in_A0[6] == 0xc && ((*(byte *)((int)in_A0 + 0x5b) & 1) != 0)))) {
      rotina_11F1E();
      in_A0 = extraout_A0_00;
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0x7f;
    rotina_09E28();
    rotina_2577C();
    rotina_2598A();
    in_A0 = extraout_A0_01;
  }
  if ((*(char *)(in_A0 + 0x4f) != '\0') &&
     (cVar3 = *(char *)(in_A0 + 0x4f) + -1, *(char *)(in_A0 + 0x4f) = cVar3, cVar3 == '\0')) {
    in_A0[0x4e] = 0;
  }
  rotina_0C8E0();
  if ((uVar6 & 0x3030) < 0x3001) {
    if (*(char *)((int)extraout_A0_02 + 0x9b) == '\0') {
      if ((uVar6 & 0x20) == 0) {
        if ((*(byte *)((int)extraout_A0_02 + 0x6f) & 0x10) == 0) {
          extraout_A0_02[7] = extraout_A0_02[7] & 1;
          extraout_A0_02[7] = extraout_A0_02[7];
          if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
            extraout_A0_02[7] = extraout_A0_02[7] & 1;
            extraout_A0_02[7] = extraout_A0_02[7] | 0x38;
          }
          uVar4 = (uint)*(ushort *)(&UNK_0000914c + extraout_A0_02[6]);
          if ((uVar6 & 0x800) != 0) {
            extraout_A0_02[7] = extraout_A0_02[7] & 1;
            *(uint *)(extraout_A0_02 + 0x28) = uVar4 * 0x100 + *(int *)(extraout_A0_02 + 0x28);
            extraout_A0_02[7] = 3;
          }
          if ((uVar6 & 0x400) != 0) {
            extraout_A0_02[7] = extraout_A0_02[7] & 0xfffe;
            *(uint *)(extraout_A0_02 + 0x28) = *(int *)(extraout_A0_02 + 0x28) + uVar4 * -0x100;
            extraout_A0_02[7] = 2;
          }
          if ((uVar6 & 0x200) == 0) {
            if ((uVar6 & 0x100) != 0) {
              *(uint *)(extraout_A0_02 + 0x2a) = *(int *)(extraout_A0_02 + 0x2a) + uVar4 * -0x80;
              extraout_A0_02[7] = extraout_A0_02[7] & 1;
              extraout_A0_02[7] = extraout_A0_02[7] | 2;
            }
          }
          else {
            *(uint *)(extraout_A0_02 + 0x2a) = uVar4 * 0x80 + *(int *)(extraout_A0_02 + 0x2a);
            extraout_A0_02[7] = extraout_A0_02[7] & 1;
            extraout_A0_02[7] = extraout_A0_02[7] | 2;
          }
        }
        else {
          if (((*(byte *)(extraout_A0_02 + 0x4c) & 1) != 0) ||
             ((*(byte *)(extraout_A0_02 + 0x4c) & 2) != 0)) {
            if (extraout_A0_02[6] < 3) {
              extraout_A0_02[0x26] = -5;
              extraout_A0_02[0x27] = 0;
              *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xf9;
              if ((*(byte *)(extraout_A0_02 + 0x4c) & 2) != 0) {
                *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) | 2;
              }
              extraout_A0_02[7] = extraout_A0_02[7] & 1;
              extraout_A0_02[7] = extraout_A0_02[7] | 0x3a;
              *extraout_A0_02 = 0x42;
              return uVar6 & 0xffff3030;
            }
            uVar4 = (uint)_UNK_0000945c * 0x100;
            uVar6 = 0x3a;
            if ((*(byte *)(extraout_A0_02 + 0x4c) & 1) != 0) {
              uVar4 = (uint)_UNK_0000945c * -0x100;
              uVar6 = 0x3c;
            }
            *(uint *)(extraout_A0_02 + 0x26) = uVar4;
            extraout_A0_02[7] = extraout_A0_02[7] & 1;
            extraout_A0_02[7] = uVar6 | extraout_A0_02[7];
            *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfb;
            *extraout_A0_02 = 0x42;
            return uVar4;
          }
          if ((uVar6 & 0x800) == 0) {
            if ((uVar6 & 0x400) == 0) {
              extraout_A0_02[0x53] = 0;
              *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xef;
            }
            else {
              *(uint *)(extraout_A0_02 + 0x28) =
                   *(int *)(extraout_A0_02 + 0x28) +
                   (uint)*(ushort *)(&UNK_0000946a + extraout_A0_02[6]) * -0x200;
              extraout_A0_02[0x53] = 2;
              if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) != 0) {
                extraout_A0_02[0x53] = 0;
                *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xef
                ;
              }
              extraout_A0_02[7] = 0x36;
            }
          }
          else {
            *(uint *)(extraout_A0_02 + 0x28) =
                 (uint)*(ushort *)(&UNK_0000946a + extraout_A0_02[6]) * 0x200 +
                 *(int *)(extraout_A0_02 + 0x28);
            extraout_A0_02[0x53] = 2;
            if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
              extraout_A0_02[0x53] = 0;
              *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xef;
            }
            extraout_A0_02[7] = 0x37;
          }
        }
        uVar4 = 0;
        if (((*extraout_A0_02 == 2) && (*(int *)(extraout_A0_02 + 0x28) == 0)) &&
           (*(int *)(extraout_A0_02 + 0x2a) == 0)) {
          return 0;
        }
        psVar13 = (short *)&DAT_ffffdf00;
        sVar7 = 7;
        psVar8 = extraout_A0_02;
        do {
          if (((((psVar13 != psVar8) && (psVar13[6] != 0x14)) &&
               ((psVar13[6] != 0x34 &&
                ((psVar13[0x2e] == 0 && ((*(byte *)(psVar13 + 0x2c) & 0x80) != 0)))))) &&
              ((*(byte *)(psVar13 + 0x2c) & 0x10) == 0)) &&
             (((((*(byte *)(psVar13 + 0x2c) & 0x20) == 0 && (bVar14 = false, psVar13[0x1e] == 0)) &&
               (uVar4 = rotina_11B18(), psVar8 = extraout_A0_04, bVar14)) &&
              ((uVar4 = fora_da_tela(), psVar8 = extraout_A0_05, !bVar14 &&
               (uVar4 = rotina_26146(), psVar8 = extraout_A0_06, !bVar14)))))) {
            uVar1 = *(uint *)(psVar13 + 0x14);
            uVar4 = uVar1;
            if (extraout_A0_06[0x20] <= (short)uVar1) {
              uVar4 = uVar1 >> 0x10;
              if (-1 < (short)(extraout_A0_06[0x20] - (short)(uVar1 >> 0x10))) {
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0xfe;
                if ((*(byte *)((int)extraout_A0_06 + 0xf) & 1) == 0) {
                  *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 1;
                }
                *(byte *)(extraout_A0_06 + 0x2c) = *(byte *)(extraout_A0_06 + 0x2c) | 0x20;
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 0x10;
                extraout_A0_06[0x2f] = (short)psVar13;
                extraout_A0_06[0x30] = 0;
                psVar13[0x30] = (short)extraout_A0_06;
                psVar13[0x2f] = 0;
                return uVar4;
              }
            }
          }
          psVar13 = psVar13 + 0x80;
          sVar7 = sVar7 + -1;
        } while (sVar7 != -1);
        return uVar4;
      }
      extraout_A0_02[0x24] = 0;
      extraout_A0_02[0x25] = 0;
      extraout_A0_02[0x53] = 0;
      *(undefined1 *)((int)extraout_A0_02 + 0xf7) = 0;
      bVar2 = *(byte *)((int)extraout_A0_02 + 0x6f);
      *(byte *)((int)extraout_A0_02 + 0x6f) = bVar2 & 0xef;
      if ((bVar2 & 0x10) != 0) {
        uVar6 = extraout_A0_02[0x7c] - extraout_A0_02[0x20];
        if ((int)((uint)uVar6 << 0x10) < 0) {
          uVar6 = -uVar6;
        }
        if (0xf < uVar6) {
          *(undefined1 *)((int)extraout_A0_02 + 0xf7) = 0xff;
          sVar7 = 2;
          if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
            sVar7 = -2;
          }
          extraout_A0_02[0x24] = sVar7;
        }
      }
      *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfb;
      extraout_A0_02[0x34] = 4;
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 4;
      *extraout_A0_02 = 0x18;
      *(undefined4 *)(extraout_A0_02 + 0x26) =
           *(undefined4 *)(&UNK_00009780 + (short)(extraout_A0_02[6] * 2));
      if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
        *(int *)(extraout_A0_02 + 0x26) =
             *(int *)(&UNK_00009764 + (short)((extraout_A0_02[0x3a] + -0x58) * 2)) +
             *(int *)(extraout_A0_02 + 0x26);
      }
      uVar4 = 0x341;
    }
    else {
      *(byte *)(extraout_A0_02 + 0x5a) = *(byte *)(extraout_A0_02 + 0x5a) & 0xfd;
      *(undefined1 *)((int)extraout_A0_02 + 0x9b) = 0;
      extraout_A0_02[0x4e] = 0;
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 0x58;
      *extraout_A0_02 = 0x14;
      uVar4 = 0x4a0;
    }
code_r0x00004184:
    sVar7 = 7;
    piVar9 = (int *)&DAT_fffff790;
    do {
      piVar10 = piVar9 + 1;
      if (*piVar9 == 0) goto LAB_000041be;
      if (0x3ff < (ushort)uVar4) {
        return uVar4;
      }
      sVar7 = sVar7 + -1;
      piVar9 = piVar10;
    } while (sVar7 != -1);
    if ((ushort)uVar4 < 0x300) {
      sVar7 = 7;
      piVar9 = (int *)&DAT_fffff790;
      do {
        piVar10 = piVar9 + 1;
        if (((ushort)*piVar9 & 0xff00) == 0x300) {
LAB_000041be:
          piVar10[-1] = uVar4;
          return uVar4;
        }
        sVar7 = sVar7 + -1;
        piVar9 = piVar10;
      } while (sVar7 != -1);
    }
    return uVar4;
  }
  *(byte *)(extraout_A0_02 + 0x5a) = *(byte *)(extraout_A0_02 + 0x5a) & 0xfd;
  *(undefined1 *)((int)extraout_A0_02 + 0x9b) = 0;
  psVar13 = extraout_A0_02;
  if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
    bVar14 = false;
    uVar4 = rotina_11944();
    if (bVar14) {
      *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) & 0x7f;
      extraout_A0_03[7] = extraout_A0_03[7] & 1;
      extraout_A0_03[7] = extraout_A0_03[7] | 0x1c;
      *extraout_A0_03 = 0x2c;
      return uVar4;
    }
    psVar13 = extraout_A0_03;
    if (extraout_A0_03[6] != 4) {
      *extraout_A0_03 = 0x2e;
      extraout_A0_03[7] = extraout_A0_03[7] & 1;
      extraout_A0_03[7] = extraout_A0_03[7] | 0x92;
      uVar4 = 0x4a0;
      goto code_r0x00004184;
    }
  }
  psVar13[7] = psVar13[7] & 1;
  psVar13[7] = psVar13[7] | 100;
  *psVar13 = 0x14;
  *(undefined1 *)(psVar13 + 0x4f) = 0x10;
  psVar13[0x4e] = 6;
  *(byte *)((int)psVar13 + 0x6f) = *(byte *)((int)psVar13 + 0x6f) & 0xfb;
  psVar13[0x26] = -4;
  psVar13[0x27] = -0x4000;
  uVar4 = CONCAT31(3,(&UNK_00009538)[(short)((ushort)psVar13[6] >> 1)]);
  if ((&UNK_00009538)[(short)((ushort)psVar13[6] >> 1)] != '\0') {
    uVar4 = som_poe_na_fila();
  }
  return uVar4;
}

/* 0x0F1DA rotina_0F1DA */
void rotina_0F1DA(void)

{
  short sVar1;
  ushort uVar2;
  undefined *in_A0;
  
  if (in_A0[0xfd] == '\0') {
    return;
  }
  *(undefined2 *)(in_A0 + 0x5c) = 2;
  if ((in_A0[0xfd] & 4) == 0) {
    if ((in_A0[0xfd] & 2) == 0) {
      sVar1 = *(short *)(in_A0 + 0xfe) + -1;
      *(short *)(in_A0 + 0xfe) = sVar1;
      if (sVar1 == 0) {
        in_A0[0xfd] = in_A0[0xfd] | 2;
      }
    }
    else {
      uVar2 = 0x210;
      if (in_A0 != &DAT_ffffdf00) {
        uVar2 = 0x1b0;
      }
      if (*(ushort *)(in_A0 + 0x44) < 0xd0) {
        return;
      }
      if ((uVar2 < *(ushort *)(in_A0 + 0x40)) &&
         (in_A0[0xfd] = in_A0[0xfd] | 4, in_A0 == &DAT_ffffdf00)) {
        uRamffffdf0e = uRamffffdf0e ^ 1;
        return;
      }
    }
  }
  return;
}

/* 0x0F24A rotina_0F24A */
void rotina_0F24A(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  int *piVar4;
  
  if ((2 < *(short *)(in_A0 + 0xc)) && (*(short *)(in_A0 + 0xc) != 0xc)) {
    *(undefined1 *)(in_A0 + 0xe5) = *(undefined1 *)(in_A0 + 0xe9);
    uVar1 = *(uint *)(in_A0 + 0x80);
    piVar4 = (int *)&UNK_0000f2b6;
    if (DAT_00ff88ee != '\0') {
      piVar4 = (int *)&UNK_0000f2c2;
    }
    uVar2 = *piVar4 + *(int *)(in_A0 + 0xea);
    cVar3 = '\x03';
    if (uVar1 < uVar2) {
      uVar2 = uVar2 - piVar4[1];
      cVar3 = '\x02';
      if ((uVar1 < uVar2) && (cVar3 = '\x01', uVar1 < uVar2 - piVar4[2])) {
        cVar3 = '\0';
      }
    }
    *(char *)(in_A0 + 0xe9) = cVar3;
    if (*(char *)(in_A0 + 0xe5) < cVar3) {
      som_poe_na_fila();
      *(byte *)(extraout_A0 + 0x86) = *(byte *)(extraout_A0 + 0x86) | 1;
    }
    return;
  }
  *(undefined1 *)(in_A0 + 0xe9) = 0;
  return;
}

/* 0x0F2CE rotina_0F2CE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0F2CE(void)

{
  if ((((0x59 < _DAT_ffffdf00) || ((uRamffffdf0e & 0xfffe) == 0)) ||
      ((uRamffffdf0e & 0xfffe) == 0x38)) &&
     (((0x59 < _DAT_ffffe000 || ((uRamffffe00e & 0xfffe) == 0)) || ((uRamffffe00e & 0xfffe) == 0x38)
      ))) {
    return;
  }
  return;
}

/* 0x0F31A jog_troca_de_cena */
void jog_troca_de_cena(void)

{
  undefined *in_A0;
  int iVar1;
  
  iVar1 = -0x1600;
  if (in_A0 != &DAT_ffffdf00) {
    iVar1 = -0x1580;
  }
  *(undefined1 *)(iVar1 + 0x1e) = 0;
  *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) | 2;
  in_A0[0x1e] = in_A0[0x1e] | 2;
  return;
}

/* 0x0F33A rotina_0F33A */
/* WARNING: Removing unreachable block (ram,0x0000f3f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0F33A(void)

{
  byte bVar1;
  ushort in_D1w;
  short sVar2;
  
  paleta_carrega();
  bVar1 = DAT_00a10001;
  if ((bVar1 & 0x40) != 0) {
    sVar2 = 0x6ee;
    do {
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  Ram00a11100 = 0x100;
  Ram00c00004 = 0x93409400;
  Ram00c00004 = 0x9500;
  Ram00c00004 = 0x96fd;
  Ram00c00004 = 0x977f;
  Ram00c00004 = 0xc0000080;
  Ram00a11100 = 0;
  if (_DAT_fffffb02 != 0x30007) {
    DAT_fffff508 = 0;
  }
  rotina_0F3B0();
  bRamffffe01e = bRamffffe01e & 0xfd;
  _DAT_ffffe000 = in_D1w;
  if (in_D1w < 0x5a) {
    bRamffffe086 = bRamffffe086 | 1;
    rotina_04FC6();
  }
  else if (in_D1w == 0x5a) {
    rotina_0F73C();
    rotina_0F784();
  }
  else if (in_D1w == 0x5e) {
    rotina_0FA18();
  }
  return;
}

/* 0x0F38E rotina_0F38E */
/* WARNING: Removing unreachable block (ram,0x0000f3f2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0F38E(void)

{
  ushort in_D1w;
  
  if (_DAT_fffffb02 != 0x30007) {
    DAT_fffff508 = 0;
  }
  rotina_0F3B0();
  bRamffffe01e = bRamffffe01e & 0xfd;
  _DAT_ffffe000 = in_D1w;
  if (in_D1w < 0x5a) {
    bRamffffe086 = bRamffffe086 | 1;
    rotina_04FC6();
  }
  else if (in_D1w == 0x5a) {
    rotina_0F73C();
    rotina_0F784();
  }
  else if (in_D1w == 0x5e) {
    rotina_0FA18();
  }
  return;
}

/* 0x0F3B0 rotina_0F3B0 */
void rotina_0F3B0(void)

{
  ushort in_D0w;
  ushort *in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
  *in_A0 = in_D0w;
  if (in_D0w < 0x5a) {
    *(byte *)(in_A0 + 0x43) = *(byte *)(in_A0 + 0x43) | 1;
    if (in_A0 == (ushort *)&DAT_ffffdf00) {
      rotina_04F90();
    }
    else {
      rotina_04FC6();
    }
  }
  else if (in_D0w == 0x5a) {
    rotina_0F73C();
    rotina_0F784();
  }
  else if (in_D0w == 0x5e) {
    rotina_0FA18();
  }
  return;
}

/* 0x0F3FA jog_golpe_com_arma */
void jog_golpe_com_arma(void)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar5;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    *(undefined2 *)(in_A0 + 0x3c) = 0;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x80;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xdf;
    *(undefined2 *)(in_A0 + 0x6a) = 0;
    (*(code *)(&UNK_0000f472 + *(short *)(&UNK_0000f472 + *(short *)(in_A0 + 0xc))))();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    return;
  }
  rotina_0F4A6();
  rotina_2577C();
  rotina_2598A();
  rotina_250CA();
  if (((*(short *)(extraout_A0 + 0xc) != 10) || (*(ushort *)(extraout_A0 + 0xe) >> 1 != 0x40)) &&
     (*(short *)(extraout_A0 + 0xc) != 4)) {
    if (((*(ushort *)(extraout_A0 + 0xe) >> 1 == 0x39) && ((*(byte *)(extraout_A0 + 0x58) & 2) != 0)
        ) && (*(char *)(extraout_A0 + 0xca) == '\0')) {
      *(undefined1 *)(extraout_A0 + 0xca) = 0xff;
      bVar3 = *(byte *)(extraout_A0 + 0x34) & 0x3f;
      pcVar1 = (char *)(*(short *)(extraout_A0 + 0x70) + 0x6c);
      cVar2 = *pcVar1;
      cVar4 = cVar2 - bVar3;
      *pcVar1 = cVar4;
      if (cVar4 == '\0' || cVar2 < (char)bVar3) {
        bVar3 = *(byte *)(extraout_A0 + 0x5b);
        *(byte *)(extraout_A0 + 0x5b) = bVar3 & 0xfe;
        if ((bVar3 & 1) == 0) {
          return;
        }
        puVar5 = (undefined2 *)(int)*(short *)(extraout_A0 + 0x70);
        *(byte *)(puVar5 + 0xf) = *(byte *)(puVar5 + 0xf) | 0x10;
        *(byte *)((int)puVar5 + 0x5b) = *(byte *)((int)puVar5 + 0x5b) & 0xfe;
        *puVar5 = 6;
        *(undefined4 *)(puVar5 + 0x26) = 0xfffd0000;
        puVar5[7] = 0x10;
        *(undefined4 *)(puVar5 + 0x24) = 0x10000;
        if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
          *(int *)(puVar5 + 0x24) = -*(int *)(puVar5 + 0x24);
          *(byte *)((int)puVar5 + 0xf) = *(byte *)((int)puVar5 + 0xf) | 1;
        }
        return;
      }
    }
    return;
  }
  return;
}

/* 0x0F4A6 rotina_0F4A6 */
void rotina_0F4A6(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x0000f4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0000f4b8 + *(short *)(&UNK_0000f4b8 + *(short *)(in_A0 + 0xc))))();
  return;
}

/* 0x0F5D0 jog_entra_em_cena */
void jog_entra_em_cena(void)

{
  int iVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) == 0) {
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar1 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar1;
    if (iVar1 < 0) {
      return;
    }
    if (*(int *)(in_A0 + 0x1e) < 0) {
      return;
    }
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 4;
    *(undefined4 *)(in_A0 + 0x2a) = 0;
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x1e;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) & 0xdf;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    in_A0[0x2e] = 0x78;
  }
  return;
}

/* 0x0F64A jog_fora_do_jogo */
/* WARNING: Removing unreachable block (ram,0x000050fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint jog_fora_do_jogo(void)

{
  byte bVar1;
  uint uVar2;
  uint in_D0;
  short sVar3;
  int iVar4;
  short sVar5;
  uint unaff_D7;
  int in_A0;
  undefined2 *extraout_A0;
  undefined *extraout_A0_00;
  ushort *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  
  *(undefined1 *)(in_A0 + 0x58) = 0;
  if ((((_DAT_ffffdf00 != 0x48) && (_DAT_ffffdf00 != 0x4a)) && (_DAT_ffffdf00 != 0x52)) &&
     (((DAT_00ff8823 == '\0' && (DAT_fffff50f == '\0')) && (DAT_ffffdffd == '\0')))) {
    if ((*(byte *)(in_A0 + 0xb2) & 0x10) == 0) {
      *(byte *)(in_A0 + 0x68) = *(byte *)(in_A0 + 0x68) & 0xfe;
      if ((unaff_D7 & 0x80) != 0) {
        *(undefined1 *)(in_A0 + 0xdf) = 1;
        som_poe_na_fila();
        *extraout_A0 = 0x5a;
        rotina_0F69A();
        rotina_0F73C();
        extraout_A0_00[0x6c] = 0;
        extraout_A0_00[0x6e] = 0;
        puVar6 = (ushort *)&DAT_ffffdf00;
        if (extraout_A0_00 != (undefined *)0xffffe000) {
          puVar6 = (ushort *)&DAT_ffffe000;
        }
        if (((*puVar6 < 0x5c) && (DAT_00ff88f0 == '\0')) &&
           (puVar6[6] == *(ushort *)(extraout_A0_00 + 0xc))) {
          *(short *)(extraout_A0_00 + 0xc) = *(short *)(extraout_A0_00 + 0xc) + 2;
          sVar5 = 0xc;
          if (DAT_00ff88ef != '\0') {
            sVar5 = 0xe;
          }
          if (((sVar5 <= *(short *)(extraout_A0_00 + 0xc)) &&
              (*(undefined2 *)(extraout_A0_00 + 0xc) = 0, DAT_fffffb0c == '\0')) &&
             (*(undefined2 *)(extraout_A0_00 + 0xc) = 2, DAT_fffffb0d == '\0')) {
            *(undefined2 *)(extraout_A0_00 + 0xc) = 4;
          }
        }
        puVar8 = (undefined2 *)&DAT_ffffff18;
        if (extraout_A0_00 != &DAT_ffffdf00) {
          puVar8 = (undefined2 *)&DAT_ffffff1a;
        }
        *puVar8 = *(undefined2 *)(extraout_A0_00 + 0xc);
        bVar1 = (&UNK_0000f82a)[(short)(*(ushort *)(extraout_A0_00 + 0xc) >> 1)];
        extraout_A0_00[0x1f] = bVar1;
        if ((bVar1 & 0x80) != 0) {
          poe_dma_na_fila();
          uVar2 = mapa_da_ram_para_vram();
          return uVar2;
        }
        poe_dma_na_fila();
        uVar2 = mapa_da_ram_para_vram();
        return uVar2;
      }
      in_D0 = CONCAT31((int3)(CONCAT22((short)(in_D0 >> 0x10),_DAT_fffff608) >> 8),
                       (char)_DAT_fffff608) & 0xffffff0f;
      if ((_DAT_fffff608 & 0xf) != 0) {
        return in_D0;
      }
      bVar1 = *(byte *)(in_A0 + 0x68);
      *(byte *)(in_A0 + 0x68) = bVar1 ^ 2;
      if ((bVar1 & 2) != 0) {
        iVar4 = 0x412e0003;
        if (DAT_00ff8819 == '\0') {
          iVar4 = 0x612e0003;
        }
        puVar8 = (undefined2 *)&UNK_0000f71e;
        sVar5 = 0;
        do {
          Ram00c00004 = iVar4;
          sVar3 = 0xe;
          puVar7 = puVar8;
          do {
            puVar8 = puVar7 + 1;
            Ram00c00000 = *puVar7;
            sVar3 = sVar3 + -1;
            puVar7 = puVar8;
          } while (sVar3 != -1);
          iVar4 = iVar4 + 0x800000;
          sVar5 = sVar5 + -1;
        } while (sVar5 != -1);
        return in_D0;
      }
    }
    else {
      *(byte *)(in_A0 + 0x68) = *(byte *)(in_A0 + 0x68) & 0xfd;
      if (*(char *)(in_A0 + 0x68) == '\x01') {
        return in_D0;
      }
      *(undefined1 *)(in_A0 + 0x68) = 1;
    }
  }
  iVar4 = 0x402c0003;
  if (DAT_00ff8819 == '\0') {
    iVar4 = 0x602c0003;
  }
  sVar5 = 4;
  do {
    Ram00c00004 = iVar4;
    sVar3 = 0x10;
    do {
      Ram00c00000 = 0;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    iVar4 = iVar4 + 0x800000;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return in_D0;
}

/* 0x0F69A rotina_0F69A */
void rotina_0F69A(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = 0x402c0003;
  if (DAT_00ff8819 == '\0') {
    iVar2 = 0x602c0003;
  }
  sVar3 = 4;
  do {
    Ram00c00004 = iVar2;
    sVar1 = 0x10;
    do {
      Ram00c00000 = 0;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x0F6E0 rotina_0F6E0 */
/* WARNING: Removing unreachable block (ram,0x000050fe) */

void rotina_0F6E0(void)

{
  byte bVar1;
  short sVar2;
  undefined *extraout_A0;
  ushort *puVar3;
  undefined2 *puVar4;
  
  rotina_0F73C();
  extraout_A0[0x6c] = 0;
  extraout_A0[0x6e] = 0;
  puVar3 = (ushort *)&DAT_ffffdf00;
  if (extraout_A0 != (undefined *)0xffffe000) {
    puVar3 = (ushort *)&DAT_ffffe000;
  }
  if (((*puVar3 < 0x5c) && (DAT_00ff88f0 == '\0')) && (puVar3[6] == *(ushort *)(extraout_A0 + 0xc)))
  {
    *(short *)(extraout_A0 + 0xc) = *(short *)(extraout_A0 + 0xc) + 2;
    sVar2 = 0xc;
    if (DAT_00ff88ef != '\0') {
      sVar2 = 0xe;
    }
    if (((sVar2 <= *(short *)(extraout_A0 + 0xc)) &&
        (*(undefined2 *)(extraout_A0 + 0xc) = 0, DAT_fffffb0c == '\0')) &&
       (*(undefined2 *)(extraout_A0 + 0xc) = 2, DAT_fffffb0d == '\0')) {
      *(undefined2 *)(extraout_A0 + 0xc) = 4;
    }
  }
  puVar4 = (undefined2 *)&DAT_ffffff18;
  if (extraout_A0 != &DAT_ffffdf00) {
    puVar4 = (undefined2 *)&DAT_ffffff1a;
  }
  *puVar4 = *(undefined2 *)(extraout_A0 + 0xc);
  bVar1 = (&UNK_0000f82a)[(short)(*(ushort *)(extraout_A0 + 0xc) >> 1)];
  extraout_A0[0x1f] = bVar1;
  if ((bVar1 & 0x80) != 0) {
    poe_dma_na_fila();
    mapa_da_ram_para_vram();
    return;
  }
  poe_dma_na_fila();
  mapa_da_ram_para_vram();
  return;
}

/* 0x0F73C rotina_0F73C */
void rotina_0F73C(void)

{
  short sVar1;
  int iVar2;
  short sVar4;
  int iVar3;
  undefined *in_A0;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar6 = (undefined2 *)&UNK_0000f774;
  iVar2 = 0x40820003;
  iVar3 = 0x40ac0003;
  if (DAT_00ff8819 == '\0') {
    iVar2 = 0x60820003;
    iVar3 = 0x60ac0003;
  }
  if (in_A0 != &DAT_ffffdf00) {
    puVar6 = (undefined2 *)&UNK_0000f77c;
    iVar2 = iVar3;
  }
  sVar4 = 1;
  do {
    Ram00c00004 = iVar2;
    sVar1 = 1;
    puVar5 = puVar6;
    do {
      puVar6 = puVar5 + 1;
      Ram00c00000 = *puVar5;
      sVar1 = sVar1 + -1;
      puVar5 = puVar6;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x0F784 rotina_0F784 */
/* WARNING: Removing unreachable block (ram,0x000050fe) */

void rotina_0F784(void)

{
  byte bVar1;
  short sVar2;
  undefined *in_A0;
  ushort *puVar3;
  undefined2 *puVar4;
  
  in_A0[0x6c] = 0;
  in_A0[0x6e] = 0;
  puVar3 = (ushort *)&DAT_ffffdf00;
  if (in_A0 != (undefined *)0xffffe000) {
    puVar3 = (ushort *)&DAT_ffffe000;
  }
  if (((*puVar3 < 0x5c) && (DAT_00ff88f0 == '\0')) && (puVar3[6] == *(ushort *)(in_A0 + 0xc))) {
    *(short *)(in_A0 + 0xc) = *(short *)(in_A0 + 0xc) + 2;
    sVar2 = 0xc;
    if (DAT_00ff88ef != '\0') {
      sVar2 = 0xe;
    }
    if (((sVar2 <= *(short *)(in_A0 + 0xc)) &&
        (*(undefined2 *)(in_A0 + 0xc) = 0, DAT_fffffb0c == '\0')) &&
       (*(undefined2 *)(in_A0 + 0xc) = 2, DAT_fffffb0d == '\0')) {
      *(undefined2 *)(in_A0 + 0xc) = 4;
    }
  }
  puVar4 = (undefined2 *)&DAT_ffffff18;
  if (in_A0 != &DAT_ffffdf00) {
    puVar4 = (undefined2 *)&DAT_ffffff1a;
  }
  *puVar4 = *(undefined2 *)(in_A0 + 0xc);
  bVar1 = (&UNK_0000f82a)[(short)(*(ushort *)(in_A0 + 0xc) >> 1)];
  in_A0[0x1f] = bVar1;
  if ((bVar1 & 0x80) != 0) {
    poe_dma_na_fila();
    mapa_da_ram_para_vram();
    return;
  }
  poe_dma_na_fila();
  mapa_da_ram_para_vram();
  return;
}

/* 0x0F7F8 rotina_0F7F8 */
/* WARNING: Removing unreachable block (ram,0x000050fe) */

void rotina_0F7F8(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = (&UNK_0000f82a)[(short)(*(ushort *)(in_A0 + 0xc) >> 1)];
  *(byte *)(in_A0 + 0x1f) = bVar1;
  if ((bVar1 & 0x80) != 0) {
    poe_dma_na_fila();
    mapa_da_ram_para_vram();
    return;
  }
  poe_dma_na_fila();
  mapa_da_ram_para_vram();
  return;
}

/* 0x0F832 jog_aperte_start */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint jog_aperte_start(void)

{
  char cVar1;
  undefined2 extraout_D0u;
  uint in_D0;
  uint uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  short sVar7;
  int iVar6;
  uint unaff_D7;
  undefined *in_A0;
  int extraout_A0;
  undefined *extraout_A0_00;
  undefined *extraout_A0_01;
  ushort *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  
  in_A0[0x58] = 0;
  puVar8 = (ushort *)&DAT_ffffdf00;
  if (in_A0 != (undefined *)0xffffe000) {
    puVar8 = (ushort *)&DAT_ffffe000;
  }
  if ((((*puVar8 == 0x48) || (*puVar8 == 0x4a)) || (*puVar8 == 0x52)) ||
     ((_DAT_fffffb02 != 5 &&
      (((DAT_00ff8823 != '\0' || (DAT_fffff50f != '\0')) || (*(char *)((int)puVar8 + 0xfd) != '\0'))
      )))) {
    return in_D0;
  }
  uVar3 = (undefined2)(in_D0 >> 0x10);
  if ((unaff_D7 & 0x20) != 0) {
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0 + 0x80) = 0;
    *(undefined1 *)(extraout_A0 + 0xf0) = 0;
    *(undefined4 *)(extraout_A0 + 0xea) = 0;
    *(undefined2 *)(extraout_A0 + 0x94) = 0;
    *(undefined2 *)(extraout_A0 + 0x8a) = _DAT_ffffff0a;
    uVar2 = rotina_0841A();
    *(short *)(extraout_A0_00 + 0x8a) = *(short *)(extraout_A0_00 + 0x8a) + -1;
    DAT_fffff60c = 0xff;
    extraout_A0_00[0x68] = extraout_A0_00[0x68] & 0xfe;
    in_A0 = extraout_A0_00;
    goto LAB_0000f9a2;
  }
  if ((unaff_D7 & 4) != 0) {
LAB_0000f8c2:
    do {
      sVar7 = *(short *)(in_A0 + 0xc) + -2;
      *(short *)(in_A0 + 0xc) = sVar7;
      if (sVar7 < 0) {
        uVar3 = 10;
        if (DAT_00ff88ef != '\0') {
          uVar3 = 0xc;
        }
        *(undefined2 *)(in_A0 + 0xc) = uVar3;
      }
      else {
        cVar1 = DAT_fffffb0c;
        if (((sVar7 == 0) || (cVar1 = DAT_fffffb0d, *(short *)(in_A0 + 0xc) == 2)) &&
           (cVar1 == '\0')) goto LAB_0000f8c2;
      }
      puVar10 = (undefined2 *)&DAT_ffffff18;
      if (in_A0 != &DAT_ffffdf00) {
        puVar10 = (undefined2 *)&DAT_ffffff1a;
      }
      *puVar10 = *(undefined2 *)(in_A0 + 0xc);
      if (((0x5b < *puVar8) || (DAT_00ff88f0 != '\0')) || (puVar8[6] != *(ushort *)(in_A0 + 0xc)))
      goto LAB_0000f980;
    } while( true );
  }
  if ((unaff_D7 & 8) != 0) {
LAB_0000f926:
    do {
      *(short *)(in_A0 + 0xc) = *(short *)(in_A0 + 0xc) + 2;
      if (*(short *)(in_A0 + 0xc) == 2) {
        if (DAT_fffffb0d == '\0') goto LAB_0000f926;
      }
      sVar7 = 0xc;
      if (DAT_00ff88ef != '\0') {
        sVar7 = 0xe;
      }
      if ((*(short *)(in_A0 + 0xc) < sVar7) ||
         (*(undefined2 *)(in_A0 + 0xc) = 0, DAT_fffffb0c != '\0')) {
        puVar10 = (undefined2 *)&DAT_ffffff18;
        if (in_A0 != &DAT_ffffdf00) {
          puVar10 = (undefined2 *)&DAT_ffffff1a;
        }
        *puVar10 = *(undefined2 *)(in_A0 + 0xc);
        if (((0x5b < *puVar8) || (DAT_00ff88f0 != '\0')) || (puVar8[6] != *(ushort *)(in_A0 + 0xc)))
        goto LAB_0000f980;
      }
    } while( true );
  }
LAB_0000f990:
  uVar2 = CONCAT31((int3)(CONCAT22(uVar3,_DAT_fffff608) >> 8),(char)_DAT_fffff608) & 0xffffff0f;
  if ((_DAT_fffff608 & 0xf) != 0) {
    return uVar2;
  }
  in_A0[0x68] = in_A0[0x68] ^ 1;
LAB_0000f9a2:
  iVar5 = 0x41860003;
  iVar6 = 0x41b00003;
  if (DAT_00ff8819 == '\0') {
    iVar5 = 0x61860003;
    iVar6 = 0x61b00003;
  }
  if (in_A0 != &DAT_ffffdf00) {
    iVar5 = iVar6;
  }
  puVar10 = (undefined2 *)&UNK_0000f9e4;
  if ((in_A0[0x68] & 1) == 0) {
    puVar10 = (undefined2 *)&UNK_0000f9fe;
  }
  sVar7 = 0;
  do {
    Ram00c00004 = iVar5;
    sVar4 = 0xc;
    puVar9 = puVar10;
    do {
      puVar10 = puVar9 + 1;
      Ram00c00000 = *puVar9;
      sVar4 = sVar4 + -1;
      puVar9 = puVar10;
    } while (sVar4 != -1);
    iVar5 = iVar5 + 0x800000;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  return uVar2;
LAB_0000f980:
  rotina_0F7F8();
  som_poe_na_fila();
  in_A0 = extraout_A0_01;
  uVar3 = extraout_D0u;
  goto LAB_0000f990;
}

/* 0x0FA18 rotina_0FA18 */
void rotina_0FA18(void)

{
  int iVar1;
  short sVar2;
  short sVar4;
  int iVar3;
  undefined2 *extraout_A0;
  undefined *extraout_A0_00;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined1 uVar7;
  
  uVar7 = 0;
  rotina_01F1A();
  rotina_0FE4C();
  if ((bool)uVar7) {
    *extraout_A0 = 0x62;
    extraout_A0[0x34] = 0;
    extraout_A0[0x35] = 0;
    extraout_A0[0x7a] = 0;
    iVar1 = rotina_01F1A();
    desenha_mapa_direto();
    Ram00c00004 = iVar1 + -0x6c0000;
    Ram00c00000 = 0x86e8;
    return;
  }
  if (extraout_A0[0x50] == 0) {
    extraout_A0[0x50] = 0xffff;
    *extraout_A0 = 0x60;
    iVar1 = 0x40000003;
    iVar3 = 0x402c0003;
    if (DAT_00ff8819 == '\0') {
      iVar1 = 0x60000003;
      iVar3 = 0x602c0003;
    }
    if (extraout_A0 != (undefined2 *)&DAT_ffffdf00) {
      iVar1 = iVar3;
    }
    sVar4 = 4;
    do {
      Ram00c00004 = iVar1;
      sVar2 = 0x11;
      do {
        Ram00c00000 = 0;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      iVar1 = iVar1 + 0x800000;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return;
  }
  *extraout_A0 = 0x5e;
  *(undefined1 *)(extraout_A0 + 0x34) = 0;
  extraout_A0[0x7a] = 0x708;
  rotina_0FB8A();
  iVar1 = 0x408a0003;
  iVar3 = 0x40b40003;
  if (DAT_00ff8819 == '\0') {
    iVar1 = 0x608a0003;
    iVar3 = 0x60b40003;
  }
  if (extraout_A0_00 != &DAT_ffffdf00) {
    iVar1 = iVar3;
  }
  desenha_mapa_direto(iVar1);
  rotina_01F1A();
  iVar1 = iVar1 + 0x1000000;
  sVar4 = 0;
  puVar5 = (undefined2 *)&UNK_0000fb70;
  do {
    Ram00c00004 = iVar1;
    sVar2 = 8;
    puVar6 = puVar5;
    do {
      puVar5 = puVar6 + 1;
      Ram00c00000 = *puVar6;
      sVar2 = sVar2 + -1;
      puVar6 = puVar5;
    } while (sVar2 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x0FB8A rotina_0FB8A */
void rotina_0FB8A(void)

{
  short sVar1;
  int iVar2;
  short sVar4;
  int iVar3;
  undefined *in_A0;
  
  iVar2 = 0x40000003;
  iVar3 = 0x402c0003;
  if (DAT_00ff8819 == '\0') {
    iVar2 = 0x60000003;
    iVar3 = 0x602c0003;
  }
  if (in_A0 != &DAT_ffffdf00) {
    iVar2 = iVar3;
  }
  sVar4 = 4;
  do {
    Ram00c00004 = iVar2;
    sVar1 = 0x11;
    do {
      Ram00c00000 = 0;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    iVar2 = iVar2 + 0x800000;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x0FC74 rotina_0FC74 */
short rotina_0FC74(void)

{
  short sVar1;
  int iVar2;
  undefined *in_A0;
  
  in_A0[(short)((*(ushort *)(in_A0 + 0x68) >> 1) + 0xf1)] = in_A0[0x6b];
  sVar1 = 0x18;
  if (in_A0 != &DAT_ffffdf00) {
    sVar1 = 0x42;
  }
  iVar2 = 0x41800003;
  if (DAT_00ff8819 == '\0') {
    iVar2 = 0x61800003;
  }
  Ram00c00004 = ((int)(short)(*(short *)(in_A0 + 0x68) + sVar1) << 0x10 |
                (uint)(int)(short)(*(short *)(in_A0 + 0x68) + sVar1) >> 0x10) + iVar2;
  sVar1 = CONCAT11((char)((ushort)*(short *)(in_A0 + 0x6a) >> 8),
                   (&UNK_0000fd18)[*(short *)(in_A0 + 0x6a)]) + -0x794b;
  Ram00c00000 = sVar1;
  return sVar1;
}

/* 0x0FC86 rotina_0FC86 */
short rotina_0FC86(void)

{
  short sVar1;
  int iVar2;
  undefined *in_A0;
  
  in_A0[0x6b] = in_A0[(short)((*(ushort *)(in_A0 + 0x68) >> 1) + 0xf1)];
  sVar1 = 0x18;
  if (in_A0 != &DAT_ffffdf00) {
    sVar1 = 0x42;
  }
  iVar2 = 0x41800003;
  if (DAT_00ff8819 == '\0') {
    iVar2 = 0x61800003;
  }
  Ram00c00004 = ((int)(short)(*(short *)(in_A0 + 0x68) + sVar1) << 0x10 |
                (uint)(int)(short)(*(short *)(in_A0 + 0x68) + sVar1) >> 0x10) + iVar2;
  sVar1 = CONCAT11((char)((ushort)*(short *)(in_A0 + 0x6a) >> 8),
                   (&UNK_0000fd18)[*(short *)(in_A0 + 0x6a)]) + -0x794b;
  Ram00c00000 = sVar1;
  return sVar1;
}

/* 0x0FE02 obj_66_tipo_66 */
byte obj_66_tipo_66(void)

{
  byte in_D0b;
  
  return in_D0b | 6;
}

/* 0x0FE08 jog_fim_de_jogo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort jog_fim_de_jogo(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined *puVar5;
  short sVar7;
  int iVar6;
  undefined *in_A0;
  undefined2 *puVar8;
  undefined2 *puVar9;
  
  uVar2 = _DAT_fffff608 & 0xff0f;
  if ((_DAT_fffff608 & 0xf) != 0) {
    return uVar2;
  }
  bVar1 = in_A0[0x68];
  in_A0[0x68] = bVar1 ^ 2;
  if ((bVar1 & 2) != 0) {
    puVar5 = (undefined *)0x41080003;
    if (DAT_00ff8819 == '\0') {
      puVar5 = (undefined *)0x61080003;
    }
    if (in_A0 != &DAT_ffffdf00) {
      puVar5 = &UNK_002c0000 + (int)puVar5;
    }
    puVar8 = (undefined2 *)&UNK_0000fb70;
    sVar7 = 0;
    do {
      Ram00c00004 = puVar5;
      sVar3 = 8;
      puVar9 = puVar8;
      do {
        puVar8 = puVar9 + 1;
        Ram00c00000 = *puVar9;
        sVar3 = sVar3 + -1;
        puVar9 = puVar8;
      } while (sVar3 != -1);
      puVar5 = puVar5 + 0x800000;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    return uVar2;
  }
  iVar4 = 0x40000003;
  iVar6 = 0x402c0003;
  if (DAT_00ff8819 == '\0') {
    iVar4 = 0x60000003;
    iVar6 = 0x602c0003;
  }
  if (in_A0 != &DAT_ffffdf00) {
    iVar4 = iVar6;
  }
  sVar7 = 4;
  do {
    Ram00c00004 = iVar4;
    sVar3 = 0x11;
    do {
      Ram00c00000 = 0;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    iVar4 = iVar4 + 0x800000;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  return uVar2;
}

/* 0x0FE4C rotina_0FE4C */
void rotina_0FE4C(void)

{
  short sVar1;
  int in_A0;
  uint *puVar2;
  
  puVar2 = (uint *)0xffffffc0;
  sVar1 = 9;
  do {
    if (*puVar2 < *(uint *)(in_A0 + 0x80)) {
      return;
    }
    puVar2 = puVar2 + -4;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0FE6E rotina_0FE6E */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FE6E(void)

{
  undefined *puVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  char unaff_D2b;
  undefined *in_A0;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  short *psVar9;
  undefined4 *puVar10;
  
  puVar6 = (uint *)0xffffff30;
  sVar4 = 9;
  while (*(uint *)(in_A0 + 0x80) <= *puVar6) {
    puVar6 = puVar6 + 4;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      return;
    }
  }
  sVar4 = 8;
  puVar7 = (undefined4 *)0xffffffb0;
  puVar10 = (undefined4 *)0xffffffc0;
  do {
    *puVar10 = *puVar7;
    puVar10[1] = puVar7[1];
    puVar10[2] = puVar7[2];
    puVar10[3] = *(undefined4 *)((int)puVar7 + 0xe);
    if (puVar6 == (uint *)(int)(short)puVar7) break;
    puVar7 = puVar7 + -4;
    puVar10 = puVar10 + -4;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  puVar1 = *(undefined **)(in_A0 + 0x80);
  if (&UNK_000f4236 < puVar1) {
    puVar1 = &UNK_000f4236;
  }
  *puVar6 = (uint)puVar1;
  bVar2 = DAT_fffffb05;
  if (6 < DAT_fffffb05) {
    bVar2 = 6;
  }
  if (unaff_D2b != '\0') {
    bVar2 = 9;
  }
  *(byte *)(puVar6 + 1) = bVar2;
  *(undefined *)((int)puVar6 + 5) = in_A0[0x1f];
  if (in_A0[0x1f] == '\x11') {
    *(undefined1 *)((int)puVar6 + 5) = 7;
  }
  *(undefined *)((int)puVar6 + 6) = in_A0[0xf1];
  *(undefined *)((int)puVar6 + 7) = in_A0[0xf2];
  *(undefined *)(puVar6 + 2) = in_A0[0xf3];
  *(undefined1 *)((int)puVar6 + 9) = DAT_fffffb15;
  *(undefined2 *)((int)puVar6 + 10) = *(undefined2 *)(in_A0 + 0x94);
  cVar3 = '\x01';
  if (in_A0 != &DAT_ffffdf00) {
    cVar3 = '\x02';
  }
  *(char *)(puVar6 + 3) = cVar3;
  puVar8 = (undefined1 *)0xffffff3d;
  sVar4 = 9;
  do {
    if ((cVar3 == puVar8[-1]) &&
       (puVar8 != (undefined1 *)(int)(short)(undefined1 *)((int)puVar6 + 0xd))) {
      *puVar8 = 0;
    }
    puVar8 = puVar8 + 0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined1 *)((int)puVar6 + 0xd) = 0;
  *(undefined2 *)((int)puVar6 + 0xe) = 0;
  psVar9 = (short *)&UNK_0000ff8a;
  sVar4 = _UNK_0000ff88;
  while ((((-1 < *psVar9 && (*psVar9 != *(short *)(in_A0 + 0xc))) ||
          (*(char *)((int)psVar9 + 3) != in_A0[0xf1])) ||
         ((*(char *)((int)psVar9 + 5) != in_A0[0xf2] || (*(char *)((int)psVar9 + 7) != in_A0[0xf3]))
         ))) {
    psVar9 = psVar9 + 6;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      return;
    }
  }
  if (*(undefined1 **)(psVar9 + 4) == (undefined1 *)0x0) {
    *(short *)(in_A0 + 0xa0) = *(short *)(in_A0 + 0xa0) + 1;
  }
  else {
    **(undefined1 **)(psVar9 + 4) = 1;
  }
  sVar4 = 7;
  piVar5 = (int *)&DAT_fffff790;
  do {
    if (*piVar5 == 0) {
      *piVar5 = 0x349;
      return;
    }
    sVar4 = sVar4 + -1;
    piVar5 = piVar5 + 1;
  } while (sVar4 != -1);
  return;
}

/* 0x0FFAE rotina_0FFAE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FFAE(void)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar5;
  short sVar6;
  int iVar4;
  uint unaff_D7;
  short *in_A0;
  undefined *extraout_A0;
  undefined *puVar7;
  int extraout_A0_00;
  undefined *extraout_A0_01;
  short *extraout_A0_02;
  short *extraout_A0_03;
  ushort *puVar8;
  byte *pbVar9;
  
  if (*in_A0 == 0x48) {
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    if (_DAT_fffffb02 == 0) {
      if (in_A0[6] == 6) {
        pbVar9 = (byte *)0xfffff521;
        if (in_A0 != (short *)&DAT_ffffdf00) {
          pbVar9 = (byte *)0xfffff522;
        }
        if (3 < *pbVar9) {
          DAT_ffffff21 = 1;
          goto LAB_000101ea;
        }
        if ((unaff_D7 & 1 << (*pbVar9 & 0x1f)) != 0) {
          *pbVar9 = *pbVar9 + 1;
        }
      }
      if ((DAT_ffffff1e != '\0') && (((DAT_fffff704 & 0x20) == 0 || ((DAT_fffff708 & 0x20) == 0))))
      {
        DAT_ffffff1e = '\0';
      }
    }
LAB_000101ea:
    uVar5 = (ushort)in_A0[7] >> 1;
    if ((uVar5 == 2) || (uVar5 == 0xf)) {
      DAT_fffff524 = 0xff;
      if ((*(byte *)((int)in_A0 + 0x6f) & 4) == 0) {
        in_A0[0x28] = 2;
        *(int *)(in_A0 + 0x2a) = *(int *)(in_A0 + 0x2a) + -0x6000;
        *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
        iVar4 = 0x4000;
        if ((in_A0[6] == 4) && (in_A0[0xc] == 1)) {
          iVar4 = 0x1800;
        }
        iVar4 = iVar4 + *(int *)(in_A0 + 0x26);
        *(int *)(in_A0 + 0x26) = iVar4;
        if (-1 < iVar4) {
          if (*(int *)(in_A0 + 0x1e) < 0) {
            *(undefined1 *)(in_A0 + 0x34) = 1;
          }
          else if (*(char *)(in_A0 + 0x34) != '\0') {
            *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 4;
            in_A0[7] = in_A0[7] & 1;
            in_A0[7] = in_A0[7] | 0x1e;
            in_A0[0x2a] = 0;
            in_A0[0x2b] = 0;
            in_A0[0x1e] = 0;
            in_A0[0x1f] = 0;
          }
        }
      }
      else if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
        DAT_fffff524 = 0;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      }
      goto LAB_00010376;
    }
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 0x10;
    *(undefined1 *)(in_A0 + 0x4c) = 8;
    in_A0[0x53] = 4;
    if (uVar5 == 0x1b) {
      if (_DAT_fffffb02 == 2) {
        if (0x16f < in_A0[0x20]) goto LAB_0001033c;
      }
      else {
LAB_000102c6:
        if (_DAT_fffffb02 == 0x30006) {
          if ((0x80 < in_A0[0x20]) && (DAT_fffff524 = 1, 0x9f < in_A0[0x20])) goto LAB_0001033c;
        }
        else if (_DAT_fffffb02 == 0x30007) {
          if (0x111 < in_A0[0x20]) {
LAB_0001033c:
            in_A0[0x1e] = 0;
            in_A0[0x1f] = 0;
            *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xef;
            *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
            in_A0[0x53] = 0;
            *in_A0 = 2;
            return;
          }
        }
        else if (0x47 < in_A0[0x20]) {
          if (_DAT_fffffb02 == 0x20003) {
            *(undefined1 *)((int)in_A0 + 0xfd) = 1;
            in_A0[0x7f] = 0xb0;
          }
          if ((_DAT_fffffb02 == 0x40006) &&
             (bVar2 = DAT_fffff526 & 1, DAT_fffff526 = DAT_fffff526 | 1, bVar2 == 0)) {
            _DAT_00ff886c = 4;
          }
          goto LAB_0001033c;
        }
      }
    }
    else {
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xef;
      if (uVar5 == 0) goto LAB_0001033c;
      if (uVar5 != 1) {
        if (uVar5 == 0x2f) {
          (**(code **)(&UNK_0001047c + (short)(in_A0[6] * 2)))();
          in_A0 = extraout_A0_03;
          if (*extraout_A0_03 == 2) {
            extraout_A0_03[7] = extraout_A0_03[7] & 1;
            extraout_A0_03[7] = extraout_A0_03[7] | 2;
            *extraout_A0_03 = 0x48;
          }
          goto LAB_00010376;
        }
        goto LAB_0001033c;
      }
      if (_DAT_fffffb02 == 0x40004) {
        sVar6 = 0xe0;
        if (in_A0 != (short *)&DAT_ffffdf00) {
          sVar6 = 0xd0;
        }
        if (in_A0[0x22] <= sVar6) goto LAB_0001033c;
      }
      else {
        if ((_DAT_fffffb02 != 0x30004) || ((DAT_fffffb08 != '\x01' && (DAT_fffffb08 != '\x04'))))
        goto LAB_000102c6;
        sVar6 = 0xb8;
        if (in_A0 != (short *)&DAT_ffffdf00) {
          sVar6 = 0xa8;
        }
        if (sVar6 < in_A0[0x22]) {
          in_A0[5] = in_A0[5] & 0x9fff;
          goto LAB_0001033c;
        }
      }
    }
    goto LAB_0001035e;
  }
  if (*in_A0 != 0x4a) {
    return;
  }
  *(undefined1 *)((int)in_A0 + 0x9b) = 0;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xef;
  in_A0[0x53] = 0;
  if (_DAT_fffffb02 == 0x10000) {
    bVar2 = *(byte *)(in_A0 + 0x58) & 0x40;
joined_r0x0000fff4:
    if (bVar2 == 0) goto LAB_0000fff6;
  }
  else {
    if (_DAT_fffffb02 == 0x20000) {
      bVar2 = *(byte *)(in_A0 + 0x58) & 0x10;
      goto joined_r0x0000fff4;
    }
LAB_0000fff6:
    DAT_fffffb12 = 0;
  }
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  rotina_11F1E();
  puVar7 = extraout_A0;
  if (((*(ushort *)(extraout_A0 + 0xe) >> 1 != 1) && (*(ushort *)(extraout_A0 + 0xe) >> 1 != 0x1b))
     || (uVar5 = *(ushort *)(extraout_A0 + 0x8c), uVar5 == 0)) goto LAB_000100aa;
  if ((uVar5 & 1) != 0) {
    if (((uVar5 & 2) == 0) &&
       (extraout_A0[0x8d] = extraout_A0[0x8d] | 2, uVar5 < *(ushort *)(extraout_A0 + 0x40))) {
      extraout_A0[0x8d] = extraout_A0[0x8d] | 4;
    }
    uVar3 = DAT_fffff50e;
    DAT_fffff50e = 0;
    rotina_0908E();
    iVar4 = *(int *)(extraout_A0_00 + 0x50) + *(int *)(extraout_A0_00 + 0x40);
    DAT_fffff50e = uVar3;
    *(int *)(extraout_A0_00 + 0x40) = iVar4;
    *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
    *(int *)(extraout_A0_00 + 2) = iVar4;
    iVar4 = *(int *)(extraout_A0_00 + 0x54) + *(int *)(extraout_A0_00 + 0x44);
    *(int *)(extraout_A0_00 + 0x44) = iVar4;
    *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
    *(int *)(extraout_A0_00 + 6) = *(int *)(extraout_A0_00 + 0x3c) + iVar4;
    rotina_10AC6();
    puVar7 = extraout_A0_01;
    goto LAB_000100aa;
  }
  if (((_DAT_fffffb02 != 0x10003) || (199 < *(ushort *)(extraout_A0 + 0x44))) &&
     ((_DAT_fffffb02 != 2 ||
      ((*(ushort *)(extraout_A0 + 0x44) < 0xb8 || (0x487 < *(ushort *)(extraout_A0 + 0x40))))))) {
    if (_DAT_fffffb02 == 0x40004) {
      if (0x15f < *(ushort *)(extraout_A0 + 0x44)) {
LAB_000100a4:
        extraout_A0[0x1e] = extraout_A0[0x1e] & 0xef;
LAB_000100aa:
        puVar7[0xaf] = puVar7[0xaf] | 1;
        puVar8 = (ushort *)&DAT_ffffdf00;
        if (puVar7 == &DAT_ffffdf00) {
          puVar8 = (ushort *)&DAT_ffffe000;
        }
        if ((0x57 < *puVar8) || ((*(byte *)((int)puVar8 + 0xaf) & 1) != 0)) {
          *(byte *)((int)puVar8 + 0xaf) = *(byte *)((int)puVar8 + 0xaf) | 2;
          bVar2 = puVar7[0xaf];
          puVar7[0xaf] = bVar2 | 2;
          if ((bVar2 & 2) == 0) {
            som_toca();
            DAT_fffff50f = 1;
            _DAT_00ff886a = 0xffc0;
            _DAT_00ff88cc = 0;
            _DAT_00ff88d0 = 0;
            fade_da_fase_comeca();
          }
        }
        avanca_animacao();
        rotina_125B6();
        return;
      }
    }
    else if ((short)uVar5 <= *(short *)(extraout_A0 + 0x40)) goto LAB_000100a4;
  }
LAB_0001035e:
  uVar3 = DAT_fffff50e;
  DAT_fffff50e = 0;
  rotina_0908E();
  in_A0 = extraout_A0_02;
  DAT_fffff50e = uVar3;
LAB_00010376:
  iVar4 = *(int *)(in_A0 + 0x20);
  iVar1 = *(int *)(in_A0 + 0x28);
  *(int *)(in_A0 + 0x20) = iVar1 + iVar4;
  in_A0[0x28] = 0;
  in_A0[0x29] = 0;
  *(int *)(in_A0 + 1) = iVar1 + iVar4;
  iVar4 = *(int *)(in_A0 + 0x22);
  iVar1 = *(int *)(in_A0 + 0x2a);
  *(int *)(in_A0 + 0x22) = iVar1 + iVar4;
  in_A0[0x2a] = 0;
  in_A0[0x2b] = 0;
  *(int *)(in_A0 + 3) = *(int *)(in_A0 + 0x1e) + iVar1 + iVar4;
  rotina_10AC6();
  avanca_animacao();
  rotina_125B6();
  return;
}

/* 0x1049C rotina_1049C */
uint rotina_1049C(void)

{
  byte bVar1;
  byte bVar2;
  uint in_D0;
  uint uVar3;
  ushort unaff_D7w;
  ushort *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *psVar4;
  
  if ((0x57 < *in_A0) || (DAT_00ff8820 != '\0')) {
    return in_D0;
  }
  uVar3 = rotina_10598();
  if (extraout_A0[0x53] < 1) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
  }
  else {
    extraout_A0[0x53] = extraout_A0[0x53] + -1;
  }
  bVar1 = (&UNK_000104be)[(short)(unaff_D7w & 0xf)];
  psVar4 = extraout_A0;
  if (bVar1 != 0) {
    if (extraout_A0[0x53] != 0) {
      bVar2 = *(byte *)((int)extraout_A0 + 0x6f);
      *(byte *)((int)extraout_A0 + 0x6f) = bVar2 & 0xef;
      *(char *)((int)extraout_A0 + 0xe1) = -((bVar2 & 0x10) != 0);
      if (bVar1 == *(byte *)(extraout_A0 + 0x4c)) {
        uVar3 = CONCAT31((int3)(uVar3 >> 8),*(byte *)(extraout_A0 + 0x2c)) & 0xffffff30;
        if (((*(byte *)(extraout_A0 + 0x2c) & 0x30) != 0) || (*extraout_A0 != 2)) goto LAB_0001055e;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x10;
        extraout_A0[0x7c] = extraout_A0[0x20];
        if ((*(char *)((int)extraout_A0 + 0xe1) == '\0') &&
           ((((bVar1 & 1) == 0 && ((bVar1 & 2) == 0)) &&
            (uVar3 = CONCAT31(3,(&UNK_0001054c)[(short)((ushort)extraout_A0[6] >> 1)]),
            (&UNK_0001054c)[(short)((ushort)extraout_A0[6] >> 1)] != '\0')))) {
          uVar3 = som_poe_na_fila();
          psVar4 = extraout_A0_00;
        }
      }
    }
    *(byte *)(psVar4 + 0x4c) = bVar1;
    psVar4[0x53] = 0x10;
  }
LAB_0001055e:
  if ((*(byte *)(psVar4 + 0x5a) & 2) == 0) {
LAB_00010590:
    *(undefined1 *)((int)psVar4 + 0x9b) = 0;
    return uVar3;
  }
  if ((unaff_D7w & 0x1000) == 0) {
    if (*(byte *)(psVar4 + 0x4d) < 0x28) goto LAB_00010590;
    *(byte *)(psVar4 + 0x5a) = *(byte *)(psVar4 + 0x5a) & 0xfd;
    *(undefined1 *)((int)psVar4 + 0x9b) = 1;
  }
  else if (*(byte *)(psVar4 + 0x4d) < 0x29) {
    *(char *)(psVar4 + 0x4d) = *(char *)(psVar4 + 0x4d) + '\x01';
    return uVar3;
  }
  return uVar3;
}

/* 0x10598 rotina_10598 */
void rotina_10598(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  
  if (*(char *)(in_A0 + 0xe4) != '\0') {
    *(char *)(in_A0 + 0xe4) = *(char *)(in_A0 + 0xe4) + -1;
  }
  uVar1 = rotina_105E4();
  if ((uVar1 & 1) == 0) {
    if ((*(char *)(extraout_A0 + 0xe4) == '\0') && ((uVar1 & 2) != 0)) {
      *(undefined *)(extraout_A0 + 0xe4) =
           (&UNK_000105d6)[(short)(*(ushort *)(extraout_A0 + 0xc) >> 1)];
      *(undefined1 *)(extraout_A0 + 0x9b) = 1;
      return;
    }
    return;
  }
  return;
}

/* 0x105E4 rotina_105E4 */
void rotina_105E4(void)

{
  short *in_A0;
  
  if (*in_A0 != 2) {
    *(undefined1 *)(in_A0 + 0x60) = 0;
    *(undefined1 *)((int)in_A0 + 0xb5) = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000105fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00010602 + *(short *)(&UNK_00010602 + in_A0[6])))();
  return;
}

/* 0x10650 rotina_10650 */
void rotina_10650(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  iVar1 = 2;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    iVar1 = 3;
  }
  if ((unaff_D6 & 1 << iVar1) != 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 2) == 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 2;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
    *(undefined1 *)(in_A0 + 0xc0) = 0;
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 1;
  }
  return;
}

/* 0x1067E rotina_1067E */
void rotina_1067E(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 4) == 0) {
    if ((unaff_D6 & 2) != 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 4;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
  }
  else {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(undefined1 *)(in_A0 + 0xc0) = 0;
      *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 2;
      return;
    }
  }
  return;
}

/* 0x106B4 rotina_106B4 */
void rotina_106B4(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 0x10) == 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 8) == 0) {
      iVar1 = 2;
      if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
        iVar1 = 3;
      }
      if ((unaff_D6 & 1 << iVar1) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 8;
        goto LAB_0001062c;
      }
    }
    else if ((unaff_D6 & 2) != 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 0x10;
LAB_0001062c:
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
  }
  else {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(undefined1 *)(in_A0 + 0xc0) = 0;
      *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 4;
      return;
    }
  }
  return;
}

/* 0x10744 rotina_10744 */
void rotina_10744(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  iVar1 = 2;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    iVar1 = 3;
  }
  if ((unaff_D6 & 1 << iVar1) != 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 2) == 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 2;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 1;
    *(undefined1 *)(in_A0 + 0xc0) = 0;
  }
  return;
}

/* 0x10774 rotina_10774 */
void rotina_10774(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 0x20) == 0) {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 0x20;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
  }
  else if ((unaff_D6 & 1) != 0) {
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 2;
    *(undefined1 *)(in_A0 + 0xc0) = 0;
  }
  return;
}

/* 0x107A4 rotina_107A4 */
void rotina_107A4(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 8) == 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 4) == 0) {
      if ((unaff_D6 & 2) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 4;
        goto LAB_0001062c;
      }
    }
    else {
      iVar1 = 2;
      if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
        iVar1 = 3;
      }
      if ((unaff_D6 & 1 << iVar1) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 8;
LAB_0001062c:
        *(undefined1 *)(in_A0 + 0xc1) = 0x14;
        return;
      }
    }
  }
  else if ((unaff_D6 & 1) != 0) {
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 4;
    *(undefined1 *)(in_A0 + 0xc0) = 0;
  }
  return;
}

/* 0x10822 rotina_10822 */
void rotina_10822(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  iVar1 = 2;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    iVar1 = 3;
  }
  if ((unaff_D6 & 1 << iVar1) != 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 2) == 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 2;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 1;
    *(undefined1 *)(in_A0 + 0xc0) = 0;
  }
  return;
}

/* 0x10852 rotina_10852 */
void rotina_10852(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 4) == 0) {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 4;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
  }
  else if ((unaff_D6 & 2) != 0) {
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 2;
    *(undefined1 *)(in_A0 + 0xc0) = 0;
  }
  return;
}

/* 0x10882 rotina_10882 */
void rotina_10882(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 0x10) == 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 8) == 0) {
      if ((unaff_D6 & 1) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 8;
        goto LAB_0001062c;
      }
    }
    else {
      iVar1 = 2;
      if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
        iVar1 = 3;
      }
      if ((unaff_D6 & 1 << iVar1) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 0x10;
LAB_0001062c:
        *(undefined1 *)(in_A0 + 0xc1) = 0x14;
        return;
      }
    }
  }
  else {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 4;
      *(undefined1 *)(in_A0 + 0xc0) = 0;
    }
  }
  return;
}

/* 0x1090C rotina_1090C */
void rotina_1090C(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 8) == 0) {
    if ((*(byte *)(in_A0 + 0xc0) & 4) == 0) {
      if ((unaff_D6 & 1) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 4;
        goto LAB_0001062c;
      }
    }
    else {
      iVar1 = 2;
      if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
        iVar1 = 3;
      }
      if ((unaff_D6 & 1 << iVar1) != 0) {
        *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 8;
LAB_0001062c:
        *(undefined1 *)(in_A0 + 0xc1) = 0x14;
        return;
      }
    }
  }
  else {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 4;
      *(undefined1 *)(in_A0 + 0xc0) = 0;
    }
  }
  return;
}

/* 0x1095E rotina_1095E */
void rotina_1095E(void)

{
  int iVar1;
  uint unaff_D6;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xc0) & 0x10) == 0) {
    iVar1 = 2;
    if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
      iVar1 = 3;
    }
    if ((unaff_D6 & 1 << iVar1) != 0) {
      *(byte *)(in_A0 + 0xc0) = *(byte *)(in_A0 + 0xc0) | 0x10;
      *(undefined1 *)(in_A0 + 0xc1) = 0x14;
      return;
    }
  }
  else if ((unaff_D6 & 1) != 0) {
    *(byte *)(in_A0 + 0xb5) = *(byte *)(in_A0 + 0xb5) | 2;
    *(undefined1 *)(in_A0 + 0xc0) = 0;
  }
  return;
}

/* 0x10994 rotina_10994 */
void rotina_10994(void)

{
  short in_D0w;
  int in_A0;
  
  *(int *)(in_A0 + 0x80) = (int)in_D0w + *(int *)(in_A0 + 0x80);
  *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
  if (&UNK_000f4236 < *(undefined **)(in_A0 + 0x80)) {
    *(undefined **)(in_A0 + 0x80) = &UNK_000f4236;
  }
  if (*(uint *)(&UNK_000053d4 + (short)((ushort)*(byte *)(in_A0 + 0xf0) << 2)) <=
      *(uint *)(in_A0 + 0x80)) {
    if (*(ushort *)(in_A0 + 0x8a) < 9) {
      *(short *)(in_A0 + 0x8a) = *(short *)(in_A0 + 0x8a) + 1;
    }
    *(char *)(in_A0 + 0xf0) = *(char *)(in_A0 + 0xf0) + '\x01';
    *(byte *)(in_A0 + 0x86) = *(byte *)(in_A0 + 0x86) | 1;
  }
  return;
}

/* 0x109A8 rotina_109A8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_109A8(void)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short sVar5;
  ushort *extraout_A0;
  
  rotina_109CE();
  rotina_109CE();
  uVar4 = _DAT_fffff720;
  puVar3 = puRamffffe178;
  bVar2 = bRamffffe11e & 0x20;
  bRamffffe11e = bRamffffe11e & 0xdf;
  if (bVar2 != 0) {
    Ram00a11100 = 0x100;
    *(uint *)extraout_A0 = CONCAT22((uRamffffe184 >> 8) + 0x9400,(uRamffffe184 & 0xff) + 0x9300);
    *(undefined4 *)extraout_A0 = *puVar3;
    *extraout_A0 = *(ushort *)(puVar3 + 1);
    _DAT_fffff700 = uVar4;
    _DAT_fffff700 = (ushort)((uint)uVar4 >> 0x10);
    *extraout_A0 = _DAT_fffff700;
    _DAT_fffff700 = uVar4;
    *extraout_A0 = _DAT_fffff702;
    do {
    } while ((*extraout_A0 & 2) != 0);
    Ram00a11100 = 0;
  }
  if (((bRamffffe11e & 0x10) != 0) &&
     (bVar2 = bRamffffe11e & 0x40, bRamffffe11e = bRamffffe11e & 0xbf, bVar2 != 0)) {
    iVar1 = (int)*(short *)(&UNK_00010a82 + (short)(ushort)bRamffffe187);
    sVar5 = (bRamffffe188 - 1) * 0x10;
    Ram00a11100 = 0x100;
    *(undefined4 *)extraout_A0 = *(undefined4 *)(&UNK_00010a82 + sVar5 + iVar1);
    *(undefined4 *)extraout_A0 = *(undefined4 *)(&UNK_00010a86 + sVar5 + iVar1);
    *extraout_A0 = *(ushort *)(&UNK_00010a8a + sVar5 + iVar1);
    _DAT_fffff700 = (ushort)((uint)*(undefined4 *)(&UNK_00010a8c + sVar5 + iVar1) >> 0x10);
    uVar4 = *(undefined4 *)(&UNK_00010a8c + sVar5 + iVar1);
    *extraout_A0 = _DAT_fffff700;
    _DAT_fffff700 = uVar4;
    *extraout_A0 = _DAT_fffff702;
    do {
    } while ((*extraout_A0 & 2) != 0);
    Ram00a11100 = 0;
  }
  return;
}

/* 0x109CE rotina_109CE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_109CE(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 unaff_D7;
  ushort *in_A0;
  int in_A1;
  
  bVar3 = *(byte *)(in_A1 + 0x1e);
  *(byte *)(in_A1 + 0x1e) = bVar3 & 0xdf;
  if ((bVar3 & 0x20) != 0) {
    puVar2 = *(undefined4 **)(in_A1 + 0x78);
    Ram00a11100 = 0x100;
    *(uint *)in_A0 =
         CONCAT22((*(ushort *)(in_A1 + 0x84) >> 8) + 0x9400,
                  (*(ushort *)(in_A1 + 0x84) & 0xff) + 0x9300);
    *(undefined4 *)in_A0 = *puVar2;
    *in_A0 = *(ushort *)(puVar2 + 1);
    _DAT_fffff700 = (ushort)((uint)unaff_D7 >> 0x10);
    uVar4 = unaff_D7;
    *in_A0 = _DAT_fffff700;
    _DAT_fffff700 = uVar4;
    *in_A0 = _DAT_fffff702;
    do {
    } while ((*in_A0 & 2) != 0);
    Ram00a11100 = 0;
  }
  if (((*(byte *)(in_A1 + 0x1e) & 0x10) != 0) &&
     (bVar3 = *(byte *)(in_A1 + 0x1e), *(byte *)(in_A1 + 0x1e) = bVar3 & 0xbf, (bVar3 & 0x40) != 0))
  {
    iVar1 = (int)*(short *)(&UNK_00010a82 + (short)(ushort)*(byte *)(in_A1 + 0x87));
    sVar5 = (*(byte *)(in_A1 + 0x88) - 1) * 0x10;
    Ram00a11100 = 0x100;
    *(undefined4 *)in_A0 = *(undefined4 *)(&UNK_00010a82 + sVar5 + iVar1);
    *(undefined4 *)in_A0 = *(undefined4 *)(&UNK_00010a86 + sVar5 + iVar1);
    *in_A0 = *(ushort *)(&UNK_00010a8a + sVar5 + iVar1);
    _DAT_fffff700 = (ushort)((uint)*(undefined4 *)(&UNK_00010a8c + sVar5 + iVar1) >> 0x10);
    uVar4 = *(undefined4 *)(&UNK_00010a8c + sVar5 + iVar1);
    *in_A0 = _DAT_fffff700;
    _DAT_fffff700 = uVar4;
    *in_A0 = _DAT_fffff702;
    do {
    } while ((*in_A0 & 2) != 0);
    Ram00a11100 = 0;
  }
  return;
}

/* 0x10AC6 rotina_10AC6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_10AC6(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x5a) & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00010aea +
              (int)*(short *)(&UNK_00010aea +
                             (int)(short)(_DAT_fffffb02 * 2) +
                             (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))) +
              (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))))();
    return;
  }
  return;
}

/* 0x10BB0 obj_68_moto_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_68_moto_jogador(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  short *in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x10bbe))();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  if ((extraout_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*extraout_A0 & 0xfffe) == 0) {
    return *extraout_A0 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = extraout_A0[7] & 0xfffe;
  uVar6 = extraout_A0[7] & 0xfffe;
  if (uVar3 == extraout_A0[8]) {
    if (((extraout_A0[0xf] & 0x200) != 0) ||
       (uVar4 = extraout_A0[0xb] - 1, extraout_A0[0xb] = uVar4, uVar4 != 0)) goto LAB_00002cca;
    uVar6 = extraout_A0[0xc] - 1;
    extraout_A0[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(extraout_A0 + 9);
    extraout_A0[0xd] = extraout_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0[6] & 0xfffe) * 2));
    extraout_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(extraout_A0 + 9) = puVar7;
    extraout_A0[0xc] = *puVar7;
    extraout_A0[0xd] = 2;
  }
  uVar6 = extraout_A0[0xd];
  extraout_A0[0xe] = uVar6;
  extraout_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)extraout_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(extraout_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (extraout_A0 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  }
  if ((extraout_A0[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    extraout_A0[0xd] = extraout_A0[0xd] + 6;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    extraout_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x10BCA obj68_estado_02 */
void obj68_estado_02(void)

{
  short *psVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  int in_A0;
  undefined2 *puVar6;
  ushort *puVar7;
  
  puVar7 = (ushort *)&DAT_ffffdf00;
  if (iRamffffdfc4 != (short)in_A0) {
    puVar7 = (ushort *)&DAT_ffffe000;
  }
  *(ushort *)(in_A0 + 0x40) = puVar7[0x20];
  *(short *)(in_A0 + 0x40) = puVar7[0x1c] + *(short *)(in_A0 + 0x40);
  *(ushort *)(in_A0 + 0x44) = puVar7[0x22];
  *(undefined2 *)(in_A0 + 0xe) = 0;
  if ((*puVar7 < 6) || (10 < *puVar7)) {
    if ((0x97 < (puVar7[7] & 0xfffe)) && ((puVar7[7] & 0xfffe) < 0x9f)) {
      *(undefined2 *)(in_A0 + 0xe) = 2;
    }
  }
  else {
    *(undefined2 *)(in_A0 + 0xe) = 4;
  }
  uVar3 = puVar7[0xc];
  iVar2 = *(int *)(&tabela_de_animacoes + (short)((*(ushort *)(in_A0 + 0xc) & 0xfffe) * 2));
  uVar5 = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0x10) = uVar5;
  psVar1 = (short *)(iVar2 + (short)uVar5);
  puVar6 = (undefined2 *)((int)*psVar1 + (int)psVar1);
  *(undefined2 **)(in_A0 + 0x12) = puVar6;
  *(undefined2 *)(in_A0 + 0x18) = *puVar6;
  *(undefined2 *)(in_A0 + 0x1a) = 2;
  while (uVar3 != *(ushort *)(in_A0 + 0x18)) {
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -1;
    *(short *)(in_A0 + 0x1a) = *(short *)(in_A0 + 0x1a) + 8;
  }
  sVar4 = *(short *)(in_A0 + 0x1a);
  *(short *)(in_A0 + 0x1c) = sVar4;
  *(undefined2 *)(in_A0 + 0x16) = *(undefined2 *)((int)puVar6 + (int)sVar4);
  *(undefined1 *)(in_A0 + 0x33) = *(undefined1 *)((int)puVar6 + sVar4 + 6);
  *(undefined1 *)(in_A0 + 0x34) = *(undefined1 *)((int)puVar6 + sVar4 + 7);
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 1;
  return;
}

/* 0x10C90 obj68_estado_04 */
void obj68_estado_04(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int in_A0;
  undefined2 *puVar5;
  undefined *puVar6;
  
  puVar6 = &DAT_ffffdf00;
  if (iRamffffdfc4 != (short)in_A0) {
    puVar6 = (undefined *)0xffffe000;
  }
  *(undefined2 *)(in_A0 + 0x40) = *(undefined2 *)(puVar6 + 0x40);
  *(short *)(in_A0 + 0x40) = *(short *)(puVar6 + 0x38) + *(short *)(in_A0 + 0x40);
  *(undefined2 *)(in_A0 + 0x44) = *(undefined2 *)(puVar6 + 0x44);
  *(undefined2 *)(in_A0 + 0xe) = 2;
  sVar3 = *(short *)(puVar6 + 0x18);
  iVar2 = *(int *)(&tabela_de_animacoes + (short)((*(ushort *)(in_A0 + 0xc) & 0xfffe) * 2));
  uVar4 = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0x10) = uVar4;
  psVar1 = (short *)(iVar2 + (short)uVar4);
  puVar5 = (undefined2 *)((int)*psVar1 + (int)psVar1);
  *(undefined2 **)(in_A0 + 0x12) = puVar5;
  *(undefined2 *)(in_A0 + 0x18) = *puVar5;
  *(undefined2 *)(in_A0 + 0x1a) = 2;
  while (sVar3 != *(short *)(in_A0 + 0x18)) {
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -1;
    *(short *)(in_A0 + 0x1a) = *(short *)(in_A0 + 0x1a) + 8;
  }
  sVar3 = *(short *)(in_A0 + 0x1a);
  *(short *)(in_A0 + 0x1c) = sVar3;
  *(undefined2 *)(in_A0 + 0x16) = *(undefined2 *)((int)puVar5 + (int)sVar3);
  *(undefined1 *)(in_A0 + 0x33) = *(undefined1 *)((int)puVar5 + sVar3 + 6);
  *(undefined1 *)(in_A0 + 0x34) = *(undefined1 *)((int)puVar5 + sVar3 + 7);
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 1;
  return;
}

/* 0x1108E jog_na_moto */
void jog_na_moto(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  ushort uVar6;
  short sVar7;
  ushort unaff_D7w;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  ushort *puVar8;
  bool bVar9;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  if (in_A0[0x2e] != 0) {
    in_A0[0x2e] = in_A0[0x2e] + -1;
  }
  bVar9 = false;
  if (DAT_fffff50e != '\0') {
    *in_A0 = 0x16;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x41;
    return;
  }
  rotina_113A6();
  if (bVar9) {
    return;
  }
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  if ((unaff_D7w & 0x7070) != 0) {
    *(undefined1 *)(extraout_A0 + 0x77) = 0;
    uVar2 = (uint)*(ushort *)(&UNK_000111e6 + (short)extraout_A0[6]);
    iVar3 = uVar2 * 0x100;
    iVar4 = uVar2 * 0x80;
    uVar6 = (unaff_D7w & 0xf00) >> 6;
    if ((&UNK_00011258)[(short)uVar6] == '\0') {
      iVar3 = 0;
    }
    else if ((char)(&UNK_00011258)[(short)uVar6] < '\0') {
      iVar3 = uVar2 * -0x100;
    }
    if ((&UNK_00011259)[(short)uVar6] == '\0') {
      iVar4 = 0;
    }
    else if ((char)(&UNK_00011259)[(short)uVar6] < '\0') {
      iVar4 = uVar2 * -0x80;
    }
    extraout_A0[7] = *(undefined2 *)(&UNK_00011256 + (short)uVar6);
    *extraout_A0 = 0x56;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(int *)(extraout_A0 + 0x28) = iVar3 + *(int *)(extraout_A0 + 0x28);
    *(int *)(extraout_A0 + 0x2a) = iVar4 + *(int *)(extraout_A0 + 0x2a);
    *(int *)(extraout_A0 + 0x24) = iVar3;
    *(int *)(extraout_A0 + 0x26) = iVar4;
    return;
  }
  uVar5 = 0x47;
  uVar2 = (uint)*(ushort *)(&UNK_000111d8 + (short)extraout_A0[6]);
  if ((unaff_D7w & 0x800) == 0) {
    if ((unaff_D7w & 0x400) != 0) {
      if ((unaff_D7w & 4) == 0) {
        uVar5 = 0x3f;
      }
      else {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x41;
        *(undefined1 *)(extraout_A0 + 0x77) = 8;
      }
      *(uint *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x28) + uVar2 * -0x100;
    }
  }
  else {
    if ((unaff_D7w & 8) == 0) {
      uVar5 = 0x41;
    }
    else {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x3f;
      *(undefined1 *)(extraout_A0 + 0x77) = 8;
    }
    *(uint *)(extraout_A0 + 0x28) = uVar2 * 0x100 + *(int *)(extraout_A0 + 0x28);
  }
  if ((unaff_D7w & 0x200) == 0) {
    if ((unaff_D7w & 0x100) != 0) {
      if ((unaff_D7w & 1) != 0) {
        *(undefined1 *)(extraout_A0 + 0x77) = 0x88;
      }
      uVar5 = 0x43;
      *(uint *)(extraout_A0 + 0x2a) = *(int *)(extraout_A0 + 0x2a) + uVar2 * -0x80;
    }
  }
  else {
    if ((unaff_D7w & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 0x77) = 0x88;
    }
    uVar5 = 0x45;
    *(uint *)(extraout_A0 + 0x2a) = uVar2 * 0x80 + *(int *)(extraout_A0 + 0x2a);
  }
  if (*(char *)(extraout_A0 + 0x77) != '\0') {
    if (-1 < *(char *)(extraout_A0 + 0x77)) {
      *(char *)(extraout_A0 + 0x77) = *(char *)(extraout_A0 + 0x77) + -1;
      goto LAB_000111b2;
    }
    if ((unaff_D7w & 0x303) == 0) {
      bVar1 = (*(byte *)(extraout_A0 + 0x77) & 0x7f) - 1;
      if (bVar1 != 0) {
        if (bVar1 == 7) {
          *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 6;
        }
        *(byte *)(extraout_A0 + 0x77) = bVar1 | 0x80;
        goto LAB_000111b2;
      }
      *(undefined1 *)(extraout_A0 + 0x77) = 0;
    }
  }
  extraout_A0[7] = uVar5;
LAB_000111b2:
  if (((short)extraout_A0[6] < 3) || (extraout_A0[6] == 0xc)) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x47;
  }
  rotina_25500();
  if ((*(byte *)(extraout_A0_00 + 0x58) & 4) == 0) {
    puVar8 = (ushort *)&DAT_ffffdf00;
    sVar7 = 1;
    iVar3 = extraout_A0_00;
    while ((((puVar8 == (ushort *)(int)(short)iVar3 || (bVar9 = *puVar8 < 0x58, !bVar9)) ||
            (rotina_11B18(), iVar3 = extraout_A0_01, !bVar9)) ||
           (((*(short *)(extraout_A0_01 + 0x2a) < (short)puVar8[0x14] ||
             ((short)puVar8[0x15] < *(short *)(extraout_A0_01 + 0x28))) ||
            ((*(short *)(extraout_A0_01 + 0x2e) < (short)puVar8[0x16] ||
             ((short)puVar8[0x17] < *(short *)(extraout_A0_01 + 0x2c)))))))) {
      puVar8 = puVar8 + 0x80;
      sVar7 = sVar7 + -1;
      if (sVar7 == -1) {
        return;
      }
    }
    *(undefined1 *)(extraout_A0_01 + 0x58) = 0x84;
    *(undefined2 *)(extraout_A0_01 + 0x36) = 0;
    *(short *)(extraout_A0_01 + 0x60) = (short)puVar8;
    *(undefined1 *)(puVar8 + 0x2c) = 0x84;
    puVar8[0x1b] = 0;
    puVar8[0x30] = (ushort)extraout_A0_01;
    return;
  }
  return;
}

/* 0x113A6 rotina_113A6 */
uint rotina_113A6(void)

{
  undefined2 *puVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  uint in_D0;
  uint uVar6;
  short sVar7;
  undefined4 in_D1;
  uint uVar9;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar10;
  bool bVar11;
  undefined1 uVar12;
  byte bVar8;
  
  bVar2 = *(byte *)(in_A0 + 0x2c);
  if ((bVar2 & 4) == 0) {
    return in_D0;
  }
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 1;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfb;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[8] = 0xffff;
  uVar9 = CONCAT22((short)((uint)in_D1 >> 0x10),(ushort)bVar2) & 0xffff0001;
  if ((*(byte *)(in_A0 + 0x1b) & 0x40) != 0) {
    uVar9 = uVar9 ^ 1;
  }
  bVar8 = (byte)in_A0[0x1b] & 0x3f;
  uVar6 = CONCAT22((short)(in_D0 >> 0x10),in_A0[0x1b]) & 0xffff003f;
  cVar3 = *(char *)(in_A0 + 0x36);
  cVar4 = cVar3 - bVar8;
  *(char *)(in_A0 + 0x36) = cVar4;
  if (cVar4 == '\0' || cVar3 < (char)bVar8) {
    som_poe_na_fila(uVar6,uVar9);
    *(undefined1 *)(extraout_A0 + 0x2c) = 0;
    extraout_A0[0x46] = 3;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfffac400;
    extraout_A0[7] = 0x15;
    *extraout_A0 = 6;
    extraout_A0[0x1b] = 0;
    return uVar6;
  }
  if ((bVar2 & 0x40) != 0) {
    in_A0[7] = 0x15;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xbf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *(undefined1 *)((int)in_A0 + 0x6f) = 0;
    *(undefined1 *)((int)in_A0 + 0x89) = 0;
    *in_A0 = 10;
    in_A0[0x46] = 2;
    *(undefined4 *)(in_A0 + 0x26) = 0xfffac400;
    in_A0[0x1b] = 0;
    return uVar6;
  }
  uVar12 = *(ushort *)((short)in_A0[0x30] + 0x40) < (ushort)in_A0[0x20];
  bVar11 = *(ushort *)((short)in_A0[0x30] + 0x40) == in_A0[0x20];
  if ((bool)uVar12) {
    rotina_1150A();
    puVar10 = extraout_A0_00;
    if ((bool)uVar12) {
      sVar7 = 0;
    }
    else {
      sVar7 = 1;
    }
  }
  else {
    if ((bVar11) && (rotina_1150A(), bVar11)) {
      sVar7 = 2;
      puVar10 = extraout_A0_01;
      if (extraout_A0_01 == (undefined2 *)&DAT_ffffdf00) goto LAB_000114bc;
      uVar12 = 0;
    }
    rotina_1150A();
    puVar10 = extraout_A0_02;
    if ((bool)uVar12) {
      sVar7 = 2;
    }
    else {
      sVar7 = 3;
    }
  }
LAB_000114bc:
  *(char *)((int)puVar10 + 0xcb) = (char)sVar7;
  puVar1 = *(undefined2 **)(puVar10 + 0x62);
  *puVar1 = 2;
  uVar5 = sVar7 * 2;
  puVar1[7] = *(undefined2 *)(&UNK_00011514 + (short)uVar5);
  *puVar10 = 4;
  if (puVar10[0x1b] == 0) {
    puVar10[0x7a] = 0xc;
    puVar10[7] = *(undefined2 *)(&UNK_0001151c + (short)uVar5);
    puVar1[7] = 9;
    return (uint)uVar5;
  }
  puVar10[7] = 0x35;
  puVar10[0x7a] = 0;
  puVar10[0x1b] = 0;
  return (uint)uVar5;
}

/* 0x1150A rotina_1150A */
undefined2 rotina_1150A(void)

{
  int in_A1;
  
  return *(undefined2 *)(in_A1 + 0x44);
}

/* 0x11524 rotina_11524 */
void rotina_11524(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  uint uVar2;
  bool bVar3;
  
  bVar3 = false;
  if ((*(short *)(in_A0 + 0x5e) != 0) && (rotina_1153A(), in_A0 = extraout_A0, bVar3)) {
    return;
  }
  if ((*(short *)(in_A0 + 0x60) != 0) &&
     (uVar2 = (uint)*(short *)(in_A0 + 0x60), uVar2 < 0xffffe001)) {
    uVar1 = *(ushort *)(uVar2 + 0xe) & 0xfffe;
    if (0x49 < uVar1) {
      *(int *)(uVar2 + 0x80) =
           (uint)*(ushort *)
                  (&UNK_00011578 +
                  (int)(short)(uVar1 - 0x4a) +
                  (int)*(short *)(&UNK_00011578 + *(short *)(uVar2 + 0xc))) + *(int *)(uVar2 + 0x80)
      ;
      *(byte *)(uVar2 + 0x86) = *(byte *)(uVar2 + 0x86) | 1;
      rotina_05396();
      return;
    }
  }
  return;
}

/* 0x1153A rotina_1153A */
void rotina_1153A(void)

{
  short in_D0w;
  ushort uVar1;
  uint uVar2;
  
  uVar2 = (uint)in_D0w;
  if (uVar2 < 0xffffe001) {
    uVar1 = *(ushort *)(uVar2 + 0xe) & 0xfffe;
    if (0x49 < uVar1) {
      *(int *)(uVar2 + 0x80) =
           (uint)*(ushort *)
                  (&UNK_00011578 +
                  (int)(short)(uVar1 - 0x4a) +
                  (int)*(short *)(&UNK_00011578 + *(short *)(uVar2 + 0xc))) + *(int *)(uVar2 + 0x80)
      ;
      *(byte *)(uVar2 + 0x86) = *(byte *)(uVar2 + 0x86) | 1;
      rotina_05396();
      return;
    }
  }
  return;
}
