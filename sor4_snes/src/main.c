// Streets of Rage 4 para SNES: campanha completa. Trabalho academico; arte e musica (c) Dotemu / Lizardcube / Guard Crush / SEGA
#include "jogo.h"
int main(void)
{
    u16 *p; u16 a, b;
    setScreenOff();
    a = segredo; b = demo_n;                            // ficam na RAM quando a demonstracao volta para a tela SEGA
    for (p = &jogador; p <= &pausado; p++) *p = 0;      // o crt0 nao zera as variaveis do C
    if (a == ABERTO) segredo = a; if (b < 5) demo_n = b;
    ult_ef = 0; ult_t = 0; voz_p = 0; voz_2 = 0; ne0 = 1; nmax = NA;
    s_luz = 0x80; fq_n = 0; lt_n = 0; cg_n = 0;
    som_liga(); nivel = 1; sem = 0x5A17;
    nmiSet(nmi_jogo);
    estagio = 0;
    while (1) { if (tela_titulo()) demonstra(); else { tela_selecao(); jogo(); } }
    return 0;
}
