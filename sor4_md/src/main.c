// Streets of Rage 4 para Mega Drive: campanha completa. Trabalho academico; arte e musica (c) Dotemu / Lizardcube / Guard Crush / SEGA
#include "jogo.h"
int main(bool frio)
{
    video_liga(); som_liga(); JOY_init(); JOY_setSupport(PORT_1, JOY_SUPPORT_6BTN); JOY_setSupport(PORT_2, JOY_SUPPORT_6BTN);
    sem = 0x5A17; nivel = 1; ne0 = 1; com(0);
    abertura();
    while (1) { if (tela_titulo()) demonstra(); else { tela_selecao(); jogo(); } }
    return 0;
}
