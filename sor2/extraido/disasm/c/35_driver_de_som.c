/* mucom-MD: FM, PSG e DAC
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/35_driver_de_som.asm */

/* 0x40000 som_quadro_a */
undefined8 som_quadro_a(void)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined4 in_D0;
  undefined4 in_D1;
  
  if ((bRam00ffa00c & 1) == 0) {
    fm_canal();
    fm_canal();
    fm_canal();
    fm_canal();
    fm_canal();
    dac_canal();
    psg_canal();
    psg_canal();
    psg_canal();
  }
  Ram00a11100 = 0x100;
  do {
    bVar3 = DAT_00a11100;
  } while ((bVar3 & 1) != 0);
  uVar1 = DAT_00a01ff6;
  cVar2 = DAT_00a01ff6;
  if (cVar2 == '\0') {
    uRam00ffa52d = 0;
  }
  Ram00a11100 = 0;
  return CONCAT44(in_D0,in_D1);
}

/* 0x40004 som_quadro_b */
undefined8 som_quadro_b(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  
  fm_canal();
  fm_canal();
  psg_canal();
  psg_canal();
  return CONCAT44(in_D0,in_D1);
}

/* 0x40008 som_toca */
undefined8 som_toca(void)

{
  byte bVar1;
  char cVar2;
  uint in_D0;
  byte bVar5;
  ushort uVar4;
  uint uVar3;
  undefined4 in_D1;
  ushort uVar6;
  undefined1 uVar7;
  short sVar8;
  byte *pbVar9;
  char *unaff_A4;
  undefined1 *puVar10;
  
  if ((ushort)in_D0 == 0) {
    som_silencia_tudo();
    bRam00ffa00c = bRam00ffa00c | 1;
  }
  else {
    uVar4 = (ushort)in_D0 & 0xff00;
    bVar5 = (byte)in_D0;
    uVar6 = (ushort)in_D1;
    if ((in_D0 & 0xff00) == 0) {
      if (bVar5 == 1) {
        uRam00ffa008 = 2;
        uRam00ffa009 = 0x7e;
        bRam00ffa00c = bRam00ffa00c & 0xf3 | 2;
      }
      else if (bVar5 == 2) {
        bRam00ffa015 = bRam00ffa015 & 0xf7 | 3;
        bRam00ffa0b5 = bRam00ffa0b5 & 0xf7 | 3;
        bRam00ffa155 = bRam00ffa155 & 0xf7 | 3;
        bRam00ffa1f5 = bRam00ffa1f5 & 0xf7 | 2;
        bRam00ffa295 = bRam00ffa295 & 0xf7 | 2;
        bRam00ffa335 = bRam00ffa335 & 0xf7 | 2;
        bRam00ffa3d5 = bRam00ffa3d5 & 0xf7 | 3;
        bRam00ffa475 = bRam00ffa475 & 0xf7 | 3;
        bRam00ffa515 = bRam00ffa515 | 4;
        bRam00ffa00c = bRam00ffa00c & 0xfe;
      }
      else if (bVar5 == 3) {
        uRam00ffa008 = 2;
        uRam00ffa009 = 10;
        bRam00ffa00c = bRam00ffa00c & 0xfb | 10;
      }
      else if (bVar5 == 4) {
        uRam00ffa009 = 0;
        bRam00ffa00c = bRam00ffa00c & 0xf5 | 4;
      }
      else if (bVar5 == 5) {
        bRam00ffa00c = bRam00ffa00c | 0x10;
      }
      else {
        if (bVar5 == 6) {
          uVar3 = (uint)((DAT_00ffa014 & 0x10) == 0);
          if ((DAT_00ffa0b4 & 0x10) == 0) {
            uVar3 = uVar3 | 2;
          }
          if ((DAT_00ffa154 & 0x10) == 0) {
            uVar3 = uVar3 | 4;
          }
          if ((DAT_00ffa1f4 & 0x10) == 0) {
            uVar3 = uVar3 | 8;
          }
          if ((DAT_00ffa294 & 0x10) == 0) {
            uVar3 = uVar3 | 0x10;
          }
          if ((DAT_00ffa334 & 0x10) == 0) {
            uVar3 = uVar3 | 0x20;
          }
          if ((DAT_00ffa3d4 & 0x10) == 0) {
            uVar3 = uVar3 | 0x40;
          }
          if ((DAT_00ffa474 & 0x10) == 0) {
            uVar3 = uVar3 | 0x80;
          }
          if ((DAT_00ffa514 & 0x10) == 0) {
            uVar3 = uVar3 | 0x100;
          }
          goto LAB_000409ea;
        }
        if (bVar5 < 0xe0) goto LAB_000409f2;
        bVar5 = bVar5 + 0x20;
        if (bVar5 == 8) {
          puVar10 = &DAT_00ffa514;
        }
        else {
          puVar10 = &DAT_00ffa014 + (uint)bVar5 * 0xa0;
        }
        if (uVar6 == 0) {
          puVar10[1] = puVar10[1] | 1;
          puVar10[1] = puVar10[1] & 0xbf;
        }
        else {
          if (bVar5 != 8) {
            while( true ) {
              Ram00a11100 = 0x100;
              do {
                bVar1 = DAT_00a11100;
              } while ((bVar1 & 1) != 0);
              bVar1 = DAT_00a01ffd;
              if ((bVar1 & 0x80) == 0) break;
              Ram00a11100 = 0;
            }
            do {
            } while (*unaff_A4 < '\0');
            *unaff_A4 = '(';
            do {
            } while (*unaff_A4 < '\0');
            unaff_A4[1] = bVar5;
            Ram00a11100 = 0;
            fm_solta_nota();
          }
          puVar10[1] = puVar10[1] | 0x40;
        }
      }
    }
    else if (uVar4 == 0x100) {
      som_silencia_tudo();
      uVar4 = rotina_4022A();
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar5 = DAT_00a11100;
        } while ((bVar5 & 1) != 0);
        bVar5 = DAT_00a01ffd;
        if ((bVar5 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
        cVar2 = DAT_00a04000;
        uVar7 = DAT_00a04000;
      } while (cVar2 < '\0');
      DAT_00a04000 = 0x22;
      do {
        cVar2 = DAT_00a04000;
        uVar7 = DAT_00a04000;
      } while (cVar2 < '\0');
      DAT_00a04001 = 0;
      Ram00a11100 = 0;
      if (*(int *)(&tab_sons + (short)((uVar4 & 0xff) << 2)) == 0) goto LAB_000409f2;
      bRam00ffa00c = 0;
      uRam00ffa013 = 0;
      fm_abre_canal();
      fm_abre_canal();
      fm_abre_canal();
      psg_abre_canal();
      psg_abre_canal();
      psg_abre_canal();
      fm_abre_canal();
      fm_abre_canal();
      dac_abre_canal();
    }
    else {
      if (uVar4 != 0x200) {
        if (uVar4 == 0x300) {
          if (*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2)) != 0) {
            bVar5 = (&UNK_000429d7)[*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))]
            ;
            if (bRam00ffa00d <= bVar5) {
              bRam00ffa0b5 = bRam00ffa0b5 | 0x40;
              bRam00ffa155 = bRam00ffa155 | 0x40;
              bRam00ffa00d = bVar5;
              bRam00ffa00e = bVar5;
              fm_abre_canal();
              uVar7 = (undefined1)((in_D0 & 0xffff00ff) >> 0x10);
              uRam00ffa62c = uVar7;
              fm_abre_canal();
              uRam00ffa6cc = uVar7;
            }
            goto LAB_000409e8;
          }
        }
        else if (uVar4 == 0x400) {
          if (*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2)) != 0) {
            pbVar9 = (byte *)((short)(uVar6 ^ 1) + 0xffa00d);
            sVar8 = (uVar6 ^ 1) * 0xa0;
            if (*pbVar9 <=
                (byte)(&UNK_000429d7)
                      [*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))]) {
              *pbVar9 = (&UNK_000429d7)
                        [*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))];
              pbVar9 = (byte *)(sVar8 + 0xffa0b5);
              *pbVar9 = *pbVar9 | 0x40;
              fm_abre_canal();
              *(char *)(sVar8 + 0xffa62c) = (char)((in_D0 & 0xffff00ff) >> 0x10);
            }
            goto LAB_000409e8;
          }
        }
        else if (uVar4 != 0x500) {
          if (uVar4 == 0x600) {
            if (*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2)) != 0) {
              if (*(byte *)((short)uVar6 + 0xffa00f) <=
                  (byte)(&UNK_000429d7)
                        [*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))]) {
                *(byte *)((short)uVar6 + 0xffa00f) =
                     (&UNK_000429d7)
                     [*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))];
                pbVar9 = (byte *)((short)(uVar6 * 0xa0) + 0xffa1f5);
                *pbVar9 = *pbVar9 | 0x40;
                psg_abre_canal();
                *(char *)((short)(uVar6 * 0xa0) + 0xffa76c) = (char)((in_D0 & 0xffff00ff) >> 0x10);
              }
              goto LAB_000409e8;
            }
          }
          else if (uVar4 == 0x700) {
            if (*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2)) != 0) {
              if (bRam00ffa010 <=
                  (byte)(&UNK_000429d7)
                        [*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))]) {
                bRam00ffa010 = (&UNK_000429d7)
                               [*(int *)(&tab_sons + (short)((short)(in_D0 & 0xffff00ff) << 2))];
                psg_abre_canal();
                uRam00ffa80c = (undefined1)((in_D0 & 0xffff00ff) >> 0x10);
              }
              goto LAB_000409e8;
            }
          }
        }
LAB_000409f2:
        uVar3 = 0xffffffff;
        goto LAB_000409ea;
      }
      uRam00ffa52d = 0x80;
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      DAT_00a01fff = bVar5 + 0x8a;
      Ram00a11100 = 0;
    }
  }
LAB_000409e8:
  uVar3 = 0;
LAB_000409ea:
  return CONCAT44(uVar3,in_D1);
}

/* 0x4000C som_inicia */
void som_inicia(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  short sVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  
  sVar4 = 0x833;
  puVar6 = (undefined1 *)0xffa000;
  do {
    *puVar6 = 0;
    sVar4 = sVar4 + -1;
    puVar6 = puVar6 + 1;
  } while (sVar4 != -1);
  bRam00ffa00c = bRam00ffa00c | 1;
  uRam00ffa00a = 3;
  pbVar5 = &DAT_00ffa014;
  sVar4 = 8;
  do {
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    *pbVar5 = *pbVar5 | 0x10;
    pbVar5 = pbVar5 + 0xa0;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  pbVar5 = (byte *)0xffa5b4;
  sVar4 = 3;
  do {
    *pbVar5 = *pbVar5 | 0x10;
    pbVar5 = pbVar5 + 0xa0;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  som_carrega_z80();
  Ram00a11100 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  DAT_00a01ff6 = 0;
  DAT_00a01ffd = 0;
  Ram00a11100 = 0;
  while( true ) {
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    bVar1 = DAT_00a01ffd;
    if ((bVar1 & 0x80) == 0) break;
    Ram00a11100 = 0;
  }
  do {
    cVar2 = DAT_00a04000;
    uVar3 = DAT_00a04000;
  } while (cVar2 < '\0');
  DAT_00a04000 = 0x2b;
  do {
    cVar2 = DAT_00a04000;
    uVar3 = DAT_00a04000;
  } while (cVar2 < '\0');
  DAT_00a04001 = 0;
  Ram00a11100 = 0;
  while( true ) {
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    bVar1 = DAT_00a01ffd;
    if ((bVar1 & 0x80) == 0) break;
    Ram00a11100 = 0;
  }
  do {
    cVar2 = DAT_00a04000;
    uVar3 = DAT_00a04000;
  } while (cVar2 < '\0');
  DAT_00a04000 = 0x27;
  do {
    cVar2 = DAT_00a04000;
    uVar3 = DAT_00a04000;
  } while (cVar2 < '\0');
  DAT_00a04001 = 0x3f;
  Ram00a11100 = 0;
  som_silencia_tudo();
  return;
}

/* 0x4022A rotina_4022A */
void rotina_4022A(void)

{
  int unaff_A5;
  
  bRam00ffa5b4 = bRam00ffa5b4 | 0x10;
  bRam00ffa654 = bRam00ffa654 | 0x10;
  bRam00ffa6f4 = bRam00ffa6f4 | 0x10;
  bRam00ffa794 = bRam00ffa794 | 0x10;
  *(undefined1 *)(unaff_A5 + 0xd) = 0;
  *(undefined1 *)(unaff_A5 + 0xe) = 0;
  *(undefined1 *)(unaff_A5 + 0xf) = 0;
  *(undefined1 *)(unaff_A5 + 0x10) = 0;
  return;
}

/* 0x4070C rotina_4070C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_4070C(void)

{
  byte bVar1;
  ushort in_D0w;
  undefined4 uVar2;
  undefined *puVar3;
  int unaff_A5;
  undefined4 in_stack_00000000;
  
  puVar3 = &tab_sons;
  if (_tab_sons != -0x76467587) {
    if (*(int *)(&tab_sons + (short)((in_D0w & 0xff) << 2)) == 0) {
      uVar2 = 0xffffffff;
      goto LAB_000409ea;
    }
    puVar3 = &tab_sons + *(int *)(&tab_sons + (short)((in_D0w & 0xff) << 2));
  }
  bVar1 = puVar3[9];
  if (*(byte *)(unaff_A5 + 0xf) <= bVar1) {
    *(byte *)(unaff_A5 + 0xf) = bVar1;
    *(byte *)(unaff_A5 + 0x10) = bVar1;
    bRam00ffa295 = bRam00ffa295 | 0x40;
    if (cRam00ffa34e == '\0') {
      bRam00ffa335 = bRam00ffa335 | 0x40;
    }
    psg_abre_canal();
    psg_abre_canal();
  }
  uVar2 = 0;
LAB_000409ea:
  return CONCAT44(uVar2,in_stack_00000000);
}

/* 0x4085E fm_abre_canal */
void fm_abre_canal(void)

{
  int in_D1;
  int unaff_D2;
  undefined4 unaff_D3;
  undefined1 *in_A0;
  undefined1 *unaff_A6;
  
  *(int *)(unaff_A6 + 2) = in_D1 + unaff_D2;
  *(undefined4 *)(unaff_A6 + 0xc) = unaff_D3;
  *(undefined4 *)(unaff_A6 + 0x22) = 0;
  if (CONCAT11(in_A0[1],*in_A0) != 0) {
    *(uint *)(unaff_A6 + 0x22) = in_D1 + (uint)CONCAT11(in_A0[1],*in_A0);
  }
  *unaff_A6 = 0;
  unaff_A6[1] = 5;
  unaff_A6[0x74] = 0;
  *(undefined2 *)(unaff_A6 + 6) = 0x101;
  *(undefined2 *)(unaff_A6 + 0x20) = 0;
  *(undefined2 *)(unaff_A6 + 0x7c) = 0;
  *(undefined2 *)(unaff_A6 + 8) = 0;
  unaff_A6[0x77] = 0xff;
  unaff_A6[0x76] = 0;
  unaff_A6[0x17] = 3;
  unaff_A6[0x1b] = 0;
  unaff_A6[0x18] = 0;
  unaff_A6[0x15] = 0;
  unaff_A6[0x16] = 8;
  unaff_A6[0x1a] = 0;
  unaff_A6[0x27] = 0;
  *(undefined4 *)(unaff_A6 + 0x28) = 0;
  *(undefined4 *)(unaff_A6 + 0x2c) = 0;
  unaff_A6[0x8d] = 0;
  unaff_A6[0x8e] = 0;
  return;
}

/* 0x408DE psg_abre_canal */
void psg_abre_canal(void)

{
  int in_D1;
  int unaff_D2;
  undefined1 *in_A0;
  undefined1 *unaff_A6;
  
  *(int *)(unaff_A6 + 2) = in_D1 + unaff_D2;
  *(undefined4 *)(unaff_A6 + 0x22) = 0;
  if (CONCAT11(in_A0[1],*in_A0) != 0) {
    *(uint *)(unaff_A6 + 0x22) = in_D1 + (uint)CONCAT11(in_A0[1],*in_A0);
  }
  *unaff_A6 = 0;
  unaff_A6[1] = 2;
  *(undefined2 *)(unaff_A6 + 6) = 0x101;
  unaff_A6[0x74] = 0;
  unaff_A6[0x1c] = 0xff;
  *(undefined2 *)(unaff_A6 + 0x20) = 0;
  *(undefined2 *)(unaff_A6 + 0x7c) = 0;
  *(undefined2 *)(unaff_A6 + 8) = 0;
  unaff_A6[0x75] = 4;
  unaff_A6[0x77] = 0xff;
  unaff_A6[0x76] = 0;
  unaff_A6[0x18] = 0;
  unaff_A6[0x14] = 0;
  unaff_A6[0x15] = 7;
  unaff_A6[0x16] = 8;
  unaff_A6[0x1a] = 0;
  unaff_A6[0x1b] = 0;
  unaff_A6[0x27] = 0;
  *(undefined4 *)(unaff_A6 + 0x28) = 0;
  *(undefined4 *)(unaff_A6 + 0x2c) = 0;
  return;
}

/* 0x4095C dac_abre_canal */
void dac_abre_canal(void)

{
  int in_D1;
  int unaff_D2;
  undefined1 *in_A0;
  undefined1 *unaff_A6;
  
  *(int *)(unaff_A6 + 2) = in_D1 + unaff_D2;
  *(undefined4 *)(unaff_A6 + 0x22) = 0;
  if (CONCAT11(in_A0[1],*in_A0) != 0) {
    *(uint *)(unaff_A6 + 0x22) = in_D1 + (uint)CONCAT11(in_A0[1],*in_A0);
  }
  *unaff_A6 = 0;
  unaff_A6[1] = 3;
  *(undefined2 *)(unaff_A6 + 6) = 0x101;
  unaff_A6[0x17] = 3;
  unaff_A6[0x86] = 4;
  unaff_A6[0x18] = 0;
  unaff_A6[0x27] = 0;
  *(undefined4 *)(unaff_A6 + 0x28) = 0;
  *(undefined4 *)(unaff_A6 + 0x2c) = 0;
  return;
}

/* 0x409F6 som_silencia_tudo */
void som_silencia_tudo(void)

{
  rotina_409FE();
  rotina_40C16();
  return;
}

/* 0x409FE rotina_409FE */
undefined8 rotina_409FE(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 in_D0;
  undefined4 in_D1;
  short sVar4;
  char cVar5;
  char cVar6;
  
  sVar4 = 7;
  do {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
      cVar5 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar5 < '\0');
    DAT_00a04000 = 0x28;
    do {
      cVar5 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar5 < '\0');
    DAT_00a04001 = (char)sVar4;
    Ram00a11100 = 0;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  sVar4 = 0xe;
  cVar6 = 'N';
  cVar5 = -0x72;
  do {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04000 = cVar6;
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04001 = 0xff;
    Ram00a11100 = 0;
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04000 = cVar5;
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04001 = 0xff;
    Ram00a11100 = 0;
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04002 = cVar6;
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04003 = 0xff;
    Ram00a11100 = 0;
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04002 = cVar5;
    do {
      cVar3 = DAT_00a04000;
      uVar2 = DAT_00a04000;
    } while (cVar3 < '\0');
    DAT_00a04003 = 0xff;
    Ram00a11100 = 0;
    cVar5 = cVar5 + -1;
    cVar6 = cVar6 + -1;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x40C16 rotina_40C16 */
void rotina_40C16(void)

{
  UNK_00c00011 = 0x9f;
  UNK_00c00011 = 0xbf;
  UNK_00c00011 = 0xdf;
  UNK_00c00011 = 0xff;
  return;
}

/* 0x40D80 som_carrega_z80 */
void som_carrega_z80(void)

{
  byte bVar1;
  short sVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  Ram00a11100 = 0x100;
  Ram00a11200 = 0x100;
  do {
    bVar1 = DAT_00a11100;
  } while ((bVar1 & 1) != 0);
  sVar2 = 0x1fff;
  puVar3 = &UNK_000559c2;
  puVar4 = &UNK_00a00000;
  do {
    *puVar4 = *puVar3;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  Ram00a11200 = 0;
  Ram00a11100 = 0;
  Ram00a11200 = 0x100;
  return;
}

/* 0x40DE4 rotina_40DE4 */
void rotina_40DE4(void)

{
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x84) = *(undefined1 *)(unaff_A6 + 0x7e);
  *(undefined1 *)(unaff_A6 + 0x85) = *(undefined1 *)(unaff_A6 + 0x7f);
  *(undefined2 *)(unaff_A6 + 0x86) = *(undefined2 *)(unaff_A6 + 0x82);
  *(ushort *)(unaff_A6 + 0x88) = *(ushort *)(unaff_A6 + 0x80) >> 1;
  *(undefined2 *)(unaff_A6 + 0x7c) = 0;
  return;
}

/* 0x40E08 vibrato_passo */
void vibrato_passo(void)

{
  byte bVar1;
  byte *unaff_A6;
  
  if ((*unaff_A6 & 0x40) != 0) {
    if (unaff_A6[0x84] == 0) {
      bVar1 = unaff_A6[0x85] - 1;
      unaff_A6[0x85] = bVar1;
      if (bVar1 == 0) {
        unaff_A6[0x85] = unaff_A6[0x7f];
        if (*(short *)(unaff_A6 + 0x88) == 0) {
          *(short *)(unaff_A6 + 0x86) = -*(short *)(unaff_A6 + 0x86);
          *(undefined2 *)(unaff_A6 + 0x88) = *(undefined2 *)(unaff_A6 + 0x80);
        }
        *(short *)(unaff_A6 + 0x88) = *(short *)(unaff_A6 + 0x88) + -1;
        *(short *)(unaff_A6 + 0x7c) = *(short *)(unaff_A6 + 0x86) + *(short *)(unaff_A6 + 0x7c);
      }
    }
    else {
      unaff_A6[0x84] = unaff_A6[0x84] - 1;
    }
  }
  return;
}

/* 0x40E46 fm_canal */
void fm_canal(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined3 uVar5;
  ushort uVar7;
  undefined4 uVar6;
  undefined2 uVar8;
  byte bVar10;
  short sVar9;
  short sVar11;
  uint unaff_D7;
  short sVar12;
  byte *pbVar13;
  undefined4 extraout_A0;
  byte *pbVar14;
  byte *extraout_A0_00;
  undefined4 extraout_A0_01;
  byte *unaff_A3;
  char *unaff_A4;
  int unaff_A5;
  byte *unaff_A6;
  
  *(char *)(unaff_A5 + 0x12) = (char)unaff_D7;
  if ((*unaff_A6 & 0x10) != 0) {
    return;
  }
  if ((unaff_D7 & 4) != 0) {
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),(short)unaff_D7 + -4);
  }
  bVar2 = unaff_A6[7] - 1;
  unaff_A6[7] = bVar2;
  if ((bVar2 == 0) && ((*unaff_A6 & 2) == 0)) {
    *unaff_A6 = *unaff_A6 & 0xfb;
    if ((unaff_A6[0x74] & 0x20) == 0) {
      if ((unaff_A6[1] & 0x40) == 0) {
        while( true ) {
          Ram00a11100 = 0x100;
          do {
            bVar2 = DAT_00a11100;
          } while ((bVar2 & 1) != 0);
          bVar2 = DAT_00a01ffd;
          if ((bVar2 & 0x80) == 0) break;
          Ram00a11100 = 0;
        }
        do {
        } while (*unaff_A4 < '\0');
        *unaff_A4 = '(';
        do {
        } while (*unaff_A4 < '\0');
        unaff_A4[1] = *(char *)(unaff_A5 + 0x12);
        Ram00a11100 = 0;
      }
    }
    else {
      rotina_41A9A();
    }
  }
  bVar2 = unaff_A6[6] - 1;
  unaff_A6[6] = bVar2;
  if (bVar2 == 0) {
    *unaff_A6 = *unaff_A6 & 0xf2;
    while( true ) {
      pbVar14 = *(byte **)(unaff_A6 + 2);
      pbVar13 = pbVar14 + 1;
      bVar2 = *pbVar14;
      if (bVar2 < 0xf0) break;
      (*(code *)(&tab_comandos_fm +
                *(short *)(&tab_comandos_fm + (short)((ushort)(byte)(bVar2 + 0x10) * 2))))();
      uVar6 = extraout_A0_01;
LAB_00041b5a:
      if ((*unaff_A6 & 0x10) != 0) {
        *(undefined4 *)(unaff_A6 + 2) = uVar6;
        return;
      }
      *(undefined4 *)(unaff_A6 + 2) = uVar6;
    }
    if (bVar2 == 0) {
      fm_00_fim();
      uVar6 = extraout_A0;
      goto LAB_00041b5a;
    }
    bVar10 = bVar2 & 0x7f;
    if ((bVar2 & 0x80) == 0) {
      *unaff_A6 = *unaff_A6 | 4;
      pbVar14 = pbVar14 + 2;
      bVar2 = *pbVar13;
      uVar7 = (ushort)bVar2;
      unaff_A6[0x76] = unaff_A6[0x77];
      unaff_A6[0x77] = bVar2;
      if ((unaff_A6[0x76] != unaff_A6[0x77]) || ((*unaff_A6 & 2) == 0)) {
        uVar7 = rotina_40DE4();
        pbVar14 = extraout_A0_00;
      }
      *(ushort *)(unaff_A6 + 10) =
           (uVar7 & 0xf0) << 7 | *(ushort *)(&tab_notas_fm + (short)((uVar7 & 0xff0f) * 2));
      unaff_A6[6] = bVar10;
      if (unaff_A6[0x18] < bVar10) {
        bVar10 = bVar10 - unaff_A6[0x18];
      }
      else {
        bVar10 = 1;
      }
      unaff_A6[7] = bVar10;
      unaff_A6[1] = unaff_A6[1] | 0x20;
      pbVar13 = pbVar14;
      if ((unaff_A6[0x74] & 0x20) != 0) {
        unaff_A6[1] = unaff_A6[1] | 2;
      }
    }
    else {
      if ((*unaff_A6 & 2) == 0) {
        if (((unaff_A6[0x74] & 0x10) != 0) || ((unaff_A6[0x74] & 0x20) == 0)) {
          if ((unaff_A6[1] & 0x40) == 0) {
            while( true ) {
              Ram00a11100 = 0x100;
              do {
                bVar2 = DAT_00a11100;
              } while ((bVar2 & 1) != 0);
              bVar2 = DAT_00a01ffd;
              if ((bVar2 & 0x80) == 0) break;
              Ram00a11100 = 0;
            }
            do {
            } while (*unaff_A4 < '\0');
            *unaff_A4 = '(';
            do {
            } while (*unaff_A4 < '\0');
            unaff_A4[1] = *(char *)(unaff_A5 + 0x12);
            Ram00a11100 = 0;
          }
          unaff_A6[8] = 0xff;
          unaff_A6[9] = 0xff;
        }
        *unaff_A6 = *unaff_A6 & 0xfb;
        *unaff_A6 = *unaff_A6 | 8;
      }
      unaff_A6[6] = bVar10;
      unaff_A6[7] = bVar10;
    }
    bVar2 = *unaff_A6;
    *unaff_A6 = bVar2 & 0xfd;
    if ((bVar2 & 2) != 0) {
      *unaff_A6 = *unaff_A6 | 1;
    }
    if (*pbVar13 == 0xfd) {
      *unaff_A6 = *unaff_A6 | 2;
      pbVar13 = pbVar13 + 1;
    }
    *(byte **)(unaff_A6 + 2) = pbVar13;
  }
  uVar6 = vibrato_passo();
  uVar8 = (undefined2)uVar6;
  if ((unaff_D7 & 0x80000000) != 0) goto LAB_000410f4;
  uVar5 = (undefined3)((uint)uVar6 >> 8);
  if ((*(byte *)(unaff_A5 + 0xc) & 4) == 0) {
    if ((*(byte *)(unaff_A5 + 0xc) & 2) == 0) goto LAB_000410f4;
    bVar2 = unaff_A6[1];
    unaff_A6[1] = bVar2 | 8;
    if ((bVar2 & 8) == 0) {
      unaff_A6[0x70] = 0;
      unaff_A6[0x72] = *(byte *)(unaff_A5 + 8);
      unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
    }
    bVar2 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar2;
    if (bVar2 != 0) goto LAB_000410f4;
    unaff_A6[0x70] = unaff_A6[0x72] + unaff_A6[0x70];
    uVar8 = (undefined2)CONCAT31(uVar5,unaff_A6[0x70]);
    if ((*(byte *)(unaff_A5 + 9) <= unaff_A6[0x70]) &&
       (unaff_A6[0x70] = *(byte *)(unaff_A5 + 9), (*(byte *)(unaff_A5 + 0xc) & 8) == 0)) {
      unaff_A6[0x22] = 0;
      unaff_A6[0x23] = 0;
      unaff_A6[0x24] = 0;
      unaff_A6[0x25] = 0;
      *unaff_A6 = *unaff_A6 | 0x10;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) | 1;
      goto LAB_000410f4;
    }
  }
  else {
    bVar2 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar2;
    if (bVar2 != 0) goto LAB_000410f4;
    unaff_A6[0x70] = unaff_A6[0x70] - unaff_A6[0x72];
    uVar8 = (undefined2)CONCAT31(uVar5,*(byte *)(unaff_A5 + 9));
    if (*(byte *)(unaff_A5 + 9) == unaff_A6[0x70]) {
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xf7;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xfb;
    }
  }
  unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
  unaff_A6[1] = unaff_A6[1] | 2;
LAB_000410f4:
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    if ((unaff_A6[1] & 0x40) == 0) {
      if (((unaff_A6[0x74] & 0x20) != 0) && ((unaff_A6[0x74] & 0x10) == 0)) {
        while( true ) {
          Ram00a11100 = 0x100;
          do {
            bVar2 = DAT_00a11100;
          } while ((bVar2 & 1) != 0);
          bVar2 = DAT_00a01ffd;
          if ((bVar2 & 0x80) == 0) break;
          Ram00a11100 = 0;
        }
        do {
        } while (*unaff_A4 < '\0');
        *unaff_A4 = '(';
        do {
        } while (*unaff_A4 < '\0');
        unaff_A4[1] = *(char *)(unaff_A5 + 0x12);
        Ram00a11100 = 0;
      }
      uVar8 = fm_solta_nota();
      pbVar14 = (byte *)(*(int *)(unaff_A6 + 0xc) + (int)(short)((ushort)unaff_A6[0x14] * 0x19));
      *(byte **)(unaff_A6 + 0x10) = pbVar14;
      cVar4 = (char)unaff_D7;
      bVar2 = *pbVar14;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = cVar4 + 0x30;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2;
      Ram00a11100 = 0;
      bVar2 = pbVar14[1];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = cVar4 + 0x34;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2;
      Ram00a11100 = 0;
      bVar2 = pbVar14[2];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = cVar4 + 0x38;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2;
      Ram00a11100 = 0;
      bVar2 = pbVar14[3];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = cVar4 + 0x3c;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2;
      Ram00a11100 = 0;
      sVar11 = 0xf;
      pbVar14 = pbVar14 + 8;
      sVar9 = (short)unaff_D7 + 0x50;
      do {
        sVar12 = sVar9;
        pbVar13 = pbVar14 + 1;
        bVar2 = *pbVar14;
        while( true ) {
          Ram00a11100 = 0x100;
          do {
            bVar10 = DAT_00a11100;
          } while ((bVar10 & 1) != 0);
          bVar10 = DAT_00a01ffd;
          if ((bVar10 & 0x80) == 0) break;
          Ram00a11100 = 0;
        }
        do {
        } while (*unaff_A4 < '\0');
        *unaff_A3 = (byte)sVar12;
        do {
        } while (*unaff_A4 < '\0');
        unaff_A3[1] = bVar2;
        Ram00a11100 = 0;
        sVar11 = sVar11 + -1;
        pbVar14 = pbVar13;
        sVar9 = sVar12 + 4;
      } while (sVar11 != -1);
      bVar2 = *pbVar13;
      unaff_A6[0x19] = bVar2;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = (byte)sVar12 + 0x24;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2;
      Ram00a11100 = 0;
      unaff_D7 = (uint)(ushort)(sVar12 - 0x8c);
      unaff_A6[1] = unaff_A6[1] | 6;
    }
    bVar2 = unaff_A6[1];
    unaff_A6[1] = bVar2 & 0x7f;
    if ((bVar2 & 0x80) != 0) {
      *(undefined2 *)(unaff_A6 + 8) = uVar8;
    }
  }
  bVar10 = (byte)unaff_D7;
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfb;
  if ((bVar2 & 4) != 0) {
    bVar2 = unaff_A6[0x17];
    bVar1 = unaff_A6[0x1b];
    if ((unaff_A6[1] & 0x40) == 0) {
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar3 = DAT_00a11100;
        } while ((bVar3 & 1) != 0);
        bVar3 = DAT_00a01ffd;
        if ((bVar3 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = bVar10 + 0xb4;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar1 | bVar2 << 6 | bVar2 >> 2;
      Ram00a11100 = 0;
    }
  }
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfd;
  if ((bVar2 & 2) != 0) {
    rotina_41A9A();
  }
  bVar2 = *unaff_A6;
  *unaff_A6 = bVar2 & 0x7f;
  if ((bVar2 & 0x80) != 0) {
    if ((unaff_A6[1] & 0x40) == 0) {
      sVar9 = *(short *)(unaff_A6 + 0x7a) + -1;
      pbVar14 = unaff_A6 + 0x90;
      do {
        while( true ) {
          Ram00a11100 = 0x100;
          do {
            bVar2 = DAT_00a11100;
          } while ((bVar2 & 1) != 0);
          bVar2 = DAT_00a01ffd;
          if ((bVar2 & 0x80) == 0) break;
          Ram00a11100 = 0;
        }
        do {
        } while (*unaff_A4 < '\0');
        pbVar13 = pbVar14 + 1;
        *unaff_A3 = *pbVar14;
        do {
        } while (*unaff_A4 < '\0');
        pbVar14 = pbVar14 + 2;
        unaff_A3[1] = *pbVar13;
        Ram00a11100 = 0;
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      unaff_A6[0x7a] = 0;
      unaff_A6[0x7b] = 0;
    }
    else {
      *unaff_A6 = *unaff_A6 | 0x80;
    }
  }
  sVar9 = *(short *)(unaff_A6 + 0x7c) + *(short *)(unaff_A6 + 0x20) + *(short *)(unaff_A6 + 10);
  if ((sVar9 != *(short *)(unaff_A6 + 8)) &&
     (*(short *)(unaff_A6 + 8) = sVar9, (unaff_A6[1] & 0x40) == 0)) {
    if ((unaff_A6[0x1a] == 0) || ((bVar10 & 3) != 2)) {
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar2 = DAT_00a11100;
        } while ((bVar2 & 1) != 0);
        bVar2 = DAT_00a01ffd;
        if ((bVar2 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = bVar10 + 0xa4;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)sVar9 >> 8);
      Ram00a11100 = 0;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar2 = DAT_00a11100;
        } while ((bVar2 & 1) != 0);
        bVar2 = DAT_00a01ffd;
        if ((bVar2 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = bVar10 + 0xa0;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)sVar9;
      Ram00a11100 = 0;
    }
    else {
      bVar2 = unaff_A6[0x1c];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xa6;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)((ushort)bVar2 + sVar9) >> 8);
      Ram00a11100 = 0;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xa2;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)bVar2 + sVar9);
      Ram00a11100 = 0;
      bVar2 = unaff_A6[0x1d];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xac;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)((ushort)bVar2 + sVar9) >> 8);
      Ram00a11100 = 0;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xa8;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)bVar2 + sVar9);
      Ram00a11100 = 0;
      bVar2 = unaff_A6[0x1e];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xae;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)((ushort)bVar2 + sVar9) >> 8);
      Ram00a11100 = 0;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xaa;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)bVar2 + sVar9);
      Ram00a11100 = 0;
      bVar2 = unaff_A6[0x1f];
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xad;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)((ushort)bVar2 + sVar9) >> 8);
      Ram00a11100 = 0;
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = 0xa9;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = (byte)((ushort)bVar2 + sVar9);
      Ram00a11100 = 0;
    }
  }
  while( true ) {
    Ram00a11100 = 0x100;
    do {
      bVar2 = DAT_00a11100;
    } while ((bVar2 & 1) != 0);
    bVar2 = DAT_00a01ffd;
    if ((bVar2 & 0x80) == 0) break;
    Ram00a11100 = 0;
  }
  do {
  } while (*unaff_A4 < '\0');
  *unaff_A4 = '\'';
  do {
  } while (*unaff_A4 < '\0');
  unaff_A4[1] = unaff_A6[0x1a];
  Ram00a11100 = 0;
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xdf;
  if ((bVar2 & 0x20) != 0) {
    bVar2 = *(byte *)(unaff_A5 + 0x12);
    if ((unaff_A6[0x74] & 0x20) != 0) {
      if ((*unaff_A6 & 1) != 0) {
        return;
      }
      if ((unaff_A6[1] & 0x40) == 0) {
        while( true ) {
          Ram00a11100 = 0x100;
          do {
            bVar10 = DAT_00a11100;
          } while ((bVar10 & 1) != 0);
          bVar10 = DAT_00a01ffd;
          if ((bVar10 & 0x80) == 0) break;
          Ram00a11100 = 0;
        }
        do {
        } while (*unaff_A4 < '\0');
        *unaff_A4 = '(';
        do {
        } while (*unaff_A4 < '\0');
        unaff_A4[1] = *(char *)(unaff_A5 + 0x12);
        Ram00a11100 = 0;
      }
    }
    if ((unaff_A6[1] & 0x40) == 0) {
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar10 = DAT_00a11100;
        } while ((bVar10 & 1) != 0);
        bVar10 = DAT_00a01ffd;
        if ((bVar10 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A4 = '(';
      do {
      } while (*unaff_A4 < '\0');
      unaff_A4[1] = bVar2 | 0xf0;
      Ram00a11100 = 0;
    }
  }
  return;
}

/* 0x41646 fm_solta_nota */
void fm_solta_nota(void)

{
  byte bVar1;
  short sVar2;
  char unaff_D7b;
  char cVar3;
  char *unaff_A3;
  char *unaff_A4;
  
  cVar3 = unaff_D7b + -0x80;
  sVar2 = 3;
  do {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
    } while (*unaff_A4 < '\0');
    *unaff_A3 = cVar3;
    do {
    } while (*unaff_A4 < '\0');
    unaff_A3[1] = -1;
    Ram00a11100 = 0;
    cVar3 = cVar3 + '\x04';
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x41A9A rotina_41A9A */
void rotina_41A9A(void)

{
  byte bVar1;
  byte in_D0b;
  byte bVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  char unaff_D7b;
  byte *pbVar6;
  char *unaff_A3;
  char *unaff_A4;
  byte *unaff_A5;
  int unaff_A6;
  bool bVar7;
  
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    bVar3 = (&UNK_00041a88)[(short)(*(byte *)(unaff_A6 + 0x19) & 7)] << 5 |
            (byte)(&UNK_00041a88)[(short)(*(byte *)(unaff_A6 + 0x19) & 7)] >> 3;
    sVar4 = 3;
    cVar5 = unaff_D7b + '@';
    pbVar6 = (byte *)(*(int *)(unaff_A6 + 0x10) + 4);
    do {
      bVar2 = *pbVar6;
      if (((bVar3 & 1) != 0) &&
         ((((bVar2 = *unaff_A5 + in_D0b, CARRY1(*unaff_A5,in_D0b) || ((bVar2 & 0x80) != 0)) ||
           (((*(byte *)(unaff_A6 + 1) & 8) != 0 &&
            (bVar7 = CARRY1(*(byte *)(unaff_A6 + 0x70),bVar2),
            bVar2 = *(byte *)(unaff_A6 + 0x70) + bVar2, bVar7)))) || ((bVar2 & 0x80) != 0)))) {
        bVar2 = 0x7f;
      }
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
        bVar1 = DAT_00a01ffd;
        if ((bVar1 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = cVar5;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2;
      Ram00a11100 = 0;
      cVar5 = cVar5 + '\x04';
      bVar3 = bVar3 << 1 | bVar3 >> 7;
      sVar4 = sVar4 + -1;
      pbVar6 = pbVar6 + 1;
    } while (sVar4 != -1);
  }
  return;
}

/* 0x41B94 rotina_41B94 */
void rotina_41B94(void)

{
  char *in_A0;
  
  (*(code *)(&UNK_00041ba8 + *(short *)(&UNK_00041ba8 + (short)((ushort)(byte)(*in_A0 + 0x10) * 2)))
  )();
  return;
}

/* 0x41BB4 rotina_41BB4 */
void rotina_41BB4(void)

{
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x73) = *in_A0;
  *(byte *)(unaff_A6 + 0x74) = *(byte *)(unaff_A6 + 0x74) | 0x20;
  return;
}

/* 0x41BC2 rotina_41BC2 */
char rotina_41BC2(void)

{
  char cVar1;
  char *in_A0;
  int unaff_A6;
  
  cVar1 = *in_A0;
  if (*in_A0 == '\0') {
    *(byte *)(unaff_A6 + 0x74) = *(byte *)(unaff_A6 + 0x74) & 0xdf;
    *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 2;
    return cVar1;
  }
  *(byte *)(unaff_A6 + 0x74) = *(byte *)(unaff_A6 + 0x74) | 0x20;
  return cVar1;
}

/* 0x41BD4 rotina_41BD4 */
char rotina_41BD4(void)

{
  char cVar1;
  char *in_A0;
  int unaff_A6;
  
  cVar1 = *in_A0;
  if (*in_A0 != '\0') {
    *(byte *)(unaff_A6 + 0x74) = *(byte *)(unaff_A6 + 0x74) | 0x10;
    return cVar1;
  }
  *(byte *)(unaff_A6 + 0x74) = *(byte *)(unaff_A6 + 0x74) & 0xef;
  return cVar1;
}

/* 0x41BF4 fm_F0_instrumento */
void fm_F0_instrumento(void)

{
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x14) = *in_A0;
  *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 1;
  return;
}

/* 0x41C02 fm_F1_volume */
/* WARNING: Removing unreachable block (ram,0x00041c18) */

void fm_F1_volume(void)

{
  char cVar1;
  ushort uVar2;
  uint unaff_D7;
  char *in_A0;
  int unaff_A6;
  
  if ((unaff_D7 & 0x80000000) == 0) {
    cVar1 = -2;
  }
  else {
    cVar1 = *(char *)(unaff_A6 + 0x78);
  }
  uVar2 = (ushort)(byte)(cVar1 + *in_A0);
  if (0x13 < (byte)(cVar1 + *in_A0)) {
    uVar2 = 0x13;
  }
  *(char *)(unaff_A6 + 0x16) = (char)uVar2;
  *(undefined *)(unaff_A6 + 0x15) = (&tab_volume_fm)[(short)uVar2];
  *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 2;
  return;
}

/* 0x41C3C fm_F2_desafinacao */
void fm_F2_desafinacao(void)

{
  short sVar1;
  char *extraout_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x77) = 0;
  sVar1 = rotina_41F00();
  if (*extraout_A0 == '\0') {
    *(short *)(unaff_A6 + 0x20) = sVar1;
    return;
  }
  *(short *)(unaff_A6 + 0x20) = sVar1 + *(short *)(unaff_A6 + 0x20);
  return;
}

/* 0x41C5E cmd_F3_quantizacao */
void cmd_F3_quantizacao(void)

{
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x18) = *in_A0;
  return;
}

/* 0x41C66 fm_F8_panorama */
void fm_F8_panorama(void)

{
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x17) = *in_A0;
  *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 4;
  return;
}

/* 0x41C74 fm_FA_registro */
void fm_FA_registro(void)

{
  short sVar1;
  byte bVar2;
  byte *in_A0;
  byte *unaff_A6;
  
  if (*(short *)(unaff_A6 + 0x7a) != 8) {
    bVar2 = in_A0[1];
    sVar1 = *(short *)(unaff_A6 + 0x7a);
    unaff_A6[(short)(sVar1 * 2) + 0x90] = *in_A0;
    (unaff_A6 + (short)(sVar1 * 2) + 0x90)[1] = bVar2;
    *unaff_A6 = *unaff_A6 | 0x80;
    *(short *)(unaff_A6 + 0x7a) = *(short *)(unaff_A6 + 0x7a) + 1;
  }
  return;
}

/* 0x41C9C cmd_FD_ligadura */
void cmd_FD_ligadura(void)

{
  byte *unaff_A6;
  
  *unaff_A6 = *unaff_A6 | 2;
  return;
}

/* 0x41CA4 fm_00_fim */
void fm_00_fim(void)

{
  byte bVar1;
  uint unaff_D7;
  char *unaff_A4;
  int unaff_A5;
  byte *unaff_A6;
  
  if ((*(int *)(unaff_A6 + 0x22) != 0) &&
     (((unaff_D7 & 0x80000000) != 0 || ((*(byte *)(unaff_A5 + 0xc) & 0x10) == 0)))) {
    return;
  }
  if ((unaff_A6[1] & 0x40) == 0) {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
    } while (*unaff_A4 < '\0');
    *unaff_A4 = '(';
    do {
    } while (*unaff_A4 < '\0');
    unaff_A4[1] = *(char *)(unaff_A5 + 0x12);
    Ram00a11100 = 0;
  }
  *unaff_A6 = *unaff_A6 | 0x10;
  unaff_A6[0x1a] = 0;
  if ((unaff_D7 & 0x80000000) != 0) {
    fm_solta_nota();
    unaff_A6[-0x4ff] = unaff_A6[-0x4ff] & 0xbf;
    unaff_A6[-0x4ff] = unaff_A6[-0x4ff] | 1;
    unaff_A6[-0x4ff] = unaff_A6[-0x4ff] | 0x80;
    *(undefined1 *)(unaff_A5 + 0xd + (int)(short)((short)unaff_D7 + -1)) = 0;
    if (((byte)unaff_D7 & 3) == 2) {
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
        bVar1 = DAT_00a01ffd;
        if ((bVar1 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A4 = '\'';
      do {
      } while (*unaff_A4 < '\0');
      unaff_A4[1] = '\x0f';
      Ram00a11100 = 0;
    }
  }
  return;
}

/* 0x41DC0 fm_FB_volume_relativo */
void fm_FB_volume_relativo(void)

{
  char cVar1;
  char *in_A0;
  int unaff_A6;
  
  cVar1 = *in_A0 + *(char *)(unaff_A6 + 0x16);
  *(char *)(unaff_A6 + 0x16) = cVar1;
  if (cVar1 < '\0') {
    *(undefined1 *)(unaff_A6 + 0x16) = 0;
  }
  else if (0x13 < *(byte *)(unaff_A6 + 0x16)) {
    *(undefined1 *)(unaff_A6 + 0x16) = 0x13;
  }
  *(undefined *)(unaff_A6 + 0x15) = (&tab_volume_fm)[(short)(ushort)*(byte *)(unaff_A6 + 0x16)];
  *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 2;
  return;
}

/* 0x41DEC cmd_F5_repete_inicio */
void cmd_F5_repete_inicio(void)

{
  byte bVar1;
  int in_A0;
  int unaff_A6;
  
  bVar1 = *(byte *)(unaff_A6 + 0x27);
  *(undefined1 *)(unaff_A6 + 0x28 + (int)(short)(ushort)bVar1) = 0;
  *(int *)(unaff_A6 + 0x30 + (int)(short)((ushort)bVar1 << 2)) = in_A0 + 2;
  *(char *)(unaff_A6 + 0x27) = *(char *)(unaff_A6 + 0x27) + '\x01';
  return;
}

/* 0x41E0C cmd_F6_repete_fim */
void cmd_F6_repete_fim(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  int in_A0;
  int unaff_A6;
  
  iVar1 = unaff_A6 + 0x28;
  uVar3 = (ushort)(byte)(*(char *)(unaff_A6 + 0x27) - 1);
  if (*(char *)(iVar1 + (short)uVar3) == '\0') {
    *(undefined1 *)(iVar1 + (short)uVar3) = *(undefined1 *)(in_A0 + 1);
    *(int *)(unaff_A6 + 0x50 + (int)(short)(uVar3 << 2)) = in_A0 + 4;
  }
  cVar2 = *(char *)(iVar1 + (short)uVar3) + -1;
  *(char *)(iVar1 + (short)uVar3) = cVar2;
  if (cVar2 == '\0') {
    *(char *)(unaff_A6 + 0x27) = *(char *)(unaff_A6 + 0x27) + -1;
  }
  return;
}

/* 0x41E50 cmd_FE_sai_na_ultima */
void cmd_FE_sai_na_ultima(void)

{
  int unaff_A6;
  
  if (*(char *)(unaff_A6 + 0x28 + (int)(short)(ushort)(byte)(*(char *)(unaff_A6 + 0x27) - 1)) ==
      '\x01') {
    *(char *)(unaff_A6 + 0x27) = *(char *)(unaff_A6 + 0x27) + -1;
  }
  return;
}

/* 0x41E78 cmd_F4_vibrato */
void cmd_F4_vibrato(void)

{
  byte *in_A0;
  
  (*(code *)(&UNK_00041e88 + *(short *)(&UNK_00041e88 + (short)((ushort)*in_A0 * 2))))();
  return;
}

/* 0x41E96 rotina_41E96 */
void rotina_41E96(void)

{
  byte *unaff_A6;
  
  rotina_41EB6();
  rotina_41EC2();
  rotina_41ED8();
  rotina_41EF0();
  *unaff_A6 = *unaff_A6 | 0x40;
  return;
}

/* 0x41EA6 rotina_41EA6 */
void rotina_41EA6(void)

{
  byte *unaff_A6;
  
  *unaff_A6 = *unaff_A6 & 0xbf;
  return;
}

/* 0x41EAE rotina_41EAE */
void rotina_41EAE(void)

{
  byte *unaff_A6;
  
  *unaff_A6 = *unaff_A6 | 0x40;
  return;
}

/* 0x41EB6 rotina_41EB6 */
void rotina_41EB6(void)

{
  undefined1 uVar1;
  undefined1 *in_A0;
  int unaff_A6;
  
  uVar1 = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x7e) = uVar1;
  *(undefined1 *)(unaff_A6 + 0x84) = uVar1;
  return;
}

/* 0x41EC2 rotina_41EC2 */
void rotina_41EC2(void)

{
  undefined1 uVar1;
  undefined1 *in_A0;
  int unaff_A6;
  
  uVar1 = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x7f) = uVar1;
  *(undefined1 *)(unaff_A6 + 0x85) = uVar1;
  return;
}

/* 0x41ECE rotina_41ECE */
void rotina_41ECE(void)

{
  int unaff_A6;
  
  rotina_41ED8();
  *(undefined1 *)(unaff_A6 + 0x85) = *(undefined1 *)(unaff_A6 + 0x7f);
  return;
}

/* 0x41ED8 rotina_41ED8 */
void rotina_41ED8(void)

{
  undefined2 uVar1;
  int unaff_A6;
  
  uVar1 = rotina_41F00();
  *(undefined2 *)(unaff_A6 + 0x82) = uVar1;
  *(undefined2 *)(unaff_A6 + 0x86) = uVar1;
  return;
}

/* 0x41EF0 rotina_41EF0 */
void rotina_41EF0(void)

{
  byte bVar1;
  byte *in_A0;
  int unaff_A6;
  
  bVar1 = *in_A0;
  *(ushort *)(unaff_A6 + 0x80) = (ushort)bVar1;
  *(ushort *)(unaff_A6 + 0x88) = (ushort)(bVar1 >> 1);
  return;
}

/* 0x41F00 rotina_41F00 */
void rotina_41F00(void)

{
  return;
}

/* 0x41F0E fm_FC_lfo */
void fm_FC_lfo(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char unaff_D7b;
  undefined1 *in_A0;
  char *unaff_A3;
  char *unaff_A4;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x8a) = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x8b) = in_A0[1];
  *(undefined1 *)(unaff_A6 + 0x8c) = in_A0[2];
  bVar1 = *(byte *)(unaff_A6 + 0x8a);
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar3 = DAT_00a11100;
      } while ((bVar3 & 1) != 0);
      bVar3 = DAT_00a01ffd;
      if ((bVar3 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
    } while (*unaff_A4 < '\0');
    *unaff_A4 = '\"';
    do {
    } while (*unaff_A4 < '\0');
    unaff_A4[1] = bVar1 | 8;
    Ram00a11100 = 0;
  }
  bVar1 = *(char *)(unaff_A6 + 0x8c) << 4 | *(byte *)(unaff_A6 + 0x8b);
  *(byte *)(unaff_A6 + 0x1b) = bVar1;
  cVar2 = *(char *)(unaff_A6 + 0x17);
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar3 = DAT_00a11100;
      } while ((bVar3 & 1) != 0);
      bVar3 = DAT_00a01ffd;
      if ((bVar3 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
    } while (*unaff_A4 < '\0');
    *unaff_A3 = unaff_D7b + -0x4c;
    do {
    } while (*unaff_A4 < '\0');
    unaff_A3[1] = bVar1 | cVar2 << 6;
    Ram00a11100 = 0;
  }
  return;
}

/* 0x42002 fm_F7_canal3_especial */
void fm_F7_canal3_especial(void)

{
  byte unaff_D7b;
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x1c) = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x1d) = in_A0[1];
  *(undefined1 *)(unaff_A6 + 0x1e) = in_A0[2];
  *(undefined1 *)(unaff_A6 + 0x1f) = in_A0[3];
  if ((unaff_D7b & 3) == 2) {
    if (*(int *)(unaff_A6 + 0x1c) == 0) {
      *(undefined1 *)(unaff_A6 + 0x1a) = 0;
      return;
    }
    *(undefined1 *)(unaff_A6 + 0x1a) = 0x40;
  }
  return;
}

/* 0x4202E rotina_4202E */
void rotina_4202E(void)

{
  return;
}

/* 0x42030 psg_canal */
void psg_canal(void)

{
  byte bVar1;
  ushort uVar2;
  byte bVar3;
  uint unaff_D7;
  byte *pbVar4;
  undefined4 extraout_A0;
  byte *pbVar5;
  byte *extraout_A0_00;
  byte *extraout_A0_01;
  byte *extraout_A0_02;
  undefined4 extraout_A0_03;
  undefined4 uVar6;
  byte *unaff_A3;
  int unaff_A5;
  byte *unaff_A6;
  
  *(char *)(unaff_A5 + 0x12) = (char)unaff_D7;
  if (unaff_A6[0x1a] != 0) {
    unaff_D7 = unaff_D7 & 0xffffff00;
  }
  if ((*unaff_A6 & 0x10) != 0) {
    return;
  }
  bVar1 = unaff_A6[7] - 1;
  unaff_A6[7] = bVar1;
  if ((bVar1 == 0) && ((*unaff_A6 & 2) == 0)) {
    *unaff_A6 = *unaff_A6 & 0xfb;
    if ((unaff_A6[1] & 0x10) == 0) {
      if ((unaff_A6[0x74] & 0x20) == 0) {
        unaff_A6[0x1c] = 0;
        rotina_422B4();
      }
      else {
        unaff_A6[0x15] = (byte)(unaff_A6[0x16] - unaff_A6[0x73]) >> 1 ^ 0xf;
        rotina_422C4();
      }
    }
    else {
      unaff_A6[0x74] = unaff_A6[0x74] & 0xf8;
      rotina_42376();
    }
  }
  bVar1 = unaff_A6[6] - 1;
  unaff_A6[6] = bVar1;
  if (bVar1 == 0) {
    *unaff_A6 = *unaff_A6 & 0xf2;
    do {
      pbVar5 = *(byte **)(unaff_A6 + 2);
      pbVar4 = pbVar5 + 1;
      bVar1 = *pbVar5;
      if (bVar1 < 0xf0) {
        if (bVar1 != 0) {
          bVar3 = bVar1 & 0x7f;
          if ((bVar1 & 0x80) == 0) {
            *unaff_A6 = *unaff_A6 & 0xf7;
            *unaff_A6 = *unaff_A6 | 4;
            pbVar5 = pbVar5 + 2;
            bVar1 = *pbVar4;
            unaff_A6[0x76] = unaff_A6[0x77];
            unaff_A6[0x77] = bVar1;
            if ((bVar1 != unaff_A6[0x76]) || ((*unaff_A6 & 2) == 0)) {
              rotina_40DE4();
              pbVar5 = extraout_A0_00;
              if ((unaff_A6[1] & 0x10) != 0) {
                unaff_A6[0x74] = 1;
                unaff_A6[0x1c] = unaff_A6[0x8a];
                rotina_42388();
                pbVar5 = extraout_A0_01;
              }
            }
            uVar2 = *(ushort *)(&tab_notas_psg + (short)((bVar1 & 0xff0f) * 2));
            unaff_A6[0x75] = bVar1 >> 4;
            *(ushort *)(unaff_A6 + 10) = uVar2 >> (bVar1 >> 4);
            unaff_A6[6] = bVar3;
            if (unaff_A6[0x18] < bVar3) {
              bVar3 = bVar3 - unaff_A6[0x18];
            }
            else {
              bVar3 = unaff_A6[6];
            }
            unaff_A6[7] = bVar3;
            pbVar4 = pbVar5;
          }
          else {
            if ((*unaff_A6 & 2) == 0) {
              if (((unaff_A6[0x74] & 0x10) != 0) || ((unaff_A6[0x74] & 0x20) == 0)) {
                rotina_422B4();
                unaff_A6[8] = 0xff;
                unaff_A6[9] = 0xff;
                pbVar4 = extraout_A0_02;
              }
              *unaff_A6 = *unaff_A6 | 8;
            }
            unaff_A6[6] = bVar3;
            unaff_A6[7] = bVar3;
          }
          *unaff_A6 = *unaff_A6 & 0xfd;
          if (*pbVar4 == 0xfd) {
            *unaff_A6 = *unaff_A6 | 2;
            pbVar4 = pbVar4 + 1;
          }
          *(byte **)(unaff_A6 + 2) = pbVar4;
          break;
        }
        psg_00_fim();
        uVar6 = extraout_A0;
      }
      else {
        (*(code *)(&tab_comandos_psg +
                  *(short *)(&tab_comandos_psg + (short)((ushort)(byte)(bVar1 + 0x10) * 2))))();
        uVar6 = extraout_A0_03;
      }
      if ((*unaff_A6 & 0x10) != 0) {
        *(undefined4 *)(unaff_A6 + 2) = uVar6;
        return;
      }
      *(undefined4 *)(unaff_A6 + 2) = uVar6;
    } while( true );
  }
  if ((unaff_A6[1] & 0x10) == 0) {
    if ((*unaff_A6 & 4) != 0) {
      unaff_A6[0x15] = unaff_A6[0x16] ^ 0xf;
      rotina_422C4();
    }
  }
  else {
    rotina_422F8();
  }
  vibrato_passo();
  if ((unaff_D7 & 0x80000000) != 0) goto LAB_0004225e;
  if ((*(byte *)(unaff_A5 + 0xc) & 4) == 0) {
    if ((*(byte *)(unaff_A5 + 0xc) & 2) == 0) goto LAB_0004225e;
    bVar1 = unaff_A6[1];
    unaff_A6[1] = bVar1 | 8;
    if ((bVar1 & 8) == 0) {
      unaff_A6[0x70] = 0;
      unaff_A6[0x72] = *(byte *)(unaff_A5 + 8);
      unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
    }
    bVar1 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar1;
    if (bVar1 != 0) goto LAB_0004225e;
    unaff_A6[0x70] = unaff_A6[0x72] + unaff_A6[0x70];
    if ((*(byte *)(unaff_A5 + 9) <= unaff_A6[0x70]) &&
       (unaff_A6[0x70] = *(byte *)(unaff_A5 + 9), (*(byte *)(unaff_A5 + 0xc) & 8) == 0)) {
      unaff_A6[0x22] = 0;
      unaff_A6[0x23] = 0;
      unaff_A6[0x24] = 0;
      unaff_A6[0x25] = 0;
      *unaff_A6 = *unaff_A6 | 0x10;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) | 1;
      goto LAB_0004225e;
    }
  }
  else {
    bVar1 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar1;
    if (bVar1 != 0) goto LAB_0004225e;
    unaff_A6[0x70] = unaff_A6[0x70] - unaff_A6[0x72];
    if (*(byte *)(unaff_A5 + 9) == unaff_A6[0x70]) {
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xf7;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xfb;
    }
  }
  unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
  if ((*unaff_A6 & 4) == 0) {
    rotina_422C4();
  }
LAB_0004225e:
  uVar2 = *(short *)(unaff_A6 + 10) +
          ((short)(*(short *)(unaff_A6 + 0x7c) + *(short *)(unaff_A6 + 0x20)) >>
          (unaff_A6[0x75] & 0x3f));
  if ((short)uVar2 < 1) {
    uVar2 = 1;
  }
  else if (0x3ff < (short)uVar2) {
    uVar2 = 0x3ff;
  }
  if (((uVar2 != *(ushort *)(unaff_A6 + 8)) &&
      (*(ushort *)(unaff_A6 + 8) = uVar2, unaff_A6[0x1a] == 0)) && ((unaff_A6[1] & 0x40) == 0)) {
    *unaff_A3 = *(byte *)(unaff_A5 + 0x12) | (byte)uVar2 & 0xf;
    *unaff_A3 = (byte)(uVar2 >> 4) & 0x3f;
  }
  return;
}

/* 0x422B4 rotina_422B4 */
void rotina_422B4(void)

{
  byte unaff_D7b;
  byte *unaff_A3;
  int unaff_A6;
  
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    *unaff_A3 = unaff_D7b | 0x1f;
  }
  return;
}

/* 0x422C4 rotina_422C4 */
void rotina_422C4(void)

{
  byte bVar1;
  byte unaff_D7b;
  byte *unaff_A3;
  int unaff_A6;
  
  bVar1 = *(byte *)(unaff_A6 + 0x15);
  if ((*(byte *)(unaff_A6 + 1) & 8) != 0) {
    bVar1 = (*(byte *)(unaff_A6 + 0x70) >> 3) + bVar1;
  }
  if ((bVar1 & 0x10) != 0) {
    bVar1 = 0xf;
  }
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    *unaff_A3 = unaff_D7b & 0xf0 | bVar1 | 0x10;
  }
  return;
}

/* 0x422F8 rotina_422F8 */
void rotina_422F8(void)

{
  byte bVar1;
  byte bVar2;
  byte *unaff_A6;
  
  if ((unaff_A6[0x74] & 1) == 0) {
    if ((unaff_A6[0x74] & 2) == 0) {
      if ((unaff_A6[0x74] & 4) == 0) {
        bVar2 = unaff_A6[0x1c] - unaff_A6[0x8f];
        if (unaff_A6[0x1c] < unaff_A6[0x8f]) {
          bVar2 = 0;
        }
        unaff_A6[0x1c] = bVar2;
      }
      else {
        bVar2 = unaff_A6[0x1c] - unaff_A6[0x8e];
        if (unaff_A6[0x1c] < unaff_A6[0x8e]) {
          bVar2 = 0;
        }
        unaff_A6[0x1c] = bVar2;
        if (bVar2 == 0) {
          unaff_A6[0x74] = unaff_A6[0x74] & 0xf8;
        }
      }
    }
    else {
      bVar2 = unaff_A6[0x8d];
      bVar1 = unaff_A6[0x1c] - unaff_A6[0x8c];
      if ((unaff_A6[0x1c] < unaff_A6[0x8c]) || (bVar1 < bVar2)) {
        bVar1 = bVar2;
      }
      unaff_A6[0x1c] = bVar1;
      if (bVar1 == bVar2) {
        unaff_A6[0x74] = unaff_A6[0x74] ^ 6;
      }
    }
  }
  else {
    bVar2 = unaff_A6[0x8b] + unaff_A6[0x1c];
    if (CARRY1(unaff_A6[0x8b],unaff_A6[0x1c])) {
      bVar2 = 0xff;
    }
    unaff_A6[0x1c] = bVar2;
    if (bVar2 == 0xff) {
      unaff_A6[0x74] = unaff_A6[0x74] ^ 3;
    }
  }
  bVar2 = (byte)((ushort)((ushort)unaff_A6[0x1c] * (ushort)(byte)(unaff_A6[0x16] + 1)) >> 8);
  if (((*unaff_A6 & 4) == 0) && ((unaff_A6[0x74] & 0x20) != 0)) {
    bVar2 = (byte)(unaff_A6[0x73] + bVar2) >> 1;
  }
  unaff_A6[0x15] = bVar2 ^ 0xf;
  rotina_422C4();
  unaff_A6[0x17] = unaff_A6[0x1c];
  return;
}

/* 0x42376 rotina_42376 */
void rotina_42376(void)

{
  byte bVar1;
  byte *unaff_A6;
  
  bVar1 = unaff_A6[0x1c] - unaff_A6[0x8f];
  if (unaff_A6[0x1c] < unaff_A6[0x8f]) {
    bVar1 = 0;
  }
  unaff_A6[0x1c] = bVar1;
  bVar1 = (byte)((ushort)((ushort)unaff_A6[0x1c] * (ushort)(byte)(unaff_A6[0x16] + 1)) >> 8);
  if (((*unaff_A6 & 4) == 0) && ((unaff_A6[0x74] & 0x20) != 0)) {
    bVar1 = (byte)(unaff_A6[0x73] + bVar1) >> 1;
  }
  unaff_A6[0x15] = bVar1 ^ 0xf;
  rotina_422C4();
  unaff_A6[0x17] = unaff_A6[0x1c];
  return;
}

/* 0x42388 rotina_42388 */
void rotina_42388(void)

{
  byte bVar1;
  byte *unaff_A6;
  
  bVar1 = (byte)((ushort)((ushort)unaff_A6[0x1c] * (ushort)(byte)(unaff_A6[0x16] + 1)) >> 8);
  if (((*unaff_A6 & 4) == 0) && ((unaff_A6[0x74] & 0x20) != 0)) {
    bVar1 = (byte)(unaff_A6[0x73] + bVar1) >> 1;
  }
  unaff_A6[0x15] = bVar1 ^ 0xf;
  rotina_422C4();
  unaff_A6[0x17] = unaff_A6[0x1c];
  return;
}

/* 0x42408 rotina_42408 */
void rotina_42408(void)

{
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined2 *)(unaff_A6 + 8) = 0;
  if (in_A0[2] == '\0') {
    *(short *)(unaff_A6 + 0x20) = CONCAT11(in_A0[1],*in_A0);
    return;
  }
  *(short *)(unaff_A6 + 0x20) = CONCAT11(in_A0[1],*in_A0) + *(short *)(unaff_A6 + 0x20);
  return;
}

/* 0x42428 rotina_42428 */
undefined1 rotina_42428(void)

{
  undefined1 *in_A0;
  
  return *in_A0;
}

/* 0x4242C rotina_4242C */
undefined1 rotina_4242C(void)

{
  int in_A0;
  
  return *(undefined1 *)(in_A0 + 1);
}

/* 0x42432 rotina_42432 */
undefined1 rotina_42432(void)

{
  int in_A0;
  
  return *(undefined1 *)(in_A0 + 2);
}

/* 0x4243A rotina_4243A */
undefined1 rotina_4243A(void)

{
  int in_A0;
  
  return *(undefined1 *)(in_A0 + 3);
}

/* 0x42444 rotina_42444 */
void rotina_42444(void)

{
  undefined1 *in_A0;
  int unaff_A6;
  
  *(undefined1 *)(unaff_A6 + 0x8a) = *in_A0;
  *(undefined1 *)(unaff_A6 + 0x8b) = in_A0[1];
  *(undefined1 *)(unaff_A6 + 0x8c) = in_A0[2];
  *(undefined1 *)(unaff_A6 + 0x8d) = in_A0[3];
  *(undefined1 *)(unaff_A6 + 0x8e) = in_A0[4];
  *(undefined1 *)(unaff_A6 + 0x8f) = in_A0[5];
  *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 0x10;
  return;
}

/* 0x4245C psg_F0_envelope */
void psg_F0_envelope(void)

{
  byte bVar1;
  short sVar2;
  byte *in_A0;
  undefined *puVar3;
  int unaff_A6;
  
  bVar1 = *in_A0;
  *(byte *)(unaff_A6 + 0x14) = bVar1;
  sVar2 = (ushort)bVar1 << 2;
  puVar3 = &tab_envelopes_psg + (int)sVar2 + (int)(short)((ushort)bVar1 * 2);
  *(undefined *)(unaff_A6 + 0x8a) = *puVar3;
  *(undefined *)(unaff_A6 + 0x8b) = puVar3[1];
  *(undefined *)(unaff_A6 + 0x8c) = puVar3[2];
  *(undefined *)(unaff_A6 + 0x8d) = puVar3[3];
  *(undefined *)(unaff_A6 + 0x8e) = puVar3[4];
  *(undefined *)(unaff_A6 + 0x8f) = puVar3[5];
  *(byte *)(unaff_A6 + 1) = *(byte *)(unaff_A6 + 1) | 0x10;
  bVar1 = *(byte *)(unaff_A6 + 1);
  *(byte *)(unaff_A6 + 1) = bVar1 & 0x7f;
  if ((bVar1 & 0x80) != 0) {
    *(short *)(unaff_A6 + 8) = sVar2;
  }
  return;
}

/* 0x42494 psg_F1_volume */
void psg_F1_volume(void)

{
  byte bVar1;
  uint unaff_D7;
  byte *in_A0;
  int unaff_A6;
  
  bVar1 = *in_A0;
  if ((unaff_D7 & 0x80000000) != 0) {
    bVar1 = *(char *)(unaff_A6 + 0x78) + bVar1;
  }
  if ((char)bVar1 < '\0') {
    bVar1 = 0;
  }
  *(byte *)(unaff_A6 + 0x16) = bVar1;
  *(byte *)(unaff_A6 + 0x15) = bVar1 ^ 0xf;
  return;
}

/* 0x424B4 rotina_424B4 */
void rotina_424B4(void)

{
  char *in_A0;
  int unaff_A6;
  
  *(char *)(unaff_A6 + 0x16) = *in_A0 + *(char *)(unaff_A6 + 0x16);
  if (*(char *)(unaff_A6 + 0x16) < '\x10') {
    if (*(char *)(unaff_A6 + 0x16) < '\0') {
      *(undefined1 *)(unaff_A6 + 0x16) = 0;
    }
  }
  else {
    *(undefined1 *)(unaff_A6 + 0x16) = 0xf;
  }
  *(byte *)(unaff_A6 + 0x15) = *(byte *)(unaff_A6 + 0x16) ^ 0xf;
  return;
}

/* 0x424E4 psg_F7_modo_ruido */
void psg_F7_modo_ruido(void)

{
  byte *pbVar1;
  uint unaff_D7;
  char *in_A0;
  undefined1 *unaff_A3;
  int unaff_A5;
  int unaff_A6;
  
  if (*in_A0 != '\b') {
    if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
      *unaff_A3 = (char)unaff_D7;
    }
    if ((unaff_D7 & 0x80000000) == 0) {
      *(char *)(unaff_A5 + 0x13) = (char)((ushort)unaff_D7 >> 5) + -3;
    }
    else if (*(char *)(unaff_A5 + 0x13) != '\0') {
      pbVar1 = (byte *)((short)((*(byte *)(unaff_A5 + 0x13) - 1) * 0xa0) + 0xffa1f5);
      *pbVar1 = *pbVar1 | 0x40;
    }
    *(undefined1 *)(unaff_A6 + 0x1a) = 0xe0;
    if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
      *unaff_A3 = 0xe4;
    }
    return;
  }
  if ((unaff_D7 & 0x80000000) == 0) {
    *(undefined1 *)(unaff_A5 + 0x13) = 0;
  }
  *(undefined1 *)(unaff_A6 + 0x1a) = 0;
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    *unaff_A3 = *(undefined1 *)(unaff_A5 + 0x12);
  }
  return;
}

/* 0x42560 psg_F8_freq_ruido */
void psg_F8_freq_ruido(void)

{
  undefined1 uVar1;
  byte unaff_D7b;
  byte *in_A0;
  byte *unaff_A3;
  int unaff_A6;
  
  uVar1 = 0;
  if (0xb < *in_A0) {
    if (*in_A0 < 0x17) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    *unaff_A3 = unaff_D7b;
  }
  *(undefined1 *)(unaff_A6 + 0x1b) = uVar1;
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    *unaff_A3 = *(byte *)(unaff_A6 + 0x1b) | *(byte *)(unaff_A6 + 0x1a) | 4;
  }
  return;
}

/* 0x425A0 psg_00_fim */
void psg_00_fim(void)

{
  int iVar1;
  uint unaff_D7;
  byte *unaff_A3;
  int unaff_A5;
  byte *unaff_A6;
  
  if (((*(int *)(unaff_A6 + 0x22) != 0) && ((unaff_D7 & 0x80000000) == 0)) &&
     ((*(byte *)(unaff_A5 + 0xc) & 0x10) == 0)) {
    return;
  }
  *unaff_A6 = *unaff_A6 | 0x10;
  if ((unaff_D7 & 0x80000000) != 0) {
    if ((char)unaff_D7 == -0x20) {
      unaff_A6[0x1a] = 0;
      if (*(byte *)(unaff_A5 + 0x13) != 0) {
        iVar1 = (int)(short)((*(byte *)(unaff_A5 + 0x13) - 1) * 0xa0);
        *(byte *)(iVar1 + 0xffa1f5) = *(byte *)(iVar1 + 0xffa1f5) & 0xbf;
        if ((*(byte *)(iVar1 + 0xffa20e) != 0) && ((unaff_A6[1] & 0x40) == 0)) {
          *unaff_A3 = *(byte *)(iVar1 + 0xffa20f) | *(byte *)(iVar1 + 0xffa20e) | 4;
        }
        *(undefined1 *)(unaff_A5 + 0x10) = 0;
      }
    }
    else {
      unaff_A6[-0xffffffff000004f8] = 0;
      unaff_A6[-0xffffffff000004f7] = 0;
      unaff_A6[-0x4ff] = unaff_A6[-0x4ff] & 0xbf;
      *(undefined1 *)(unaff_A5 + 0xf + (int)(short)(((ushort)unaff_D7 >> 5) - 5)) = 0;
    }
  }
  return;
}

/* 0x4262E dac_canal */
void dac_canal(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte unaff_D7b;
  undefined4 extraout_A0;
  undefined4 extraout_A0_00;
  undefined4 uVar4;
  char *unaff_A3;
  char *unaff_A4;
  int unaff_A5;
  byte *unaff_A6;
  
  *(byte *)(unaff_A5 + 0x12) = unaff_D7b;
  if ((*unaff_A6 & 0x10) != 0) {
    return;
  }
  if ((unaff_D7b & 4) != 0) {
    unaff_D7b = unaff_D7b - 4;
  }
  unaff_A6[7] = unaff_A6[7] - 1;
  bVar2 = unaff_A6[6] - 1;
  unaff_A6[6] = bVar2;
  if (bVar2 == 0) {
    *unaff_A6 = *unaff_A6 & 0xf0;
    do {
      pbVar1 = *(byte **)(unaff_A6 + 2);
      bVar2 = *pbVar1;
      if (bVar2 < 0xf0) {
        if (bVar2 != 0) {
          bVar3 = bVar2 & 0x7f;
          if ((bVar2 & 0x80) == 0) {
            *unaff_A6 = *unaff_A6 & 0xf7;
            *unaff_A6 = *unaff_A6 | 4;
            *(ushort *)(unaff_A6 + 10) = (ushort)pbVar1[1];
            unaff_A6[6] = bVar3;
            if (unaff_A6[0x18] < bVar3) {
              unaff_A6[7] = bVar3 - unaff_A6[0x18];
            }
            else {
              unaff_A6[7] = 1;
            }
            *(byte **)(unaff_A6 + 2) = pbVar1 + 2;
            unaff_A6[1] = unaff_A6[1] | 0x20;
          }
          else {
            *unaff_A6 = *unaff_A6 | 8;
            *unaff_A6 = *unaff_A6 & 0xfb;
            unaff_A6[6] = bVar3;
            unaff_A6[7] = bVar3;
            *(byte **)(unaff_A6 + 2) = pbVar1 + 1;
          }
          break;
        }
        rotina_4289A();
        uVar4 = extraout_A0;
      }
      else {
        (*(code *)(&tab_comandos_dac +
                  *(short *)(&tab_comandos_dac + (short)((ushort)(byte)(bVar2 + 0x10) * 2))))();
        uVar4 = extraout_A0_00;
      }
      if ((*unaff_A6 & 0x10) != 0) {
        *(undefined4 *)(unaff_A6 + 2) = uVar4;
        return;
      }
      *(undefined4 *)(unaff_A6 + 2) = uVar4;
    } while( true );
  }
  if ((*(byte *)(unaff_A5 + 0xc) & 4) == 0) {
    if ((*(byte *)(unaff_A5 + 0xc) & 2) == 0) goto LAB_00042760;
    bVar2 = unaff_A6[1];
    unaff_A6[1] = bVar2 | 8;
    if ((bVar2 & 8) == 0) {
      unaff_A6[0x70] = 0;
      unaff_A6[0x72] = *(byte *)(unaff_A5 + 8);
      unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
    }
    bVar2 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar2;
    if (bVar2 != 0) goto LAB_00042760;
    unaff_A6[0x70] = unaff_A6[0x72] + unaff_A6[0x70];
    if ((*(byte *)(unaff_A5 + 9) <= unaff_A6[0x70]) &&
       (unaff_A6[0x70] = *(byte *)(unaff_A5 + 9), (*(byte *)(unaff_A5 + 0xc) & 8) == 0)) {
      unaff_A6[0x22] = 0;
      unaff_A6[0x23] = 0;
      unaff_A6[0x24] = 0;
      unaff_A6[0x25] = 0;
      *unaff_A6 = *unaff_A6 | 0x10;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) | 1;
      goto LAB_00042760;
    }
  }
  else {
    bVar2 = unaff_A6[0x71] - 1;
    unaff_A6[0x71] = bVar2;
    if (bVar2 != 0) goto LAB_00042760;
    unaff_A6[0x70] = unaff_A6[0x70] - unaff_A6[0x72];
    if (*(byte *)(unaff_A5 + 9) == unaff_A6[0x70]) {
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xf7;
      *(byte *)(unaff_A5 + 0xc) = *(byte *)(unaff_A5 + 0xc) & 0xfb;
    }
  }
  unaff_A6[0x71] = *(byte *)(unaff_A5 + 10);
  unaff_A6[1] = unaff_A6[1] | 2;
LAB_00042760:
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xfb;
  if ((bVar2 & 4) != 0) {
    bVar2 = unaff_A6[0x17];
    if ((unaff_A6[1] & 0x40) == 0) {
      while( true ) {
        Ram00a11100 = 0x100;
        do {
          bVar3 = DAT_00a11100;
        } while ((bVar3 & 1) != 0);
        bVar3 = DAT_00a01ffd;
        if ((bVar3 & 0x80) == 0) break;
        Ram00a11100 = 0;
      }
      do {
      } while (*unaff_A4 < '\0');
      *unaff_A3 = unaff_D7b + 0xb4;
      do {
      } while (*unaff_A4 < '\0');
      unaff_A3[1] = bVar2 << 6 | bVar2 >> 2;
      Ram00a11100 = 0;
    }
  }
  bVar2 = unaff_A6[1];
  unaff_A6[1] = bVar2 & 0xdf;
  if (((((bVar2 & 0x20) != 0) && ((unaff_A6[1] & 0x40) == 0)) && ((*unaff_A6 & 2) == 0)) &&
     ((((unaff_A6[1] & 8) == 0 || (unaff_A6[0x70] < 0x20)) && (unaff_A6[0x19] == 0)))) {
    Ram00a11100 = 0x100;
    do {
      bVar2 = DAT_00a11100;
    } while ((bVar2 & 1) != 0);
    DAT_00a01fff = unaff_A6[0x14] + 0x80;
    Ram00a11100 = 0;
  }
  return;
}

/* 0x4287A rotina_4287A */
void rotina_4287A(void)

{
  char *in_A0;
  
  (*(code *)(&UNK_0004288e + *(short *)(&UNK_0004288e + (short)((ushort)(byte)(*in_A0 + 0x10) * 2)))
  )();
  return;
}

/* 0x4289A rotina_4289A */
void rotina_4289A(void)

{
  int unaff_A5;
  byte *unaff_A6;
  
  if ((*(int *)(unaff_A6 + 0x22) != 0) && ((*(byte *)(unaff_A5 + 0xc) & 0x10) == 0)) {
    return;
  }
  *unaff_A6 = *unaff_A6 | 0x10;
  return;
}

/* 0x428B6 rotina_428B6 */
void rotina_428B6(void)

{
  char cVar1;
  byte bVar2;
  char *in_A0;
  char *unaff_A4;
  int unaff_A6;
  
  cVar1 = in_A0[1];
  if ((*(byte *)(unaff_A6 + 1) & 0x40) == 0) {
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar2 = DAT_00a11100;
      } while ((bVar2 & 1) != 0);
      bVar2 = DAT_00a01ffd;
      if ((bVar2 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
    } while (*unaff_A4 < '\0');
    *unaff_A4 = *in_A0;
    do {
    } while (*unaff_A4 < '\0');
    unaff_A4[1] = cVar1;
    Ram00a11100 = 0;
  }
  return;
}
