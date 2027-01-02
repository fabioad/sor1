// Cenario em anel, camera, painel e montagem dos sprites
#include "jogo.h"
#ifndef PERF
#define mede(n)
#endif
s16 camx, camy, cam_e, cam_d, alvo_y;
s16 s_bg1x, s_bg1y, s_bg2x, s_bg2y;
u16 g_src, g_bk, g_dst, g_tam, g_vr, g_orc, g_col, g_lt, g_lin, g_ce, g_noam, g_ltc, fq[40 * 4], fq_n, lt_src[34], lt_bk[34], lt_vr[34], lt_n, mcol[32], mlin[64];
u16 cg_f[96], cg_n, s_luz;
u16 cn[128], cn_bk, bcol[416], l_ct[460], l_cb[460], l_wt[460], l_wb[460]; u8 d_fase[1600], seg[19 * 38];
u16 seg_i[5], seg_a[5], seg_z[5], n_seg, *bg, bg_n;
u16 d_n, d_o[ND + 1], d_k[ND], d_t[ND], d_x[ND], d_y[ND], d_f[ND];
u16 mapa3[256 + 128], painel_sujo, msg_suja, comb_suja, tremor, zona;
u8 ht_tm[6], ht_bg2[12];
u16 ce, lt, bgpasso, celt[24], f_x, f_y, *f_bg;
const s16 treme[8] = {0, 3, -2, 2, -3, 1, -1, 2};
// o 816-tcc erra (u32)p >> 16: o banco sai da segunda palavra do ponteiro
u16 banco(const u8 *p) { u16 *q; q = (u16 *)&p; return q[1] & 0xFF; }
void copia(const u8 *src, u16 tam, u16 vram)
{
    g_src = (u16)src; g_bk = banco(src) | 0x8000; g_tam = tam; g_vr = vram; fila();
}
void copia_b(u16 e, u16 b, u16 tam, u16 vram) { g_src = e; g_bk = b | 0x8000; g_tam = tam; g_vr = vram; fila(); }
// pedidos de cores: ate 12 por quadro (8 bytes cada)
void cores_b(u16 e, u16 b, u16 pos, u16 tam) { u16 *q; if (cg_n >= 96) return; q = cg_f + (cg_n >> 1); q[0] = e; q[1] = b; q[2] = pos; q[3] = tam; cg_n += 8; }
void cores(const u8 *src, u16 pos, u16 tam) { cores_b((u16)src, banco(src), pos, tam); }
void traz_b(u16 e, u16 b, u16 *dest, u16 tam) { g_src = e; g_bk = b; g_tam = tam; g_vr = (u16)dest; traz(); }
// ---- painel: mapa3 tem 4 linhas do painel, 4 de sobra e 4 de mensagem (linhas 4 a 7 do campo)
void painel_texto(u16 pos, const char *s, u16 pal)
{
    while (*s) { mapa3[pos] = 0x2000 + 384 - 32 + (*s & 0xff) + (pal << 10); pos++; s++; }
    if (pos <= 128) painel_sujo = 1; else msg_suja = 1;
}
void painel_limpa(u16 pos, u16 n)
{
    if (pos < 128) painel_sujo = 1; else msg_suja = 1;
    while (n) { mapa3[pos] = 0x2000 + 384; pos++; n--; }
}
const u16 dezenas[5] = {10000, 1000, 100, 10, 1};
void painel_num(u16 pos, u16 v, u16 dig, u16 pal)
{
    u16 i, d;
    for (i = 5 - dig; i < 5; i++) { d = 0; while (v >= dezenas[i]) { v -= dezenas[i]; d++; } mapa3[pos] = 0x2000 + 384 + 16 + d + (pal << 10); pos++; }
    painel_sujo = 1;
}
// barra de n tiles; v = pontos cheios (0 a 8n), v2 = pontos recuperaveis (mais escuros)
void painel_barra(u16 pos, u16 v, u16 n, u16 v2, u16 pal)
{
    u16 q, p;
    while (n) {
        p = pal;
        if (v >= 8) { q = 8; v -= 8; } else if (v) { q = v; v = 0; } else if (v2) { q = 8; p = 3; } else q = 0;
        if (v2 >= 8) v2 -= 8; else v2 = 0;
        mapa3[pos] = 0x2000 + 384 + TH_BARRA + q + (p << 10); pos++; n--;
    }
    painel_sujo = 1;
}
void painel_go(u16 liga)
{
    u16 x, y, t, p;
    t = 0x2000 + 384 + TH_GO + (1 << 10); p = 128 + 25;
    for (y = 0; y < 3; y++) { for (x = 0; x < 6; x++) { mapa3[p + x] = liga ? t : 0x2000 + 384; t++; } p += 32; }
    msg_suja = 1;
}
// ---- fundo distante
// cada cena tem uma lista de fundos: a partir de x, velocidade/8, deslocamentos, tiles, mapas+paleta, tamanho dos tiles
enum { BG_X, BG_M, BG_BX, BG_BY, BG_TE, BG_TB, BG_ME, BG_MB, BG_TAM, BG_LZ };
void fundo_pos(void)
{
    s16 q; u16 m, v;
    if (!bg_n || (camx == f_x && camy == f_y && bg == f_bg)) return;
    f_x = camx; f_y = camy; f_bg = bg;
    m = bg[BG_M]; q = 0; v = camx;
    if (m & 4) q += v >> 1; if (m & 2) q += v >> 2; if (m & 1) q += v >> 3;
    s_bg2x = q + bg[BG_BX];
    q = 0; v = camy;
    if (m & 4) q += v >> 1; if (m & 2) q += v >> 2; if (m & 1) q += v >> 3;
    q += bg[BG_BY]; if (q < 0) q = 0; if (q > 32) q = 32;
    s_bg2y = q - 33;
}
// paletas do cenario: cada uma das 5 tem uma lista de trechos (lugar, coluna inicial, coluna final, 16 cores)
void paleta_trecho(u16 l)
{
    u16 i; u16 *q;
    q = (u16 *)seg; seg_a[l] = 0;
    for (i = 0; i < n_seg; i++) {
        if (q[0] == l) { if (q[2] >= ce) { seg_z[l] = q[2]; cores_b((u16)(q + 3), 0x7E, 32 + (l << 4), 32); return; } seg_a[l] = q[2] + 1; }
        q += 19;
    }
    seg_z[l] = 0xFFFF;
}
// 4 paletas de 4 cores do painel: letras, vida (amarelo), vida do inimigo (vermelho), vida a recuperar (verde)
#define RGB5(r, g, b) ((r) | ((g) << 5) | ((b) << 10))
const u16 pal_painel[16] = {0, RGB5(31, 31, 31), RGB5(22, 25, 31), RGB5(15, 19, 29), 0, RGB5(31, 29, 9), RGB5(31, 20, 2), RGB5(11, 4, 3), 0, RGB5(31, 11, 7), RGB5(24, 3, 5), RGB5(9, 3, 6), 0, RGB5(25, 31, 13), RGB5(10, 26, 8), RGB5(4, 18, 9)};
const u8 *const rosto[5] = {d_rosto_axel, d_rosto_blaze, d_rosto_cherry, d_rosto_floyd, d_rosto_adam};
// dois jogadores: os retratos vem aos pares, com uma paleta so (ferramentas/dois.py); o do segundo fica nos 16 tiles que sobram da VRAM
const u8 par0[5] = {0, 5, 9, 12, 14};
void retratos(void)
{
    u16 a, b, e, t, i;
    a = jogador; b = jogador2; t = a > b; if (t) { a = jogador2; b = jogador; }
    i = par0[a] + b - a; e = E_ROSTOS2; while (i) { e += 1056; i--; }
    i = t ? e : e + 512; if (t) e += 512;
    copia_b(e, B_ROSTOS2, 512, 0x6F00); copia_b(i, B_ROSTOS2, 256, 0x7F80); copia_b(i + 256, B_ROSTOS2, 256, 0x7780); if (t) e -= 512;
    cores_b(e + 1024, B_ROSTOS2, 16, 32);
}
// le a cena n: cabecalho, limites, trechos de paleta e roteiro vao para a WRAM
void cena_le(u16 n)
{
    u16 *q; u16 i, t;
    q = (u16 *)d_cenas + (n << 1); g_dst = 0x1000; g_src = q[0]; g_bk = q[1]; abre_lz(); cn_bk = 0x7F; traz_b(0x1000, cn_bk, cn, 256);
    t = cn[C_NC] << 1; i = cn[C_LIM];
    traz_b(i, cn_bk, l_ct, t); i += t; traz_b(i, cn_bk, l_cb, t); i += t; traz_b(i, cn_bk, l_wt, t); i += t; traz_b(i, cn_bk, l_wb, t);
    t = cn[C_NC]; for (i = t; i < t + 4; i++) { l_ct[i] = l_ct[t - 1]; l_cb[i] = l_cb[t - 1]; l_wt[i] = l_wt[t - 1]; l_wb[i] = l_wb[t - 1]; }
    n_seg = cn[C_NSEG]; traz_b(cn[C_SEG], cn_bk, (u16 *)seg, n_seg * 38);
    traz_b(cn[C_ROT], cn_bk, (u16 *)d_fase, cn[C_NROT]);
    bg_n = cn[C_NBG]; bg = cn + 48; q = bg;
    for (i = 0; i < bg_n; i++) {                 // fundos comprimidos: ficam abertos depois da cena
        if (q[BG_LZ] & 1) { g_src = q[BG_TE]; g_bk = q[BG_TB]; q[BG_TE] = g_dst; q[BG_TB] = 0x7F; abre_lz(); }
        if (q[BG_LZ] & 2) { g_src = q[BG_ME]; g_bk = q[BG_MB]; q[BG_ME] = g_dst; q[BG_MB] = 0x7F; abre_lz(); }
        q += 10;
    }
}
void cena_comeca(void)
{
    u16 i; s16 t; const u8 *r;
    REG_BGMODE = 0x09; REG_OBSEL = 0x02; REG_BG1SC = 0x39; REG_BG2SC = 0x71; REG_BG3SC = 0x78; REG_BG12NBA = 0x60; REG_BG34NBA = 0x07;
    REG_CGWSEL = 0; REG_CGADSUB = 0; REG_TS = 0; REG_W12SEL = 0; REG_W34SEL = 0; REG_WOBJSEL = 0; REG_TMW = 0; REG_BG3HOFS = 0; REG_BG3HOFS = 0; REG_BG3VOFS = dois ? 255 : 254; REG_BG3VOFS = 255; REG_MOSAIC = 0;
    for (i = 0; i < 24; i++) celt[i] = ((i & 7) << 1) + ((i & 24) << 2);      // tile de cada celula 16x16, 8 por faixa
    f_x = 0x7FFF; fq_n = 0; lt_n = 0; cg_n = 0; zona = 0; g_noam = 512; bgpasso = 0; tremor = 0;
    for (i = 0; i < 384; i++) mapa3[i] = 0x2000 + 384;
    copia(d_hud, 1792, 0x7C00); descarrega();
    for (i = 0; i < 4; i++) { g_src = (u16)mapa3; g_bk = 0x807E; g_tam = 512; g_vr = 0x7800 + (i << 8); fila(); }
    descarrega();
    for (i = 0; i < 32; i++) mcol[i] = 0;
    for (i = 0; i < 64; i++) { g_src = (u16)mcol; g_bk = 0x807E; g_tam = 64; g_vr = 0x7000 + (i << 5); fila(); if ((i & 31) == 31) descarrega(); }
    if (bg_n) {                                  // o fundo que vale na camera inicial
        while (zona + 1 < bg_n && camx >= (s16)bg[10 + BG_X]) { zona++; bg += 10; }
        copia_b(bg[BG_TE], bg[BG_TB], bg[BG_TAM], 0x6000); i = bg[BG_ME]; copia_b(i, bg[BG_MB], 1792, 0x7000); copia_b(i + 2048, bg[BG_MB], 1792, 0x7400); cores_b(i + 4096, bg[BG_MB], 112, 32);
    } else { copia_b((u16)mcol, 0x7E, 32, 0x6000); }
    copia(d_fixos, 5120, 0x5600); descarrega();
    if (cn[C_GRAN]) { copia(d_granada, 64, 0x5AE0); copia(d_granada + 64, 64, 0x5BE0); }
    cores((const u8 *)pal_painel, 0, 32);
    if (dois) retratos(); else { r = rosto[jogador]; copia(r, 512, 0x6F00); cores(r + 512, 16, 32); } descarrega();
    for (i = 0; i < 16; i++) { mlin[i] = 0x2000 + 240 + i + (1 << 10); mlin[16 + i] = 0x2000 + (i < 8 ? 504 : 368) + i + (1 << 10); }
    if (dois) for (i = 0; i < 4; i++) { g_src = (u16)mlin + 32 + (i << 3); g_bk = 0x807E; g_tam = 8; g_vr = 0x739C + (i << 5); fila(); }
    for (i = 0; i < 4; i++) { g_src = (u16)mlin + (i << 3); g_bk = 0x807E; g_tam = 8; g_vr = 0x7380 + (i << 5); fila(); } descarrega();
    if (dois) cores(d_pals + ((jogador == jogador2 ? PAL_2 + jogador2 : jogador2) << 5), 160, 32);
    cores(d_pals + (jogador << 5), 128, 32); cores(d_pobj, 144, 32); cores(d_pobj + 32, 224, 64); descarrega();
    // camera ja no lugar do jogador
    t = at[0].x >> 4; t -= 128; if (t > (s16)(cn[C_NC] << 3) - 256) t = (cn[C_NC] << 3) - 256; if (t < 0) t = 0; camx = t;
    i = (camx + 128) >> 3; t = (at[0].y >> 4) - 134; if (t < (s16)l_ct[i]) t = l_ct[i]; if (t > (s16)l_cb[i]) t = l_cb[i]; camy = t;
    ce = camx >> 3; lt = camy >> 3; g_lt = lt;
    for (i = 0; i < 5; i++) { seg_z[i] = 0xFFFF; seg_a[i] = 0; paleta_trecho(i); } descarrega();
    for (i = 0; i < 34; i++) { g_col = ce + i; if (g_col < cn[C_NC]) coluna(); descarrega(); }
    ht_tm[0] = 32; ht_tm[1] = 0x06; ht_tm[2] = 1; ht_tm[3] = 0x17; ht_tm[4] = 0;
    for (i = 0; i < 12; i++) ht_bg2[i] = 0;
    ht_bg2[0] = 32; ht_bg2[3] = 223; ht_bg2[5] = 1;
    *(vuint8 *)0x4330 = 0; *(vuint8 *)0x4331 = 0x2C; *(vuint16 *)0x4332 = (u16)ht_tm; *(vuint8 *)0x4334 = 0x7E;
    *(vuint8 *)0x4340 = 3; *(vuint8 *)0x4341 = 0x0F; *(vuint16 *)0x4342 = (u16)ht_bg2; *(vuint8 *)0x4344 = 0x7E;
    s_bg1x = camx; s_bg1y = camy - 33; fundo_pos();
    REG_HDMAEN = 0x18;
}
// rola o anel ate a camera; no maximo uma coluna e uma linha por quadro
void rola(void)
{
    u16 c, l, m;
    c = camx >> 3; l = camy >> 3; m = ce;
    if (c > ce) { g_col = ce + 34; ce++; if (g_col < cn[C_NC]) { g_lt = lt; coluna(); g_orc -= 900; } }
    else if (c < ce) { ce--; g_col = ce; g_lt = lt; coluna(); g_orc -= 900; }
    if (l > lt) { g_lin = lt + 26; lt++; if (g_lin < cn[C_NL]) { g_ce = ce; linha(); g_orc -= 1700; } }
    else if (l < lt) { lt--; g_lin = lt; g_ce = ce; linha(); g_orc -= 1700; }
    if (ce != m) for (l = 0; l < 5; l++) if (ce > seg_z[l] || ce < seg_a[l]) paleta_trecho(l);
}
void camera(void)
{
    s16 a, t, b, y; u16 c;
    if (dois && ae[0] != VAGO && ae[1] != VAGO) {        // o meio dos dois
        a = ((ax[0] + ax[1]) >> 1) - 128; a += at[0].dir ? -10 : 10; a += at[1].dir ? -10 : 10;
        y = (ay[0] + ay[1]) >> 1;
    } else { c = dois && ae[0] == VAGO; a = (at[c].x >> 4) - 128; if (at[c].dir) a -= 20; else a += 20; y = at[c].y >> 4; }
    if (a < cam_e) a = cam_e;
    if (a > cam_d) a = cam_d;
    a -= camx;
    if (a) {
        t = a >> 4; if (t == 0) t = 1; if (a < 0 && t > -1) t = -1; if (t > 4) t = 4; if (t < -4) t = -4;
        if (dois && ae[0] != VAGO && ae[1] != VAGO) {    // ninguem fica para tras: a tela para quando o outro chega na borda
            b = camx + t;
            if (t > 0) { if (b > ax[0] - 12 || b > ax[1] - 12) t = 0; } else if (b < ax[0] - 244 || b < ax[1] - 244) t = 0;
        }
        camx += t;
    }
    if (camx < 0) camx = 0;
    c = (camx + 128) >> 3;
    t = (s16)l_ct[c]; b = (s16)l_cb[c]; a = y - 134;
    if (a < t) a = t;
    if (a > b) a = b;
    a -= camy;
    if (a) { t = a >> 3; if (t == 0) t = 1; if (a < 0 && t > -1) t = -1; if (t > 4) t = 4; if (t < -4) t = -4; camy += t; }
}
// troca de fundo no meio da cena, um pedaco por quadro; os pontos de troca ficam onde o fundo nao aparece
void troca_zona(void)
{
    u16 z, e, b;
    if (bgpasso) {
        if (g_orc < 3000) return;
        z = (bgpasso - 1) << 9; e = bg[BG_ME]; b = bg[BG_MB];
        if (z < bg[BG_TAM]) { copia_b(bg[BG_TE] + z, bg[BG_TB], 512, 0x6000 + (z >> 1)); g_orc -= 560; bgpasso++; return; }
        if (bgpasso < 32) bgpasso = 32;
        if (bgpasso == 32) copia_b(e, b, 896, 0x7000);
        else if (bgpasso == 33) copia_b(e + 896, b, 896, 0x71C0);
        else if (bgpasso == 34) copia_b(e + 2048, b, 896, 0x7400);
        else if (bgpasso == 35) copia_b(e + 2944, b, 896, 0x75C0);
        else { cores_b(e + 4096, b, 112, 32); bgpasso = 0; return; }
        g_orc -= 940; bgpasso++; return;
    }
    if (zona + 1 < bg_n && camx >= (s16)bg[10 + BG_X]) { zona++; bg += 10; bgpasso = 1; }
    else if (zona && camx < (s16)bg[BG_X] - 8) { zona--; bg -= 10; bgpasso = 1; }
}
void cena_quadro(void)
{
    s16 t;
    g_orc = 4500 - gasto; gasto = 0; fundo_pos(); rola(); troca_zona();
    if (painel_sujo) { g_src = (u16)mapa3; g_bk = 0x807E; g_tam = 256; g_vr = 0x7800; fila(); painel_sujo = 0; g_orc -= 300; }
    if (msg_suja) { g_src = (u16)mapa3 + 256; g_bk = 0x807E; g_tam = 512; g_vr = 0x7880; fila(); msg_suja = 0; g_orc -= 560; }
    else if (comb_suja) { g_src = (u16)mapa3 + 320; g_bk = 0x807E; g_tam = 64; g_vr = 0x78A0; fila(); g_orc -= 90; }
    comb_suja = 0;
    mede(9); fila_poses(); mede(10); monta_oam(); mede(11);
    t = 0; if (tremor) { tremor--; t = treme[tremor & 7]; }
    s_bg1x = camx; s_bg1y = camy - 33 + t;
}
