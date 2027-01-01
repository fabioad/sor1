// Cenario em anel, camera, painel e montagem dos sprites
#include "jogo.h"
#ifndef PERF
#define mede(n)
#endif
s16 camx, camy, cam_e, cam_d, alvo_y;
s16 s_bg1x, s_bg1y, s_bg2x, s_bg2y;
u16 g_src, g_bk, g_tam, g_vr, g_orc, g_col, g_lt, g_lin, g_ce, g_noam, g_ltc, fq[40 * 4], fq_n, lt_src[34], lt_bk[34], lt_vr[34], lt_n, mcol[32], mlin[64];
u16 cg_tam, cg_src, cg_bk, cg_ad, s_luz;
u16 d_n, d_o[ND + 1], d_k[ND], d_t[ND], d_x[ND], d_y[ND], d_f[ND];
u16 mapa3[256 + 128], painel_sujo, msg_suja, tremor, zona;
u8 ht_tm[6], ht_bg2[12];
u16 ce, lt, bgpasso;
const s16 treme[8] = {0, 3, -2, 2, -3, 1, -1, 2};
// o 816-tcc erra (u32)p >> 16: o banco sai da segunda palavra do ponteiro
u16 banco(const u8 *p) { u16 *q; q = (u16 *)&p; return q[1] & 0xFF; }
void copia(const u8 *src, u16 tam, u16 vram)
{
    g_src = (u16)src; g_bk = banco(src) | 0x8000; g_tam = tam; g_vr = vram; fila();
}
void cores(const u8 *src, u16 pos, u16 tam) { cg_src = (u16)src; cg_bk = banco(src); cg_ad = pos; cg_tam = tam; }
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
void fundo_pos(void)
{
    s16 q;
    if (zona == 0) { s_bg2x = ((camx - 1238) >> 3) + 128; q = ((camy - 17) >> 2) + 14; }
    else { s_bg2x = ((camx - 3021) >> 2) + 172; q = ((camy - 321) >> 2) + 10; }
    s_bg2y = q - 33;
}
void zona_cores(void)
{
    if (zona) cores(d_pal_bg1b, 32, 160); else cores(d_pal_bg1a, 32, 160);
}
// 4 paletas de 4 cores do painel: letras, vida (amarelo), vida do inimigo (vermelho), vida a recuperar (verde)
#define RGB5(r, g, b) ((r) | ((g) << 5) | ((b) << 10))
const u16 pal_painel[16] = {0, RGB5(31, 31, 31), RGB5(22, 25, 31), RGB5(15, 19, 29), 0, RGB5(31, 29, 9), RGB5(31, 20, 2), RGB5(11, 4, 3), 0, RGB5(31, 11, 7), RGB5(24, 3, 5), RGB5(9, 3, 6), 0, RGB5(25, 31, 13), RGB5(10, 26, 8), RGB5(4, 18, 9)};
const u8 *const rosto[5] = {d_rosto_axel, d_rosto_blaze, d_rosto_cherry, d_rosto_floyd, d_rosto_adam};
void cena_comeca(void)
{
    u16 i; const u8 *r;
    REG_BGMODE = 0x09; REG_OBSEL = 0x02; REG_BG1SC = 0x39; REG_BG2SC = 0x71; REG_BG3SC = 0x78; REG_BG12NBA = 0x60; REG_BG34NBA = 0x07;
    REG_CGWSEL = 0; REG_CGADSUB = 0; REG_TS = 0; REG_W12SEL = 0; REG_W34SEL = 0; REG_WOBJSEL = 0; REG_TMW = 0; REG_BG3HOFS = 0; REG_BG3HOFS = 0; REG_BG3VOFS = 254; REG_BG3VOFS = 255; REG_MOSAIC = 0;
    fq_n = 0; lt_n = 0; cg_tam = 0; zona = 0; g_noam = 512; bgpasso = 0; tremor = 0;
    for (i = 0; i < 384; i++) mapa3[i] = 0x2000 + 384;
    copia(d_hud, 1792, 0x7C00); descarrega();
    for (i = 0; i < 4; i++) { g_src = (u16)mapa3; g_bk = 0x807E; g_tam = 512; g_vr = 0x7800 + (i << 8); fila(); }
    descarrega();
    copia(d_bg2a, 7680, 0x6000); copia(d_bg2a_map, 2048, 0x7000); copia(d_bg2a_map + 2048, 2048, 0x7400); copia(d_fixos, 5120, 0x5600); descarrega();
    cores(d_pal_bg2a, 112, 32); descarrega();
    zona_cores(); descarrega();
    cores((const u8 *)pal_painel, 0, 32); descarrega();
    r = rosto[jogador]; copia(r, 512, 0x6F00); cores(r + 512, 16, 32); descarrega();
    for (i = 0; i < 128; i++) mcol[i & 31] = 0;
    for (i = 0; i < 8; i++) { g_src = (u16)mcol; g_bk = 0x807E; g_tam = 64; g_vr = (i & 4 ? 0x7780 : 0x7380) + ((i & 3) << 5); fila(); } descarrega();
    for (i = 0; i < 16; i++) mlin[i] = 0x2000 + 240 + i + (1 << 10);
    for (i = 0; i < 4; i++) { g_src = (u16)mlin + (i << 3); g_bk = 0x807E; g_tam = 8; g_vr = 0x7380 + (i << 5); fila(); } descarrega();
    cores(d_pals + (jogador << 5), 128, 32); descarrega(); cores(d_pals + 352, 144, 32); descarrega(); cores(d_pals + 160, 160, 192); descarrega();
    camx = 0; camy = 60; ce = 0; lt = camy >> 3; g_lt = lt;
    for (i = 0; i < 34; i++) { g_col = i; coluna(); descarrega(); }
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
    u16 c, l;
    c = camx >> 3; l = camy >> 3;
    if (c > ce) { g_col = ce + 34; ce++; if (g_col < 435) { g_lt = lt; coluna(); g_orc -= 900; } }
    else if (c < ce) { ce--; g_col = ce; g_lt = lt; coluna(); g_orc -= 900; }
    if (l > lt) { g_lin = lt + 26; lt++; if (g_lin < 66) { g_ce = ce; linha(); g_orc -= 1700; } }
    else if (l < lt) { lt--; g_lin = lt; g_ce = ce; linha(); g_orc -= 1700; }
}
void camera(void)
{
    s16 a, t, b; u16 c;
    a = (at[0].x >> 4) - 128; if (at[0].dir) a -= 20; else a += 20;
    if (a < cam_e) a = cam_e;
    if (a > cam_d) a = cam_d;
    a -= camx;
    if (a) { t = a >> 4; if (t == 0) t = 1; if (a < 0 && t > -1) t = -1; if (t > 4) t = 4; if (t < -4) t = -4; camx += t; }
    if (camx < 0) camx = 0;
    c = (camx + 128) >> 3;
    t = d_lim_ct[c]; b = d_lim_cb[c]; a = (at[0].y >> 4) - 134;
    if (a < t) a = t;
    if (a > b) a = b;
    a -= camy;
    if (a) { t = a >> 3; if (t == 0) t = 1; if (a < 0 && t > -1) t = -1; if (t > 4) t = 4; if (t < -4) t = -4; camy += t; }
}
// a troca das cores e do fundo acontece na escadaria, onde o fundo nao aparece
void troca_zona(void)
{
    u16 z;
    if (bgpasso) {
        if (g_orc < 3000) return;
        z = bgpasso - 1;
        if (z < 15) { copia((zona ? d_bg2b : d_bg2a) + (z << 9), 512, 0x6000 + (z << 8)); g_orc -= 560; }
        else if (z == 15) { copia(zona ? d_bg2b_map : d_bg2a_map, 896, 0x7000); g_orc -= 940; }
        else if (z == 16) { copia((zona ? d_bg2b_map : d_bg2a_map) + 896, 896, 0x71C0); g_orc -= 940; }
        else if (z == 17) { copia((zona ? d_bg2b_map : d_bg2a_map) + 2048, 896, 0x7400); g_orc -= 940; }
        else if (z == 18) { copia((zona ? d_bg2b_map : d_bg2a_map) + 2944, 896, 0x75C0); g_orc -= 940; }
        else { cores(zona ? d_pal_bg2b : d_pal_bg2a, 112, 32); bgpasso = 0; return; }
        bgpasso++; return;
    }
    z = (camx + 128) > 2070;
    if (z != zona) { zona = z; zona_cores(); bgpasso = 1; }
}
void cena_quadro(void)
{
    s16 t;
    g_orc = 4500 - gasto; gasto = 0; fundo_pos(); rola(); troca_zona();
    if (painel_sujo) { g_src = (u16)mapa3; g_bk = 0x807E; g_tam = 256; g_vr = 0x7800; fila(); painel_sujo = 0; g_orc -= 300; }
    if (msg_suja) { g_src = (u16)mapa3 + 256; g_bk = 0x807E; g_tam = 512; g_vr = 0x7880; fila(); msg_suja = 0; g_orc -= 560; }
    mede(9); fila_poses(); mede(10); monta_oam(); mede(11);
    t = 0; if (tremor) { tremor--; t = treme[tremor & 7]; }
    s_bg1x = camx; s_bg1y = camy - 33 + t;
}
