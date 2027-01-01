// Streets of Rage 4 para SNES: fase 1-1. Trabalho academico; arte e musica (c) Dotemu / Lizardcube / Guard Crush / SEGA
#include "jogo.h"
int main(void)
{
    u16 *p;
    setScreenOff();
    for (p = &jogador; p <= &pausado; p++) *p = 0;      // o crt0 nao zera as variaveis do C
    ult_ef = 0; ult_t = 0; voz_p = 0;
    s_luz = 0x80; fq_n = 0; lt_n = 0; cg_tam = 0;
    som_liga(); nivel = 1; sem = 0x5A17;
    nmiSet(nmi_jogo);
    while (1) { tela_titulo(); tela_selecao(); jogo(); }
    return 0;
}
