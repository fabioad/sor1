/* IA: vehelits 3A
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/30_ia_vehelits_3A.asm */

/* 0x20822 ia3A_monta_o_corpo */
void ia3A_monta_o_corpo(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffc00000;
  *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x400000;
  uVar1 = conta_efeitos_livres();
  if (6 < uVar1) {
    unaff_A2[0x60] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    rotina_20884();
    rotina_20884();
    rotina_20884();
    rotina_20884();
    rotina_20884();
    rotina_20884();
    rotina_20884();
    rotina_208C4();
    rotina_20B4C();
    aplica_golpe();
    sVar2 = unaff_A2[0x60] + -1;
    unaff_A2[0x60] = sVar2;
    if (sVar2 < 0) {
      sVar2 = aleatorio_ate();
      unaff_A2[0x60] = sVar2 + 0xa0;
      som_toca();
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    rotina_209E0();
    return;
  }
  return;
}

/* 0x20884 rotina_20884 */
void rotina_20884(void)

{
  undefined2 *extraout_A0;
  int extraout_A1;
  int unaff_A2;
  
  aloca_efeito();
  *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0 + 0x300) >> 5);
  extraout_A0[6] = 0x3a;
  *(undefined1 *)(extraout_A0 + 0xf) = 0;
  extraout_A0[5] = *(undefined2 *)(unaff_A2 + 10);
  *extraout_A0 = 2;
  extraout_A0[8] = 0xffff;
  *(undefined1 *)((int)extraout_A0 + 0x1f) = 0xff;
  extraout_A0[7] = 0x1c;
  return;
}

/* 0x208C4 rotina_208C4 */
void rotina_208C4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_A2;
  
  iVar5 = *(int *)(unaff_A2 + 0x20);
  iVar6 = *(int *)(unaff_A2 + 0x5e) + *(int *)(unaff_A2 + 0x24) + -0x200000;
  iVar3 = 0x5600000 - iVar5;
  iVar4 = 0x600000 - iVar6;
  piVar7 = (int *)&UNK_00020918;
  while ('\0' < *(char *)(unaff_A2 + 0x1f)) {
    iVar1 = (int)(short)((short)*(char *)(unaff_A2 + 0x1f) << 5);
    iVar5 = (iVar3 >> 3) + iVar5;
    iVar6 = (iVar4 >> 3) + iVar6;
    iVar2 = *piVar7;
    *(int *)(iVar1 + -0x5fe) = iVar5;
    *(int *)(iVar1 + -0x5fa) = iVar6 + iVar2;
    piVar7 = piVar7 + 1;
    unaff_A2 = iVar1 + -0x600;
  }
  return;
}

/* 0x20934 ia3A_fora_da_tela */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_fora_da_tela(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  sVar2 = unaff_A2[0x60] + -1;
  unaff_A2[0x60] = sVar2;
  if (sVar2 < 0) {
    sVar2 = aleatorio_ate();
    unaff_A2[0x60] = sVar2 + 0xa0;
    som_toca();
  }
  if (_camera_x == -0x4c0) {
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    while ('\0' < *(char *)((int)unaff_A2 + 0x1f)) {
      iVar1 = (int)(short)((short)*(char *)((int)unaff_A2 + 0x1f) << 5);
      *(undefined1 *)(iVar1 + -0x5e2) = 0x1c;
      unaff_A2 = (undefined2 *)(iVar1 + -0x600);
    }
  }
  return;
}

/* 0x2099C ia3A_voa_e_ataca */
void ia3A_voa_e_ataca(void)

{
  short sVar1;
  int unaff_A2;
  
  rotina_20B4C();
  aplica_golpe();
  sVar1 = *(short *)(unaff_A2 + 0xc0) + -1;
  *(short *)(unaff_A2 + 0xc0) = sVar1;
  if (sVar1 < 0) {
    sVar1 = aleatorio_ate();
    *(short *)(unaff_A2 + 0xc0) = sVar1 + 0xa0;
    som_toca();
  }
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x30;
  rotina_209E0();
  return;
}

/* 0x209E0 rotina_209E0 */
void rotina_209E0(void)

{
  short sVar1;
  int unaff_A2;
  
  sVar1 = *(short *)(unaff_A2 + 0xd0) + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar1;
  if (sVar1 < 0) {
    rotina_20A08();
  }
  *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x2a) + *(int *)(unaff_A2 + 0x20);
  *(int *)(unaff_A2 + 0x24) = *(int *)(unaff_A2 + 0xaa) + *(int *)(unaff_A2 + 0x24);
  *(int *)(unaff_A2 + 0x5e) = *(int *)(unaff_A2 + 0x2e) + *(int *)(unaff_A2 + 0x5e);
  rotina_208C4();
  return;
}

/* 0x20A08 rotina_20A08 */
void rotina_20A08(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_A2;
  undefined8 uVar3;
  
  aleatorio_ate();
  uVar1 = aleatorio_ate();
  uVar3 = aleatorio_ate();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  *(int *)(unaff_A2 + 0x2a) = (int)(short)(((int)uVar3 - *(int *)(unaff_A2 + 0x20)) / 0x500) << 4;
  *(int *)(unaff_A2 + 0xaa) =
       (int)(short)((int)(((uVar1 << 0x10 | uVar1 >> 0x10) + 0xb80000) - *(int *)(unaff_A2 + 0x24))
                   / 0x500) << 4;
  *(int *)(unaff_A2 + 0x2e) =
       (int)(short)((int)(((uVar2 << 0x10 | uVar2 >> 0x10) - 0x210000) - *(int *)(unaff_A2 + 0x5e))
                   / 0x500) << 4;
  *(undefined2 *)(unaff_A2 + 0xd0) = 0x50;
  return;
}

/* 0x20A7A ia3A_atingido */
void ia3A_atingido(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *unaff_A2;
  
  *(undefined1 *)(unaff_A2 + 0x25) = 0;
  uVar1 = unaff_A2[0x47];
  if ((uVar1 != 0) &&
     (uVar2 = unaff_A2[0x40], uVar3 = uVar2 - uVar1, unaff_A2[0x40] = uVar3,
     uVar2 < uVar1 || uVar3 == 0)) {
    if (unaff_A2[0x41] == 0) {
      *(undefined4 *)(unaff_A2 + 0x15) = 0x60000;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffe0000;
      unaff_A2[0x68] = 0x3c;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      *unaff_A2 = 6;
      rotina_209E0();
      som_toca();
      goto LAB_00020b08;
    }
    unaff_A2[0x41] = unaff_A2[0x41] + -1;
    unaff_A2[0x40] = unaff_A2[0x40] + 0x68;
    unaff_A2[0x48] = 0xc;
  }
  *(undefined **)(unaff_A2 + 0x15) = &UNK_00050000;
  *(undefined4 *)(unaff_A2 + 0x55) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  unaff_A2[0x68] = 0x14;
  rotina_209E0();
  *unaff_A2 = 0x16;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
LAB_00020b08:
  if ((*(byte *)((int)unaff_A2 + 0x49) & 1) != 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x20B16 ia3A_recupera */
void ia3A_recupera(void)

{
  undefined2 *unaff_A2;
  
  if (unaff_A2[0x68] != 0) {
    rotina_209E0();
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) ^ 0x10;
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x30;
  rotina_209E0();
  return;
}

/* 0x20B4C rotina_20B4C */
void rotina_20B4C(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)((int)unaff_A2 + 0x49) & 4) == 0) {
    return;
  }
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 1;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xfb;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  unaff_A2[8] = 0xffff;
  som_toca();
  *unaff_A2 = 4;
  return;
}

/* 0x20B94 ia3A_morrendo */
void ia3A_morrendo(void)

{
  undefined2 *unaff_A2;
  
  if (unaff_A2[0x68] != 0) {
    rotina_209E0();
    return;
  }
  apaga_elos();
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  cria_explosao_b();
  som_toca();
  return;
}
