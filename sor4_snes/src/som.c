// Musica e efeitos (SNESMOD; spcFlush da lib retorna errado quando ha mensagens na fila, por isso nao e usada). musicas/m00_efeitos.it guarda 9 efeitos comuns, 4 vozes e 1 grito por personagem e o grito das inimigas; 15 (16 com dois jogadores) ficam na memoria do SPC de cada vez.
#include "jogo.h"
#include "bancos.h"
u16 voz_p, voz_2, ult_ef, ult_t;
u16 toc_m, tocando, m_ini;
// numeros: ferramentas/trilha.py
#include "musicas.h"
// efeito S_* -> posicao carregada, altura (1 = 4 kHz) e volume
const u16 ef_pos[24] = {0, 0, 0, 1, 2, 0, 3, 4, 5, 6, 9, 3, 7, 10, 11, 12, 8, 8, 3, 5, 6, 2, 13, 14};
const u16 ef_alt[24] = {0, 4, 3, 3, 3, 2, 2, 2, 3, 3, 2, 3, 2, 2, 2, 2, 2, 3, 1, 4, 3, 4, 2, 2};
const u16 ef_vol[24] = {0, 8, 11, 13, 15, 13, 14, 14, 12, 12, 11, 8, 12, 15, 12, 15, 13, 11, 15, 9, 12, 14, 15, 12};
void som_liga(void) { tocando = 0; m_ini = 0; spcBoot(); POE_BANCOS }
void som_vozes(u16 p) { voz_p = p; }
void som_vozes2(u16 p) { voz_2 = p; }
void carrega_efeitos(void)
{
    u16 i, b;
    for (i = 0; i < 9; i++) spcLoadEffect(i);
    if (dois) {                                  // dois jogadores: duas vozes e o grito de cada, o maximo que cabe (16 efeitos)
        b = voz_p; for (i = 0; i < 2; i++) { spcLoadEffect(9 + (b << 2)); spcLoadEffect(11 + (b << 2)); spcLoadEffect(29 + b); b = voz_2; }
        spcLoadEffect(34); return;
    }
    b = 9 + (voz_p << 2);
    for (i = 0; i < 4; i++) spcLoadEffect(b + i);
    spcLoadEffect(29 + voz_p); spcLoadEffect(34);
}
void toca_mod(u16 n)
{
    u16 k;
    if (tocando) { spcSetModuleVolume(0); for (k = 0; k < 4; k++) { spcProcess(); WaitForVBlank(); } }    // sem isto o "stop" as vezes deixa uma nota presa
    tocando = 1; spcStop(); spcLoad(n); carrega_efeitos(); spcSetModuleVolume(220); spcPlay(m_ini); m_ini = 0;
}
// OVERFLOW (Diva): a luta comeca no compasso 9, como no SoR4; antes disso a faixa e quase muda
void musica(u16 n) { toc_m = n; if (n == 31) m_ini = 2; toca_mod(n); }
void som_fase(void) { }
void musica_some(void) { spcFadeModuleVolume(0, 8); }
void toca(u16 n)
{
    u16 p;
    if (n == ult_ef && ult_t) return;            // o mesmo som duas vezes no mesmo instante
    ult_ef = n; ult_t = 3; p = ef_pos[n];
    if (dois && p > 8) { if (p == 14) p = 15; else { p = p == 13 ? 11 : p == 9 ? 9 : 10; if (cj) p += 3; } }
    spcEffect(ef_alt[n], p, (ef_vol[n] << 4) + 8);
}
void toca_i(u16 n) { if (n != S_GRITO && n != S_SOCO && n != S_GRITAO && n != S_PULO) toca(n); }
void som_quadro(void) { if (ult_t) ult_t--; spcProcess(); }
