/* Tela 01_sega - decompilado pelo Ghidra, serve de apoio ao codigo.asm */

/* 0x08EAC sega_init */
void sega_init(void)

{
  short sVar1;
  
  _DAT_00c00004 = CONCAT22(_DAT_ffffff48,DAT_00c00004_2);
  sub_07fb8();
  sVar1 = 0x1fa;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _modo_vblank = 0;
  paleta_carrega();
  arte_carrega();
  mapa_enigma_carrega();
  mapa_cru_carrega();
  if ((DAT_ffffff44 & 0x80) != 0) {
    _DAT_00c00004 = 0x45b40003;
    _DAT_00c00000 = 0x27d427cd;
    _DAT_fffff422 = 0xeee;
  }
  _DAT_fffffb02 = 0x28;
  _passos_fade = 0x40;
  _DAT_fffffb00 = 0;
  _DAT_fffffb0a = 0;
  som_driver_carrega();
  sub_10526();
  _DAT_00c00004 = CONCAT22(_DAT_ffffff46,DAT_00c00004_2);
  _modo = _modo + 2;
  return;
}

/* 0x08F44 sega_loop */
void sega_loop(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uint)*(ushort *)(_DAT_fffffb0a + 0x8f52))();
  return;
}

/* 0x08F58  */
byte sub_08f58(void)

{
  byte bVar1;
  undefined1 in_ZF;
  
  bVar1 = sega_ciclo_paleta();
  if ((bool)in_ZF) {
    _temporizador = 0x40;
    _DAT_fffffb0a = 2;
    return bVar1;
  }
  if (controle1_b == '\0') {
    bVar1 = controle2_aperta | controle1_aperta;
    if (-1 < (char)(controle2_aperta | controle1_aperta)) {
      return bVar1;
    }
    _DAT_fffffb0a = 4;
    return bVar1;
  }
  return bVar1;
}

/* 0x08F7C  */
short sub_08f7c(void)

{
  if (_temporizador == 0) {
    _DAT_fffffb0a = 4;
    return _temporizador;
  }
  return _temporizador;
}

/* 0x08F8A  */
void sub_08f8a(void)

{
  undefined1 in_ZF;
  
  fade_para_preto();
  if ((bool)in_ZF) {
    _modo = 4;
  }
  return;
}

/* 0x08F98 sega_ciclo_paleta */
short sega_ciclo_paleta(void)

{
  int iVar1;
  
  _DAT_fffffb00 = _DAT_fffffb00 + 1;
  if ((_DAT_fffffb00 & 3) == 0) {
    _DAT_fffffb02 = _DAT_fffffb02 + -2;
  }
  paleta_suja = 1;
  iVar1 = (int)_DAT_fffffb02;
  uRamfffff404 = *(undefined4 *)(iVar1 + 0x7224c);
  uRamfffff408 = *(undefined4 *)(iVar1 + 0x72250);
  uRamfffff40c = *(undefined4 *)(iVar1 + 0x72254);
  uRamfffff410 = *(undefined4 *)(iVar1 + 0x72258);
  uRamfffff414 = *(undefined4 *)(iVar1 + 0x7225c);
  _DAT_fffff418 = *(undefined2 *)(iVar1 + 0x72260);
  return _DAT_fffffb02;
}
