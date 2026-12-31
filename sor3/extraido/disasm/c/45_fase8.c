/* Fase 8: montagem, laco das cenas e objetos proprios do cenario
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/45_fase8.asm */

/* 0x43D3A rotina_43D3A */
void rotina_43D3A(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x04') {
      DAT_00ff8805 = '\0';
    }
    poe_dma_na_fila();
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\x04') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x43DCC rotina_43DCC */
void rotina_43DCC(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + '\x01';
    if (DAT_00ff8807 == '\x02') {
      DAT_00ff8807 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x04') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x43E30 rotina_43E30 */
void rotina_43E30(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8805 = DAT_00ff8805 + '\x01';
    if (DAT_00ff8805 == '\x03') {
      DAT_00ff8805 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\f') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x43E96 rotina_43E96 */
void rotina_43E96(void)

{
  if (DAT_00ff8806 == '\0') {
    DAT_00ff8807 = DAT_00ff8807 + '\x01';
    if (DAT_00ff8807 == '\x02') {
      DAT_00ff8807 = '\0';
    }
    poe_dma_na_fila();
  }
  DAT_00ff8806 = DAT_00ff8806 + '\x01';
  if (DAT_00ff8806 == '\x06') {
    DAT_00ff8806 = '\0';
  }
  return;
}

/* 0x43EFC rotina_43EFC */
void rotina_43EFC(void)

{
  if (DAT_00ff8804 == '\0') {
    DAT_00ff8806 = DAT_00ff8806 + 1;
    if (DAT_00ff8806 == 4) {
      DAT_00ff8806 = 0;
    }
    DAT_00ff8805 = (&UNK_00043f4c)[(short)(ushort)DAT_00ff8806];
    poe_dma_na_fila();
  }
  else if (DAT_00ff8804 == '\x02') {
    poe_dma_na_fila();
  }
  else if (DAT_00ff8804 == '\x04') {
    poe_dma_na_fila();
  }
  else if (DAT_00ff8804 == '\x06') {
    poe_dma_na_fila();
  }
  else if (DAT_00ff8804 == '\b') {
    poe_dma_na_fila();
  }
  DAT_00ff8804 = DAT_00ff8804 + '\x01';
  if (DAT_00ff8804 == '\n') {
    DAT_00ff8804 = '\0';
  }
  return;
}

/* 0x44064 rotina_44064 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_44064(void)

{
  if (DAT_00ff8816 == '\0') {
    poe_dma_na_fila();
    mapa_da_ram_para_vram();
  }
  else {
    if (DAT_00ff8816 == '\x01') {
      DAT_00ff8816 = '\x02';
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
    }
    poe_dma_na_fila();
  }
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  return;
}

/* 0x44280 rotina_44280 */
void rotina_44280(void)

{
  if (DAT_00ff8807 == '\0') {
    if (DAT_00ff8818 == '\0') {
      return;
    }
    som_poe_na_fila();
  }
  DAT_00ff8807 = DAT_00ff8807 + '\x01';
  if (DAT_00ff8807 != '\x01') {
    if (DAT_00ff8807 != '\x06') {
      if (DAT_00ff8807 == '\b') goto LAB_00044304;
      if (DAT_00ff8807 != '\x0e') {
        if (DAT_00ff8807 == '\x12') goto LAB_00044304;
        if (DAT_00ff8807 != '\x18') {
          if (DAT_00ff8807 == '\x1a') goto LAB_00044304;
          if (DAT_00ff8807 != ' ') {
            return;
          }
          DAT_00ff8807 = '\0';
          DAT_00ff8818 = '\0';
        }
      }
    }
    rotina_02130();
    rotina_02130();
    DAT_fffff500 = 1;
    return;
  }
  rotina_02130();
LAB_00044304:
  som_poe_na_fila();
  copia_128_bytes();
  DAT_fffff500 = 1;
  return;
}

/* 0x443DE rotina_443DE */
void rotina_443DE(void)

{
  short sVar1;
  short sVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar3 = (ushort *)0xff116e;
  sVar1 = 10;
  do {
    sVar2 = 8;
    do {
      puVar4 = puVar3;
      *puVar4 = *puVar4 | 0x8000;
      sVar2 = sVar2 + -1;
      puVar3 = puVar4 + 1;
    } while (sVar2 != -1);
    puVar3 = puVar4 + 0x18;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  puVar3 = (ushort *)0xff1940;
  sVar1 = 10;
  do {
    sVar2 = 6;
    do {
      puVar4 = puVar3;
      *puVar4 = *puVar4 | 0x8000;
      sVar2 = sVar2 + -1;
      puVar3 = puVar4 + 1;
    } while (sVar2 != -1);
    puVar3 = puVar4 + 0x1a;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x44414 rotina_44414 */
void rotina_44414(void)

{
  rotina_3214E();
  rotina_3214E();
  DAT_00ff8816 = 1;
  return;
}

/* 0x4445A rotina_4445A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4445A(void)

{
  uint uVar1;
  
  if (((_DAT_00ff886c != 0) || (_DAT_00ff884a == 9)) && ((_DAT_00ff8852 & 0x1f) == 0)) {
    uVar1 = aleatorio();
    if ((uVar1 & 1) == 0) {
      som_poe_na_fila();
    }
  }
  return;
}

/* 0x44492 rotina_44492 */
void rotina_44492(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x22] = 0x38;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0xffc8;
  in_A0[5] = 0x40d4;
  in_A0[6] = 0xb4;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  return;
}

/* 0x444DC obj_B4_trilho_B4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_B4_trilho_B4(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar6;
  uint uVar5;
  ushort *in_A0;
  ushort *puVar7;
  
  uVar6 = in_A0[1] - _DAT_fffff710;
  if ((short)uVar6 < -0x4f) {
    in_A0[0x20] = in_A0[0x20] + 0x200;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || (uVar6 = *in_A0 & 0xfffe, (*in_A0 & 0xfffe) == 0)) {
    return uVar6;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  uVar6 = in_A0[7] & 0xfffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar6 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(in_A0 + 9) = puVar7;
    in_A0[0xc] = *puVar7;
    in_A0[0xd] = 2;
  }
  uVar6 = in_A0[0xd];
  in_A0[0xe] = uVar6;
  in_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    in_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x444FA rotina_444FA */
void rotina_444FA(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x20] = 0x16c;
  in_A1[0x22] = 0x100;
  in_A1[0x1c] = 0;
  in_A1[0x1e] = 0xff88;
  in_A1[5] = 0xa170;
  in_A1[6] = 0xb6;
  in_A1[7] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 2;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) & 0xfb;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  return;
}

/* 0x4454A obj_B6_caminhao_B6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_B6_caminhao_B6(void)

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

/* 0x44550 rotina_44550 */
void rotina_44550(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x20;
  in_A0[0x22] = 0xe0;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0xffa0;
  in_A0[5] = 0x418f;
  in_A0[6] = 0xba;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(undefined4 *)(in_A0 + 0x24) = 0xffffd000;
  *(undefined4 *)(in_A0 + 0x26) = 0x6000;
  *(undefined **)(in_A0 + 0x38) = &UNK_00050000;
  *(undefined4 *)(in_A0 + 0x3a) = 0xfffc0000;
  in_A0[0x3e] = 0;
  DAT_00ff8815 = 2;
  return;
}

/* 0x445CC obj_BA_cortina_BA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint obj_BA_cortina_BA(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  ushort *in_A0;
  ushort *puVar7;
  
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x38);
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x3a);
  *(int *)(in_A0 + 0x38) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x38);
  uVar6 = *(uint *)(in_A0 + 0x26);
  *(uint *)(in_A0 + 0x3a) = uVar6 + *(int *)(in_A0 + 0x3a);
  in_A0[0x3e] = in_A0[0x3e] + 1;
  if (0xb < in_A0[0x3e]) {
    if (in_A0[0x3e] < 0x1c) {
      if ((*(byte *)((int)in_A0 + 0x7d) & 2) == 0) {
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      }
      else {
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
      }
    }
    else {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      *in_A0 = 2;
      in_A0[7] = 2;
      in_A0[6] = 0xc4;
    }
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if ((in_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  uVar5 = (undefined2)(uVar6 >> 0x10);
  if ((*in_A0 & 0xfffe) == 0) {
    return CONCAT22(uVar5,*in_A0) & 0xfffffffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = in_A0[7] & 0xfffe;
  uVar6 = CONCAT22(uVar5,in_A0[7]) & 0xfffffffe;
  if (uVar3 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar4 = in_A0[0xb] - 1, in_A0[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar4 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar4;
    if (uVar4 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(in_A0 + 9) = puVar7;
    in_A0[0xc] = *puVar7;
    in_A0[0xd] = 2;
  }
  uVar3 = in_A0[0xd];
  uVar6 = CONCAT22(uVar5,uVar3);
  in_A0[0xe] = uVar3;
  in_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar3);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar3 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar3 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar7 + (short)uVar3 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar6 = *(uint *)((int)puVar7 + (short)uVar3 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar6 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar6 + 7)];
    uVar6 = (uint)bVar2 << 4;
    in_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x44634 rotina_44634 */
void rotina_44634(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x20] = 0x170;
  unaff_A2[0x22] = 0xd0;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0;
  unaff_A2[5] = 0xa13e;
  unaff_A2[6] = 0x102;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xfb;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  *(undefined4 *)(unaff_A2 + 0x38) = 0xfffc0000;
  *(undefined4 *)(unaff_A2 + 0x3a) = 0xfffa0000;
  *(undefined4 *)(unaff_A2 + 0x26) = 0x3000;
  return;
}

/* 0x448DC rotina_448DC */
void rotina_448DC(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  in_A0[0x20] = 0x170;
  in_A0[0x22] = 0xf0;
  in_A0[0x1c] = 0;
  in_A0[0x1e] = 0xff68;
  in_A0[5] = 0x82ec;
  in_A0[6] = 0xb8;
  in_A0[7] = 0;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *(undefined4 *)(in_A0 + 0x38) = 0xc000;
  *(undefined4 *)(in_A0 + 0x3a) = 0xc000;
  in_A0[0x3e] = 0;
  return;
}

/* 0x44940 obj_B8_capanga_B8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_B8_capanga_B8(void)

{
  ushort *in_A0;
  
  *(int *)(in_A0 + 0x20) = _DAT_00ff88dc + *(int *)(in_A0 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x00044958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((short)((*in_A0 & 0xfff) * 2) + 0x44956))();
  return;
}

/* 0x4499A objB8_estado_02 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_02(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  _DAT_00ff88a4 = 0;
  *in_A0 = *in_A0 + 2;
  if (DAT_00ff882e == '\x01') {
    *in_A0 = 6;
  }
  if (DAT_00ff882e == '\x02') {
    *in_A0 = 0x12;
  }
  if (DAT_00ff882e == '\x03') {
    *in_A0 = 0x1e;
  }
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

/* 0x449A4 objB8_estado_04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_04(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  if (DAT_00ff882e == '\x01') {
    *in_A0 = 6;
  }
  if (DAT_00ff882e == '\x02') {
    *in_A0 = 0x12;
  }
  if (DAT_00ff882e == '\x03') {
    *in_A0 = 0x1e;
  }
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

/* 0x449DA objB8_estado_06 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_06(void)

{
  int in_A0;
  int extraout_A0;
  short *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A1;
  undefined2 *unaff_A2;
  bool bVar1;
  
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 0x3c) = 0xff68;
  rotina_321D6();
  _DAT_ffffe100 = 2;
  sRamffffe140 = *(short *)(extraout_A0 + 0x40) + -8;
  uRamffffe144 = 0xc0;
  uRamffffe138 = 0;
  uRamffffe13c = 0xffe0;
  uRamffffe10a = 0x80f2;
  uRamffffe10c = 0x100;
  uRamffffe10e = 0;
  uRamffffe110 = 0xffff;
  bRamffffe11e = bRamffffe11e & 0xf5 | 0x14;
  bRamffffe15a = bRamffffe15a | 0x80;
  uRamffffe14c = 0x4000;
  DAT_ffffe1de = DAT_ffffe1de | 1;
  bRamffffe158 = bRamffffe158 | 0x80;
  uRamffffe130 = 0x10;
  uRamffffe11f = 0;
  bVar1 = false;
  aloca_efeito();
  if (!bVar1) {
    *(int *)(unaff_A2 + 0x38) = extraout_A1;
    *unaff_A2 = 6;
    unaff_A2[0x20] = *(undefined2 *)(extraout_A1 + 0x40);
    unaff_A2[0x22] = *(undefined2 *)(extraout_A1 + 0x44);
    unaff_A2[5] = *(undefined2 *)(extraout_A1 + 10);
    unaff_A2[6] = 0x100;
    unaff_A2[0x1c] = 0;
    unaff_A2[0x1e] = 0xffe0;
    unaff_A2[7] = 6;
    unaff_A2[8] = 0xffff;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xf7;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  }
  mapa_da_ram_para_vram();
  *extraout_A0_00 = *extraout_A0_00 + 2;
  _DAT_00ff88a4 = _DAT_00ff88a4 + -4;
  extraout_A0_00[0x20] = extraout_A0_00[0x20] + -4;
  sRamffffecc0 = sRamffffecc0 + -4;
  sRamffffe140 = sRamffffe140 + -4;
  if (_DAT_00ff88a4 < -0x5f) {
    _DAT_00ff88a4 = -0x60;
    extraout_A0_00[0x20] = extraout_A0_00[0x20] + 4;
    sRamffffecc0 = sRamffffecc0 + 4;
    sRamffffe140 = sRamffffe140 + 4;
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0_01 = 10;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44AF4 objB8_estado_08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_08(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  _DAT_00ff88a4 = _DAT_00ff88a4 + -4;
  *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + -4;
  sRamffffecc0 = sRamffffecc0 + -4;
  sRamffffe140 = sRamffffe140 + -4;
  if (_DAT_00ff88a4 < -0x5f) {
    _DAT_00ff88a4 = -0x60;
    *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + 4;
    sRamffffecc0 = sRamffffecc0 + 4;
    sRamffffe140 = sRamffffe140 + 4;
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0 = 10;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44B5C objB8_estado_0a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_0a(void)

{
  short *in_A0;
  undefined2 *extraout_A0;
  
  *in_A0 = *in_A0 + 2;
  if (_DAT_00ff8840 == 0x40) {
    in_A0[7] = 6;
  }
  else if (((0x3f < _DAT_00ff8840) && (in_A0[7] == 6)) && (_DAT_00ff8840 == 0x58)) {
    _DAT_ffffe100 = 4;
    uRamffffe170 = 0xfffc0000;
    uRamffffe174 = 0xfffc0000;
    in_A0[7] = 4;
  }
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x100) {
    *extraout_A0 = 0xe;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44B60 objB8_estado_0c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_0c(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  if (_DAT_00ff8840 == 0x40) {
    *(undefined2 *)(in_A0 + 0xe) = 6;
  }
  else if (((0x3f < _DAT_00ff8840) && (*(short *)(in_A0 + 0xe) == 6)) && (_DAT_00ff8840 == 0x58)) {
    _DAT_ffffe100 = 4;
    uRamffffe170 = 0xfffc0000;
    uRamffffe174 = 0xfffc0000;
    *(undefined2 *)(in_A0 + 0xe) = 4;
  }
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x100) {
    *extraout_A0 = 0xe;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44BCA objB8_estado_0e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_0e(void)

{
  short *in_A0;
  undefined2 *extraout_A0;
  
  *in_A0 = *in_A0 + 2;
  _DAT_00ff88a4 = CONCAT22(_DAT_00ff88a4 + 4,DAT_00ff88a4_2);
  in_A0[0x20] = in_A0[0x20] + 4;
  sRamffffecc0 = sRamffffecc0 + 4;
  sRamffffe140 = sRamffffe140 + 4;
  if (-1 < _DAT_00ff88a4) {
    in_A0[0x20] = in_A0[0x20] + -4;
    sRamffffecc0 = sRamffffecc0 + -4;
    sRamffffe140 = sRamffffe140 + -4;
    _DAT_00ff88a4 = 0;
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0 = 2;
    _DAT_00ff8840 = 0;
    DAT_00ff882e = 0;
  }
  return;
}

/* 0x44BCE objB8_estado_10 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_10(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  _DAT_00ff88a4 = CONCAT22(_DAT_00ff88a4 + 4,DAT_00ff88a4_2);
  *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + 4;
  sRamffffecc0 = sRamffffecc0 + 4;
  sRamffffe140 = sRamffffe140 + 4;
  if (-1 < _DAT_00ff88a4) {
    *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + -4;
    sRamffffecc0 = sRamffffecc0 + -4;
    sRamffffe140 = sRamffffe140 + -4;
    _DAT_00ff88a4 = 0;
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0 = 2;
    _DAT_00ff8840 = 0;
    DAT_00ff882e = 0;
  }
  return;
}

/* 0x44C36 objB8_estado_12 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_12(void)

{
  int in_A0;
  short *extraout_A0;
  undefined2 *extraout_A0_00;
  
  *(undefined2 *)(in_A0 + 0xe) = 8;
  *(undefined2 *)(in_A0 + 0x3c) = 0xffa8;
  rotina_321D6();
  mapa_da_ram_para_vram();
  rotina_321D6();
  *extraout_A0 = *extraout_A0 + 2;
  _DAT_00ff88a4 = _DAT_00ff88a4 + -4;
  extraout_A0[0x20] = extraout_A0[0x20] + -4;
  if (_DAT_00ff88a4 < -0xff) {
    extraout_A0[0x20] = extraout_A0[0x20] + 4;
    _DAT_00ff88a4 = -0x100;
  }
  if (_DAT_00ff88a4 == -0xc0) {
    mapa_da_ram_para_vram();
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0_00 = 0x16;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44C84 objB8_estado_14 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_14(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  _DAT_00ff88a4 = _DAT_00ff88a4 + -4;
  *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + -4;
  if (_DAT_00ff88a4 < -0xff) {
    *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + 4;
    _DAT_00ff88a4 = -0x100;
  }
  if (_DAT_00ff88a4 == -0xc0) {
    mapa_da_ram_para_vram();
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0 = 0x16;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44CF8 objB8_estado_16 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_16(void)

{
  short *in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int unaff_A2;
  bool bVar1;
  
  *in_A0 = *in_A0 + 2;
  in_A0[0x3e] = 0;
  rotina_3FF58();
  *(undefined4 *)(extraout_A0 + 0x54) = 0;
  _DAT_00ff88a4 = *(int *)(extraout_A0 + 0x50) + _DAT_00ff88a4;
  if ((_DAT_00ff8852 & 0x7f) == 0) {
    *(undefined2 *)(extraout_A0 + 0xe) = 10;
  }
  else if (*(short *)(extraout_A0 + 0xe) == 10) {
    *(short *)(extraout_A0 + 0x7c) = *(short *)(extraout_A0 + 0x7c) + 1;
    bVar1 = *(ushort *)(extraout_A0 + 0x7c) < 6;
    if (*(ushort *)(extraout_A0 + 0x7c) == 6) {
      aloca_efeito();
      if (!bVar1) {
        *(undefined2 *)(unaff_A2 + 0x40) = *(undefined2 *)(extraout_A0_01 + 0x40);
        rotina_44F22();
      }
    }
    else if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
      *(undefined2 *)(extraout_A0 + 0xe) = 8;
      *(undefined2 *)(extraout_A0 + 0x7c) = 0;
    }
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x300) {
    *extraout_A0_00 = 0x1a;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44D00 objB8_estado_18 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_18(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int unaff_A2;
  bool bVar1;
  
  rotina_3FF58();
  *(undefined4 *)(extraout_A0 + 0x54) = 0;
  _DAT_00ff88a4 = *(int *)(extraout_A0 + 0x50) + _DAT_00ff88a4;
  if ((_DAT_00ff8852 & 0x7f) == 0) {
    *(undefined2 *)(extraout_A0 + 0xe) = 10;
  }
  else if (*(short *)(extraout_A0 + 0xe) == 10) {
    *(short *)(extraout_A0 + 0x7c) = *(short *)(extraout_A0 + 0x7c) + 1;
    bVar1 = *(ushort *)(extraout_A0 + 0x7c) < 6;
    if (*(ushort *)(extraout_A0 + 0x7c) == 6) {
      aloca_efeito();
      if (!bVar1) {
        *(undefined2 *)(unaff_A2 + 0x40) = *(undefined2 *)(extraout_A0_01 + 0x40);
        rotina_44F22();
      }
    }
    else if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
      *(undefined2 *)(extraout_A0 + 0xe) = 8;
      *(undefined2 *)(extraout_A0 + 0x7c) = 0;
    }
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x300) {
    *extraout_A0_00 = 0x1a;
    _DAT_00ff8840 = 0;
  }
  return;
}

/* 0x44D88 objB8_estado_1a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_1a(void)

{
  short *in_A0;
  undefined2 *extraout_A0;
  
  in_A0[7] = 8;
  *in_A0 = *in_A0 + 2;
  _DAT_00ff88a4 = CONCAT22(_DAT_00ff88a4 + 4,DAT_00ff88a4_2);
  in_A0[0x20] = in_A0[0x20] + 4;
  if (-1 < _DAT_00ff88a4) {
    in_A0[0x20] = in_A0[0x20] + -4;
    _DAT_00ff88a4 = 0;
  }
  if (-0xc5 < _DAT_00ff88a4) {
    rotina_321D6();
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0 = 2;
    _DAT_00ff8840 = 0;
    DAT_00ff882e = 0;
  }
  return;
}

/* 0x44D92 objB8_estado_1c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_1c(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  _DAT_00ff88a4 = CONCAT22(_DAT_00ff88a4 + 4,DAT_00ff88a4_2);
  *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + 4;
  if (-1 < _DAT_00ff88a4) {
    *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + -4;
    _DAT_00ff88a4 = 0;
  }
  if (-0xc5 < _DAT_00ff88a4) {
    rotina_321D6();
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (_DAT_00ff8840 == 0x80) {
    *extraout_A0 = 2;
    _DAT_00ff8840 = 0;
    DAT_00ff882e = 0;
  }
  return;
}

/* 0x44DF8 objB8_estado_1e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_1e(void)

{
  int iVar1;
  int in_A0;
  short *extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xe) = 0xc;
  *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + 0x22;
  *(undefined2 *)(in_A0 + 0x3c) = 0xffb8;
  mapa_da_ram_para_vram();
  rotina_321D6();
  *extraout_A0 = *extraout_A0 + 2;
  if (_DAT_00ff8840 < 0x81) {
    if (_DAT_00ff8840 == 0x40) {
      rotina_23168();
      rotina_44634();
      DAT_00ff881d = 2;
      som_poe_na_fila();
    }
  }
  else {
    _DAT_00ff8888 = 0;
    _DAT_00ff8898 = _DAT_00ff8898 + -0x2000;
    if (_DAT_00ff8898 < 0) {
      _DAT_00ff8898 = 0;
    }
    iVar1 = _DAT_00ff8898;
    _DAT_00ff88a4 = _DAT_00ff88a4 - _DAT_00ff8898;
    *(int *)(extraout_A0 + 0x20) = *(int *)(extraout_A0 + 0x20) - _DAT_00ff8898;
    if (_DAT_00ff88a4 < -0xf7) {
      *(int *)(extraout_A0 + 0x20) = iVar1 + *(int *)(extraout_A0 + 0x20);
      _DAT_00ff88a4 = CONCAT22(0xff08,DAT_00ff88a4_2);
    }
    if ((-0xc9 < _DAT_00ff88a4) && (_DAT_00ff88a4 < -0xbf)) {
      mapa_da_ram_para_vram();
    }
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (0x100 < _DAT_00ff8840) {
    _DAT_00ff8840 = 0x100;
  }
  return;
}

/* 0x44E3C objB8_estado_20 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void objB8_estado_20(void)

{
  int iVar1;
  int in_A0;
  
  if (_DAT_00ff8840 < 0x81) {
    if (_DAT_00ff8840 == 0x40) {
      rotina_23168();
      rotina_44634();
      DAT_00ff881d = 2;
      som_poe_na_fila();
    }
  }
  else {
    _DAT_00ff8888 = 0;
    _DAT_00ff8898 = _DAT_00ff8898 + -0x2000;
    if (_DAT_00ff8898 < 0) {
      _DAT_00ff8898 = 0;
    }
    iVar1 = _DAT_00ff8898;
    _DAT_00ff88a4 = _DAT_00ff88a4 - _DAT_00ff8898;
    *(int *)(in_A0 + 0x40) = *(int *)(in_A0 + 0x40) - _DAT_00ff8898;
    if (_DAT_00ff88a4 < -0xf7) {
      *(int *)(in_A0 + 0x40) = iVar1 + *(int *)(in_A0 + 0x40);
      _DAT_00ff88a4 = CONCAT22(0xff08,DAT_00ff88a4_2);
    }
    if ((-0xc9 < _DAT_00ff88a4) && (_DAT_00ff88a4 < -0xbf)) {
      mapa_da_ram_para_vram();
    }
  }
  rotina_44F08();
  avanca_animacao();
  _DAT_00ff8840 = _DAT_00ff8840 + 1;
  if (0x100 < _DAT_00ff8840) {
    _DAT_00ff8840 = 0x100;
  }
  return;
}

/* 0x44F08 rotina_44F08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_44F08(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *puVar3;
  
  uVar1 = _DAT_00ff88a4;
  puVar3 = (undefined2 *)&DAT_00ff8fc2;
  sVar2 = 0x11;
  do {
    *puVar3 = uVar1;
    puVar3 = puVar3 + 0x10;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x44F22 rotina_44F22 */
void rotina_44F22(void)

{
  undefined2 *unaff_A2;
  
  *unaff_A2 = 2;
  unaff_A2[0x22] = 0xe0;
  unaff_A2[0x1c] = 0;
  unaff_A2[0x1e] = 0xffc0;
  unaff_A2[5] = 0x564;
  unaff_A2[6] = 0x118;
  unaff_A2[7] = 0;
  unaff_A2[8] = 0xffff;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
  *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
  *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x80;
  unaff_A2[0x18] = 8;
  *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
  unaff_A2[0x3e] = 0;
  return;
}
