// Musica e efeitos (SNESMOD; spcFlush da lib retorna errado quando ha mensagens na fila, por isso nao e usada). musicas/m00_efeitos.it guarda 9 efeitos comuns e 4 vozes por personagem; 13 ficam na memoria do SPC de cada vez.
#include "jogo.h"
#include "bancos.h"
u16 voz_p, ult_ef, ult_t;
const u16 mod[6] = {1, 2, 3, 4, 11, 12};
const char *const nome_musica[] = {"MAIN THEME", "CHARACTER SELECT", "THE STREETS", "THEY'RE BACK", "THE COMMISSIONER", "NORA", "BARBON", "SHIVA", "25 YEARS AGO", "MR. Y", "STAGE CLEAR", "GAME OVER"};
const u16 num_musicas = 12;
// efeito S_* -> posicao carregada, altura (1 = 4 kHz) e volume
const u16 ef_pos[22] = {0, 0, 0, 1, 2, 0, 3, 4, 5, 6, 9, 3, 7, 10, 11, 12, 8, 8, 3, 5, 6, 2};
const u16 ef_alt[22] = {0, 4, 3, 3, 3, 2, 2, 2, 3, 3, 2, 3, 2, 2, 2, 2, 2, 3, 1, 4, 3, 4};
const u16 ef_vol[22] = {0, 8, 11, 13, 15, 13, 14, 14, 12, 12, 11, 8, 12, 15, 12, 15, 13, 11, 15, 9, 12, 14};
void som_liga(void) { spcBoot(); POE_BANCOS }
void som_vozes(u16 p) { voz_p = p; }
void carrega_efeitos(void)
{
    u16 i, b;
    for (i = 0; i < 9; i++) spcLoadEffect(i);
    b = 9 + (voz_p << 2);
    for (i = 0; i < 4; i++) spcLoadEffect(b + i);
}
void toca_mod(u16 n)
{
    spcStop(); spcLoad(n); carrega_efeitos(); spcSetModuleVolume(n == 3 || n == 4 ? 150 : 200); spcPlay(0);
}
void musica(u16 n) { toca_mod(mod[n]); }
void som_fase(void) { }
void musica_some(void) { spcFadeModuleVolume(0, 8); }
void toca(u16 n)
{
    if (n == ult_ef && ult_t) return;            // o mesmo som duas vezes no mesmo instante
    ult_ef = n; ult_t = 3;
    spcEffect(ef_alt[n], ef_pos[n], (ef_vol[n] << 4) + 8);
}
void toca_i(u16 n) { if (n != S_GRITO && n != S_SOCO && n != S_GRITAO && n != S_PULO) toca(n); }
void som_quadro(void) { if (ult_t) ult_t--; spcProcess(); }
