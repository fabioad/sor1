/* Menu principal e painel
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/11_menu_painel.asm */

/* 0x14B38 rotina_14B38 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_14B38(void)

{
  rotina_14B4A();
  rotina_14B4A();
  rotina_14B4A();
  desenha_mapa_soma_d1();
  return;
}

/* 0x14B4A rotina_14B4A */
void rotina_14B4A(void)

{
  desenha_mapa_soma_d1();
  return;
}

/* 0x14BB0 rotina_14BB0 */
void rotina_14BB0(void)

{
  uint uVar1;
  short sVar2;
  
  tiles_por_numero();
  paleta_carrega();
  enigma();
  uVar1 = 3;
  sVar2 = 3;
  do {
    if ((char)uVar1 != '\0') {
      uVar1 = desenha_mapa_direto();
    }
    uVar1 = uVar1 << 0x18 | uVar1 >> 8;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x14D08 rotina_14D08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_14D08(void)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)&UNK_00014d38;
  _DAT_ffffff1a = 0;
  if ((DAT_fffff70a & 0x10) != 0) {
    puVar2 = (ushort *)&UNK_00000846;
    _DAT_ffffff1a = 0xffff;
    if (_DAT_fffff61e != 4) {
      _DAT_fffff61e = 0;
    }
  }
  DAT_fffff500 = 1;
  do {
    uVar1 = *puVar2;
    *(ushort *)((short)(((*puVar2 & 0x100) >> 3 | *puVar2 >> 0xc | *puVar2 & 0x10) * 2) + -0x600) =
         uVar1 & 0xeee;
    puVar2 = puVar2 + 1;
  } while ((uVar1 & 1) == 0);
  return;
}
