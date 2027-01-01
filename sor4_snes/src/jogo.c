// Laco da partida: roteiro da fase (bytecode de ferramentas/fase.py), objetos do cenario e painel
#include "jogo.h"
#define NADA 0xFFFF
#define NT 5
u16 fim_de_jogo, nivel, onda, tl_pc[NT], tl_t[NT], tl_on[NT], n_tl, obj_n, obj_p, obj_f, zon_p, zon_pend, zon_a, zon_b, venceu, v_go, arena_e;
u16 h_vida, h_rec, h_pts, h_comb, h_most, h_mv, h_vid, h_est, pausado;
const char *const nome_p[5] = {"AXEL  ", "BLAZE ", "CHERRY", "FLOYD ", "ADAM  "};
const char *const nome_i[6] = {"GALSIA  ", "B.T.    ", "DONOVAN ", "Y.SIGNAL", "G.SIGNAL", "KOOBO   "};
u16 le16(u16 p) { return d_fase[p] | (d_fase[p + 1] << 8); }
void poe_onda(u16 n)
{
    u16 p, i;
    maxatk = nivel == 2 || (nivel == 1 && n > 3) ? 2 : 1;
    onda = n; p = le16(6 + (n << 1));
    arena_e = le16(p); cam_d = le16(p + 2) - 256; n_tl = le16(p + 4);
    for (i = 0; i < NT; i++) { tl_on[i] = i < n_tl; tl_t[i] = 0; if (i < n_tl) tl_pc[i] = le16(p + 6 + (i << 1)); }
}
u16 n_vivos;
u16 tem_vaga(void) { u16 i; for (i = 1; i < NA; i++) if (ae[i] == VAGO) return 1; return 0; }
// reforco pela borda da tela
void reforco(u16 tipo, u16 lado, u16 arma)
{
    s16 x, y, t, b; u16 c;
    if (lado < 3) x = camx + 274; else if (lado < 6) x = camx - 18; else if (lado == 6) x = camx + 128; else if (lado == 7) x = camx + 50; else x = camx + 206;
    if (x < 2) x = 2;
    c = (lado < 3 ? camx + 250 : lado < 6 ? camx + 6 : x) >> 3;
    t = d_lim_wt[c]; b = d_lim_wb[c]; if (b > camy + 186) b = camy + 186;
    y = (t + b) >> 1; if (lado == 1 || lado == 4) y = t + 8; if (lado == 2 || lado == 5) y = b - 8; if (lado > 5) y = camy + 204;
    c = nasce(tipo, x, y, ENTRA, arma); if (c) at[c].dir = lado < 3;
}
void nasce_em(u16 tipo, u16 modo, u16 arma, u16 x, u16 y)
{
    u16 i;
    i = nasce(tipo, x, y, modo == 0 || modo == 6 ? ESPERA : ENTRA, arma);
    if (!i) return;
    if (modo == 1 || modo == 2) { at[i].vz = 288; at[i].z = 1; at[i].vx = modo == 1 ? -14 : 14; at[i].dir = modo == 1; at[i].pede = AC_PULO; toca(S_QUEBRA); cria(O_FX, 8, x, y + 1, 0); }
    if (modo == 4) { at[i].est = GOLPE; at[i].z = 6720; at[i].vz = 0; at[i].pede = 19; mostra = i; mostrat = 600; h_most = NADA; }
    if (modo == 6) { at[i].vida = 12; }
}
void roteiro(void)
{
    u16 i, p, k;
    for (i = 0; i < n_tl; i++) {
        if (!tl_on[i]) continue;
        if (tl_t[i]) { tl_t[i] = tl_t[i] > 2 ? tl_t[i] - 2 : 0; continue; }
        p = tl_pc[i];
        switch (d_fase[p]) {
        case 0: tl_on[i] = 0; continue;
        case 1: if (!tem_vaga()) continue; reforco(d_fase[p + 1], d_fase[p + 2], d_fase[p + 3]); p += 4; break;
        case 2: if (!tem_vaga()) continue; nasce_em(d_fase[p + 1], d_fase[p + 2], d_fase[p + 3], le16(p + 4), le16(p + 6)); p += 8; break;
        case 3: tl_t[i] = d_fase[p + 1] * 10; p += 2; break;
        case 4: if (n_vivos > d_fase[p + 1]) continue; p += 2; break;
        case 5: v_go = 240; p++; break;
        case 6: if (onda < d_fase[0] - 1) poe_onda(onda + 1); return;
        case 7: musica(d_fase[p + 1]); p += 2; break;
        case 9: if (tl_on[d_fase[p + 1]]) continue; p += 2; break;
        case 11: venceu = 1; tl_on[i] = 0; for (k = 1; k < NA; k++) if (ae[k] != VAGO && at[k].vida > 0) { at[k].vida = 0; at[k].est = VOO; at[k].pede = AC_VOO; at[k].z = 1; at[k].vz = 120; } return;
        case 12: if (camx + 256 < (s16)le16(p + 1)) continue; p += 3; break;
        case 13: if (ax[0] < (s16)le16(p + 1)) continue; p += 3; break;
        case 14: if (ay[0] < (s16)le16(p + 1)) continue; p += 3; break;
        }
        tl_pc[i] = p; return;                    // no maximo um comando por quadro
    }
}
// objetos do cenario, em ordem de x; os desenhos de cada trecho vao para dois lugares da VRAM
const u16 vdest[2] = {0x5800, 0x5A00};
void poe_dest(u16 lug, u16 t)
{
    const u8 *s; u16 v;
    if (t == 255) return;
    s = d_dest + t * 768; v = vdest[lug];
    copia(s, 384, v); copia(s + 384, 384, v + 0x100);
    if (t == 4) { copia(s + 768, 384, v + 0x200); copia(s + 1152, 384, v + 0x300); copia(s + 1536, 192, v + 0x400); copia(s + 1728, 192, v + 0x500); gasto += 1400; }
    gasto += 1000;
}
void cenario_objetos(void)
{
    u16 x, t, k;
    if (zon_pend) {
        if (zon_pend == 3) { if (d_fase[zon_p - 2] == 4 || d_fase[zon_p + 2] != 4) { copia(d_fixos + 3072, 1024, 0x5C00); gasto += 1100; } }
        if (zon_pend == 2) poe_dest(0, zon_a);
        if (zon_pend == 1) poe_dest(1, zon_b);
        zon_pend--; return;
    }
    x = le16(zon_p);
    if (camx >= (s16)x && x != NADA) { zon_a = d_fase[zon_p + 2]; zon_b = d_fase[zon_p + 3]; zon_pend = zon_a == 4 ? 2 : 3; zon_p += 4; return; }
    if (obj_p >= obj_f) return;
    x = le16(obj_p);
    if (x > camx + 280) return;
    t = d_fase[obj_p + 4];
    if (t >= 16) { cria(O_ITEM, t - 16, x, le16(obj_p + 2), 0); }
    else { k = cria(O_DEST, t, x, le16(obj_p + 2), 0); if (k < NO) { ob[k].dir = d_fase[obj_p + 5]; ob[k].item = d_fase[obj_p + 6]; ob[k].vida = t == 4 ? 4 : 1; } }
    obj_p += 8;
}
// ---------------------------------------------------------------- painel
void painel(void)
{
    u16 v, m, i;
    if (at[0].vida != h_vida || at[0].rec != h_rec) { h_vida = at[0].vida; h_rec = at[0].rec; v = at[0].vida > 0 ? at[0].vida : 0; painel_barra(32 + 5, v, 13, v + h_rec > 7 ? h_rec : 0, 1); return; }
    if (vidas != h_vid) { h_vid = vidas; painel_texto(13, "X", 0); painel_num(14, vidas, 1, 0); return; }
    if (estrelas != h_est) { h_est = estrelas; for (i = 0; i < 5; i++) mapa3[96 + 5 + i] = i < estrelas ? 0x2000 + 384 + TH_ESTRELA + (1 << 10) : 0x2000 + 384; painel_sujo = 1; return; }
    if (pontos != h_pts) { h_pts = pontos; painel_num(64 + 5, pontos, 5, 0); painel_texto(64 + 10, "0", 0); return; }
    if (mostrat) {
        mostrat--;
        if (!mostrat && mostra && at[mostra].tipo == T_KOOBO && ae[mostra] != VAGO) mostrat = 60;
        if (!mostrat) { painel_limpa(19, 12); painel_limpa(32 + 19, 12); h_most = NADA; return; }
        if (mostra != h_most) { h_most = mostra; h_mv = NADA; painel_texto(19, nome_i[at[mostra].tipo - 5], 0); return; }
        if (at[mostra].vida != h_mv) { h_mv = at[mostra].vida; v = at[mostra].vida > 0 ? at[mostra].vida : 0; m = v_vida[at[mostra].tipo]; v = (v * 96) / m; painel_barra(32 + 19, v, 12, 0, 2); return; }
    }
    if (combot && !parado) { combot--; if (!combot) combo = 0; }
    if (combo != h_comb) { h_comb = combo; if (combo > 1) { painel_num(64 + 19, combo, 2, 3); painel_texto(64 + 22, "HITS", 3); } else painel_limpa(64 + 19, 8); return; }
    if (v_go) { v_go--; if ((v_go & 31) == 0) painel_go(0); else if ((v_go & 31) == 20) { painel_go(1); toca(S_MENU); } }
}
void comeca(void)
{
    u16 i;
    REG_HDMAEN = 0; s_luz = 0x80; setScreenOff();
    for (i = 0; i < NA; i++) { at[i].est = VAGO; ae[i] = VAGO; at[i].posev = NADA; at[i].pede = NADA; }
    for (i = 0; i < NO; i++) ob[i].tipo = O_VAGO;
    cena_comeca();
    h_vida = NADA; h_rec = 0; h_pts = NADA; h_comb = 0; h_most = NADA; h_mv = NADA; h_vid = NADA; h_est = NADA;
    pontos = 0; combo = 0; combot = 0; vidas = nivel == 2 ? 2 : 3; estrelas = 1; mostrat = 0; parado = 0; fim_de_jogo = 0; venceu = 0; v_go = 0; gasto = 0; pausado = 0;
    pad = 0xFFFF; bY = 0; bB = 0; bA = 0; bX = 0; segura = 0; carga = 0;
    painel_texto(5, nome_p[jogador], 0);
    obj_p = le16(2); obj_f = obj_p + (d_fase[1] << 3); zon_p = le16(4); zon_pend = 0;
    g_i = 0; pega_ator();
    eu.tipo = jogador; eu.x = 2 << 4; eu.y = 236 << 4; eu.z = 0; eu.vx = 0; eu.vy = 0; eu.vz = 0; eu.dir = 0; eu.est = ENTRA; eu.vida = 100; eu.rec = 0; eu.cong = 0; eu.inv = 60; eu.pisca = 0; eu.grav = 16; eu.arma = 0; eu.alvo = NADA; eu.dono = 0; eu.espera = 0; eu.sarm = 0; eu.nograb = 0; eu.perseg = 0; eu.mov = 0; eu.conta = 0; eu.tempo = 0; eu.quique = 0;
    muda(AC_ANDA); guarda_ator(); ax[0] = 2; ay[0] = 236; az[0] = 0; ae[0] = ENTRA;
    cam_e = 0; poe_onda(0);
}
#ifdef PERF
u16 perf[32];
void mede(u16 n) { u16 a; a = *(vuint8 *)0x213F; a = *(vuint8 *)0x2137; a = *(vuint8 *)0x213D; a |= (*(vuint8 *)0x213D & 1) << 8; perf[n] = a + (snes_vblank_count << 9); }
#else
#define mede(n)
#endif
void quadro(void)
{
    u16 i;
    mede(0); le_controle(); g_tempo++;
    natk = 0; n_vivos = 0;
    for (i = 1; i < NA; i++) if (ae[i]) { if (av[i] > 0) n_vivos++; if (ae[i] == GOLPE || ae[i] == AGARRA || (ae[i] == LIVRE && aai[i] == 1)) natk++; }
    um(0); mede(1); um(1); mede(2); um(2); um(3); um(4); mede(3);
    koobo_mira(); objetos(); mede(4); if (g_tempo & 1) roteiro(); else cenario_objetos(); mede(5); camera();
    if (camx < (s16)arena_e) { if (camx > cam_e) cam_e = camx; } else cam_e = arena_e > 0 ? arena_e : 0;
    mede(6); painel(); mede(7); desenha(); mede(8); cena_quadro(); mede(12); som_quadro(); mede(13);
}
void mensagem(u16 pos, const char *s) { painel_texto(128 + pos, s, 0); }
void jogo(void)
{
    u16 t;
    comeca(); som_fase(); musica(M_FASE);
    s_luz = 0; quadro(); WaitForVBlank();
    for (t = 0; t < 16; t++) { s_luz = t; quadro(); WaitForVBlank(); }
    while (1) {
        if (aperta & KEY_START) {
            mensagem(64 + 13, "PAUSE"); s_luz = 9; painel_go(0); cena_quadro(); WaitForVBlank();
            do { le_controle(); d_n = 0; desenha(); cena_quadro(); som_quadro(); WaitForVBlank(); if (pad == (KEY_START | KEY_SELECT)) { fim_de_jogo = 2; break; } } while (!(aperta & KEY_START));
            painel_limpa(128 + 64 + 13, 5); s_luz = 15; aperta = 0;
        }
        quadro(); WaitForVBlank();
        if (fim_de_jogo) break;
        if (venceu) {
            venceu++;
            if (venceu == 90) { musica(M_VITORIA); }
            if (venceu > 90 && at[0].est == LIVRE) at[0].est = VENCE;
            if (venceu == 130) mensagem(64 + 8, "STAGE 1-1 CLEAR!");
            if (venceu == 190) { pontos += at[0].vida; mensagem(128 + 10, "LIFE BONUS"); }
            if (venceu > 260 && (aperta & (KEY_START | KEY_A | KEY_Y | KEY_B) || venceu > 800)) break;
        }
    }
    if (fim_de_jogo == 1) {
        musica(M_FIM); painel_go(0); mensagem(64 + 11, "GAME OVER");
        for (t = 0; t < 420; t++) { quadro(); WaitForVBlank(); if (t > 60 && (aperta & KEY_START)) break; }
    }
    musica_some();
    for (t = 30; t; t--) { s_luz = t >> 1; quadro(); WaitForVBlank(); }
    REG_HDMAEN = 0; s_luz = 0x80; fq_n = 0; lt_n = 0; cg_tam = 0;
}
