// Laco da partida: roteiro da fase (bytecode de ferramentas/fase.py), objetos do cenario e painel
#include "jogo.h"
#define NT 24
#define TIPOS N_TIPOS
u16 estagio, cena, fim_de_jogo, nivel, onda, tl_pc[NT], tl_t[NT], tl_on[NT], tl_ini[NT], n_tl, obj_n, obj_p, obj_f, zon_p, zon_pend, zon_a, zon_b, venceu, v_go, arena_e, prox_cena, vigia;
u8 visto[TIPOS];
static u16 h_most, h_mv; u16 pausado;
const char *const nome_p[5] = {"AXEL  ", "BLAZE ", "CHERRY", "FLOYD ", "ADAM  "};
const u8 ini_estagio[12] = INICIO_ESTAGIO;
u16 le16(u16 p) { return d_fase[p] | (d_fase[p + 1] << 8); }
void liga_linha(u16 i) { if (i < n_tl && !tl_on[i]) { tl_on[i] = 1; tl_t[i] = 0; tl_pc[i] = tl_ini[i]; } }
void poe_onda(u16 n)
{
    u16 p, i, a;
    maxatk = nivel == 0 ? 1 : nivel == 2 || estagio > 3 ? 2 : (estagio || n > 3) ? 2 : 1;
    if (nivel == 2 && estagio > 5) maxatk = 3;
    if (dois) maxatk++;
    onda = n; p = le16(6 + (n << 1)); vigia = 0;
    arena_e = le16(p); cam_d = le16(p + 2) - TELA_L; n_tl = le16(p + 4);
    for (i = 0; i < NT; i++) { tl_on[i] = 0; if (i < n_tl) { a = le16(p + 6 + (i << 1)); tl_ini[i] = a & 0x7FFF; if (a & 0x8000) liga_linha(i); } }
}
u16 n_vivos, n_espera;
void acorda(void);
u16 tem_vaga(void) { u16 i; for (i = ne0; i < NA; i++) if (ae[i] == VAGO) return 1; if (n_vivos == 0 && camx >= cam_d - 4) acorda(); return 0; }
// reforco pela borda da tela (lados 12 e 13: cai do alto)
u16 reforco(u16 tipo, u16 lado, u16 arma)
{
    s16 x, y, t, b; u16 c, ceu;
    ceu = lado > 11; if (ceu) lado = lado == 12 ? 7 : 8;
    if (lado < 3) x = camx + 338; else if (lado < 6) x = camx - 18; else if (lado == 6) x = camx + 160; else if (lado == 7) x = camx + 60; else x = camx + 260;
    if (x < 2) x = 2;
    c = (lado < 3 ? camx + 314 : lado < 6 ? camx + 6 : x) >> 3;
    t = l_wt[c]; b = l_wb[c]; if (b > camy + 186) b = camy + 186;
    y = (t + b) >> 1; if (lado == 1 || lado == 4) y = t + 8; if (lado == 2 || lado == 5) y = b - 8; if (lado > 5 && !ceu) y = camy + 204;
    c = nasce(tipo, x, y, ENTRA, arma); if (!c) return 0;
    if (ceu) { at[c].z = 6400; at[c].pede = AC_PULO; } else if (lado < 6) at[c].dir = lado < 3;
    return c;
}
u16 nasce_em(u16 tipo, u16 modo, u16 arma, u16 x, u16 y)
{
    u16 i;
    i = nasce(tipo, x, y, modo == 0 || modo == 6 ? ESPERA : ENTRA, arma);
    if (!i) return 0;
    if (modo == 1 || modo == 2) { at[i].vz = 288; at[i].z = 1; at[i].vx = modo == 1 ? -14 : 14; at[i].dir = modo == 1; at[i].pede = AC_PULO; toca(S_QUEBRA); cria(O_FX, 8, x, y + 1, 0); }
    if (modo == 4) { at[i].z = 6720; at[i].vz = 0; if (at[i].fam == F_KOOBO) { at[i].est = GOLPE; at[i].pede = 19; } else at[i].pede = AC_PULO; }
    if (modo == 6) { at[i].vida = 12; }
    return i;
}
void mostra_chefe(u16 i) { if (at[i].chefe) { mostra = i; mostrat = 600; h_most = NADA; } }
void acorda(void) { u16 k; for (k = ne0; k < NA; k++) if (ae[k] == ESPERA) { ae[k] = LIVRE; at[k].est = LIVRE; at[k].pede = AC_PARADO; at[k].espera = 20; } }
void derruba_todos(void) { u16 k; for (k = ne0; k < NA; k++) if (ae[k] != VAGO && ae[k] != MORTE && at[k].vida > 0) { if (ae[k] == AGARRA) solta_presa(at[k].alvo); at[k].vida = 0; at[k].est = VOO; at[k].pede = AC_VOO; at[k].z = 1; at[k].vz = 120; at[k].vx = 0; at[k].corpo = 0; } }
// ha algum inimigo vivo do tipo t (255 = qualquer) com mais de n/16 da vida? 2 = ainda nao apareceu
u16 vida_acima(u16 t, u16 n)
{
    u16 k, v;
    if (t < TIPOS && !visto[t]) return 2;
    for (k = ne0; k < NA; k++) if (ae[k] != VAGO && av[k] > 0 && (t == 255 || at[k].tipo == t)) { v = (at[k].vmax >> 4) * n; if (av[k] > (s16)v) return 1; }
    return 0;
}
// condicao impossivel de cumprir: a camera ja esta no fim da arena e nao ha ninguem vivo ha algum tempo
u16 forca(u16 op) { if (camx < cam_d - 4) return 0; if (op == 12) return vigia > 60; if (op == 13 || op == 14 || op == 16) return vigia > 900; return vigia > 720; }
// algum jogador ja passou de v?
u16 passou(s16 *p, s16 v) { return p[0] >= v && ae[0] != VAGO || dois && p[1] >= v && ae[1] != VAGO; }
u16 na_area(u16 p) { u16 j; for (j = 0; j < ne0; j++) if (ae[j] != VAGO && ax[j] >= (s16)le16(p + 1) && ax[j] <= (s16)le16(p + 5) && ay[j] >= (s16)le16(p + 3) && ay[j] <= (s16)le16(p + 7)) return 1; return 0; }
void roteiro(void)
{
    u16 i, p, k, o;
    if (prox_cena) { if (v_go > 1) v_go = 1; return; }
    if (n_vivos == 0 && n_espera == 0) { if (vigia < 2000) vigia += 2; if (vigia == 300 && !v_go && camx < cam_d) v_go = 240; } else vigia = 0;
    for (i = 0; i < n_tl; i++) {
        if (!tl_on[i]) continue;
        if (tl_t[i]) { tl_t[i] = tl_t[i] > 2 ? tl_t[i] - 2 : 0; continue; }
        if ((i ^ (g_tempo >> 1)) & 1) continue;  // metade das linhas em cada vez
        p = tl_pc[i]; o = d_fase[p];
        switch (o) {
        case 0: tl_on[i] = 0; continue;
        case 1: if (!tem_vaga()) continue; k = reforco(d_fase[p + 1], d_fase[p + 2], d_fase[p + 3]); at[k].orig = i; mostra_chefe(k); p += 4; break;
        case 2: if (!tem_vaga()) continue; k = nasce_em(d_fase[p + 1], d_fase[p + 2], d_fase[p + 3], le16(p + 4), le16(p + 6)); at[k].orig = i; mostra_chefe(k); p += 8; break;
        case 3: tl_t[i] = d_fase[p + 1] * 10; p += 2; break;
        case 4: if (n_vivos > d_fase[p + 1]) continue; p += 2; break;
        case 5: v_go = 240; p++; break;
        case 6: if (onda < d_fase[0] - 1) poe_onda(onda + 1); return;
        case 7: musica(d_fase[p + 1]); p += 2; break;
        case 9: if (tl_on[d_fase[p + 1]] && !forca(o)) continue; p += 2; break;
        case 11: derruba_todos(); p++; break;
        case 12: if (camx + TELA_L < (s16)le16(p + 1) && !forca(o)) continue; p += 3; break;
        case 13: if (!passou(ax, le16(p + 1)) && !forca(o)) continue; p += 3; break;
        case 14: if (!passou(ay, le16(p + 1)) && !forca(o)) continue; p += 3; break;
        case 15: liga_linha(d_fase[p + 1]); p += 2; break;
        case 16: if (!na_area(p) && !forca(o)) continue; p += 9; break;
        case 17: prox_cena = 1; tl_on[i] = 0; return;
        case 18: if (vida_acima(d_fase[p + 1], d_fase[p + 2]) && !forca(o)) continue; p += 3; break;
        case 19: acorda(); p++; break;
        case 20: k = cria(O_ITEM, d_fase[p + 1], le16(p + 2), le16(p + 4), 120); p += 6; break;
        case 21: derruba_todos(); p++; break;
        case 22: for (k = ne0, o = 0; k < NA; k++) if (ae[k] != VAGO && ae[k] != ESPERA && av[k] > 0 && at[k].orig == i) o++; if (o > d_fase[p + 1]) continue; p += 2; break;
        case 23: p = tl_ini[i]; break;
        case 24: k = d_fase[p + 1]; p += 2; tl_on[k] = 0; break;
        case 25:
            for (k = 0, o = 0; k < n_tl; k++) if (k != i && tl_on[k] && d_fase[tl_pc[k]] != 25) o = 1;
            if (n_vivos) continue;
            if (o && !forca(25)) continue;
            if (n_espera) { acorda(); continue; }
            p++; break;
        default: tl_on[i] = 0; return;
        }
        tl_pc[i] = p; return;                    // no maximo um comando por quadro
    }
}
// objetos do cenario, em ordem de x; os desenhos de cada trecho vao para dois lugares da VRAM
void cenario_objetos(void)
{
    u16 x, t, k;
    if (zon_pend) {
        if (zon_pend == 2) poe_dest(0, zon_a);
        if (zon_pend == 1) poe_dest(1, zon_b);
        zon_pend--; return;
    }
    x = le16(zon_p);
    if (camx >= (s16)x && x != NADA) { zon_a = d_fase[zon_p + 2]; zon_b = d_fase[zon_p + 3]; zon_pend = 2; zon_p += 4; return; }
    if (obj_p >= obj_f) return;
    x = le16(obj_p);
    if (x == NADA || (s16)x > camx + 344) return;
    t = d_fase[obj_p + 4];
    if (t >= 16) { cria(O_ITEM, t - 16, x, le16(obj_p + 2), 0); }
    else { k = cria(O_DEST, t, x, le16(obj_p + 2), 0); if (k < NO) { ob[k].dir = d_fase[obj_p + 5]; ob[k].item = d_fase[obj_p + 6]; ob[k].vida = t == 4 ? 4 : t == 6 ? 2 : 1; } }
    obj_p += 8;
}
// ---------------------------------------------------------------- painel
// a parte do inimigo, comum aos dois modos: nome e barra a partir de (x,y)
static u16 painel_inimigo(u16 pn, u16 pb)
{
    u16 v;
    if (!mostrat) return 0;
    mostrat--;
    if (!mostrat && mostra && at[mostra].chefe && ae[mostra] != VAGO) mostrat = 60;
    if (!mostrat) { painel_limpa(pn, 10); painel_limpa(pb, 12); h_most = NADA; return 1; }
    if (mostra != h_most) { h_most = mostra; h_mv = NADA; painel_texto(pn, (const char *)d_tipo + (at[mostra].tipo << 5)); return 1; }
    if (at[mostra].vida != (s16)h_mv) { h_mv = at[mostra].vida; v = at[mostra].vida > 0 ? at[mostra].vida : 0; painel_barra(pb, (u32)v * 96 / at[mostra].vmax, 12, 0, 1); return 1; }
    return 0;
}
static void painel_vai(void) { if (v_go) { v_go--; if ((v_go & 31) == 0) go_liga = 0; else if ((v_go & 31) == 20) { go_liga = 1; toca(S_MENU); } } }
// com dois jogadores: um de cada lado (um por quadro, nunca os dois) e o inimigo na quarta linha
static void painel2(void)
{
    u16 v, m, b;
    com(g_tempo & 1); b = cj ? 25 : 5;
    if (combot && !parado) { if (combot > 2) combot -= 2; else { combot = 0; combo = 0; } }
    if (combo != h_comb) { v = h_comb; h_comb = combo; if (combo > 1) { painel_num(POS(b + 11, 1), combo, 2); painel_texto(POS(b + 10, 0), "HITS"); } else if (v > 1) { painel_limpa(POS(b + 10, 0), 4); painel_limpa(POS(b + 11, 1), 2); } return; }
    if (ae[cj] == VAGO) { if (h_vid != NADA - 1) { h_vid = NADA - 1; painel_texto(POS(b, 0), "GAME OVER "); painel_barra(POS(b, 1), 0, 10, 0, 0); return; } }
    else {
        if (at[cj].vida != (s16)h_vida || at[cj].rec != (s16)h_rec) { h_vida = at[cj].vida; h_rec = at[cj].rec; v = at[cj].vida > 0 ? (at[cj].vida << 2) / 5 : 0; if (at[cj].vida > 0 && !v) v = 1; m = (at[cj].rec << 2) / 5; painel_barra(POS(b, 1), v, 10, v + m > 7 ? m : 0, 0); return; }
        if (vidas != h_vid) { h_vid = vidas; painel_texto(POS(b + 7, 0), "X"); painel_num(POS(b + 8, 0), vidas, 1); return; }
    }
    if (estrelas != h_est) { h_est = estrelas; painel_tile(POS(b, 2), T_ESTRELA); painel_num(POS(b + 1, 2), estrelas, 1); return; }
    while (pontos >= 10000) { pontos -= 10000; if (pontos_m < 99) pontos_m++; }
    if (pontos_m != h_ptm) { h_ptm = pontos_m; painel_num(POS(b + 3, 2), pontos_m, 2); return; }
    if (pontos != h_pts) { h_pts = pontos; painel_num(POS(b + 5, 2), pontos, 4); painel_texto(POS(b + 9, 2), "0"); return; }
    if (painel_inimigo(POS(6, 3), POS(25, 3))) return;
    painel_vai();
}
static void painel(void)
{
    u16 v, i;
    if (dois) { painel2(); return; }
    if (at[0].vida != (s16)h_vida || at[0].rec != (s16)h_rec) { h_vida = at[0].vida; h_rec = at[0].rec; v = at[0].vida > 0 ? at[0].vida : 0; painel_barra(POS(5, 1), v, 13, v + h_rec > 7 ? h_rec : 0, 0); return; }
    if (vidas != h_vid) { h_vid = vidas; painel_texto(POS(13, 0), "X"); painel_num(POS(14, 0), vidas, 1); return; }
    if (estrelas != h_est) { h_est = estrelas; for (i = 0; i < 5; i++) painel_tile(POS(5 + i, 3), i < estrelas ? T_ESTRELA : T_PRETO); return; }
    while (pontos >= 10000) { pontos -= 10000; if (pontos_m < 99) pontos_m++; }      // pontos_m: dezenas de milhar
    if (pontos_m != h_ptm) { h_ptm = pontos_m; painel_num(POS(5, 2), pontos_m, 2); return; }
    if (pontos != h_pts) { h_pts = pontos; painel_num(POS(7, 2), pontos, 4); painel_texto(POS(11, 2), "0"); return; }
    if (painel_inimigo(POS(27, 0), POS(27, 1))) return;
    if (combot && !parado) { combot--; if (!combot) combo = 0; }
    if (combo != h_comb) { h_comb = combo; if (combo > 1) { painel_num(POS(27, 2), combo, 2); painel_texto(POS(30, 2), "HITS"); } else painel_limpa(POS(27, 2), 8); return; }
    painel_vai();
}
u16 g_arma[2], g_usos[2], g_vida[2], g_rec[2], g_fora[2];
// poe o jogador j na entrada da cena
void poe_jogador(u16 j, u16 x, u16 y)
{
    u16 p;
    p = j ? jogador2 : jogador; g_i = j; pega_ator();
    eu.tipo = p; eu.fam = p; eu.jog = j; eu.chefe = 0; eu.vmax = 100; eu.andx = d_tipo[(p << 5) + D_ANDX]; eu.andy = d_tipo[(p << 5) + D_ANDY]; eu.golpes = 0; eu.orig = 255; eu.x = x << 4; eu.y = y << 4; eu.z = 0; eu.vx = 0; eu.vy = 0; eu.vz = 0; eu.dir = 0; eu.est = cn->x < 20 ? ENTRA : LIVRE; eu.vida = g_vida[j]; eu.rec = g_rec[j]; eu.cong = 0; eu.inv = 60; eu.pisca = 0; eu.grav = 16; eu.arma = g_arma[j]; eu.usos = g_usos[j]; eu.alvo = NADA; eu.dono = j; eu.espera = 0; eu.sarm = 0; eu.nograb = 0; eu.perseg = 0; eu.mov = 0; eu.conta = 0; eu.tempo = 0; eu.quique = 0;
    muda(eu.est == ENTRA ? AC_ANDA : AC_PARADO); if (g_fora[j]) eu.est = VAGO;
    ax[j] = x; ay[j] = y; az[j] = 0; ae[j] = at[j].est;
}
// entra na cena atual; nova = comeco de partida ou de estagio
void comeca(u16 nova)
{
    u16 i, j;
    tela_apaga();
    ne0 = dois ? 2 : 1;
    for (j = 0; j < ne0; j++) { g_arma[j] = at[j].arma; g_usos[j] = at[j].usos; g_vida[j] = at[j].vida; g_rec[j] = at[j].rec; g_fora[j] = dois && !nova && ae[j] == VAGO; }
    for (i = 0; i < NA; i++) { at[i].est = VAGO; ae[i] = VAGO; at[i].posev = NADA; at[i].pede = NADA; at[i].fam = 0; av[i] = 0; }
    for (i = 0; i < NO; i++) ob[i].tipo = O_VAGO;
    for (i = 0; i < TIPOS; i++) visto[i] = 0;
    cena_le(cena); estagio = cn->est;
    h_most = NADA; h_mv = NADA; mostrat = 0; parado = 0; fim_de_jogo = 0; venceu = 0; v_go = 0; pausado = 0; prox_cena = 0;
    for (j = ne0 - 1; j < 2; j--) {
        com(j); h_vida = NADA; h_rec = 0; h_pts = NADA; h_ptm = NADA; h_comb = 0; h_vid = NADA; h_est = NADA; combo = 0; combot = 0;
        pad = 0xFFFF; aperta = 0; J_->esp = 0; bY = 0; bB = 0; bA = 0; bX = 0; segura = 0; carga = 0;
        if (!g_fora[j] && (nova || g_vida[j] > 100 || g_vida[j] < 1)) { g_vida[j] = 100; g_rec[j] = 0; g_arma[j] = 0; g_usos[j] = 0; i = nivel == 2 ? 2 : 3; if (vidas < i) vidas = i; if (!estrelas) estrelas = 1; }
    }
    obj_p = le16(2); obj_f = obj_p + (d_fase[1] << 3); zon_p = le16(4); zon_pend = 0;
    poe_jogador(0, cn->x, cn->y);
    if (dois) {                                  // o segundo entra um pouco abaixo; se a calcada acaba ali, acima
        i = cn->x >> 3; j = cn->y + 16; if ((s16)j > (s16)l_wb[i] - 2) j = cn->y - 16; if ((s16)j < (s16)l_wt[i]) j = l_wt[i];
        i = cn->x; if (i >= 20) i = i > 60 ? i - 28 : i + 28;
        poe_jogador(1, i, j);
    }
    cena_comeca(); painel_texto(POS(5, 0), nome_p[jogador]); if (dois) painel_texto(POS(25, 0), nome_p[jogador2]);
    { u16 z = zon_p; while ((s16)le16(z) <= camx && le16(z) != NADA) { zon_a = d_fase[z + 2]; zon_b = d_fase[z + 3]; z += 4; } if (z != zon_p) { zon_p = z; poe_dest(1, zon_b); poe_dest(0, zon_a); } }
    // pula o que ficou para tras do ponto de partida
    while (obj_p < obj_f && (s16)le16(obj_p) < camx - 40) obj_p += 8;
    cam_e = 0; poe_onda(0);
}
// demonstracao: um jogador simples alinha com o inimigo mais perto e bate; sem inimigos, anda para a direita
u16 au_real, au_bot, au_x, au_par;
u16 joga_so(void)
{
    u16 i, m, b, r, lado; s16 dx, dy, d, e, p;
    if (g_tempo % 3) return au_bot;
    if (ax[0] == au_x) au_par++; else au_par = 0;
    au_x = ax[0]; b = 0; m = 0; p = 9999; r = rnd();
    for (i = 1; i < NA; i++) {
        if (ae[i] == VAGO || ae[i] == CHAO || ae[i] == MORTE || ae[i] == ENTRA) continue;
        d = ax[i] - camx; if (d < -16 || d > 336) continue;
        d = ax[i] - ax[0]; if (d < 0) d = -d; e = ay[i] - ay[0]; if (e < 0) e = -e; d += e + e;
        if (d < p) { p = d; m = i; }
    }
    if (!m) { b = KEY_RIGHT; if (au_par > 7) { b |= r & 32 ? KEY_UP : KEY_DOWN; if ((r & 7) == 0) b |= KEY_Y; } }
    else if (au_par > 25) { au_par = 20; b = (r & 1 ? KEY_LEFT : KEY_RIGHT) | (r & 2 ? KEY_UP : KEY_DOWN) | KEY_B; }
    else {
        dx = ax[m] - ax[0]; dy = ay[m] - ay[0]; lado = dx < 0;
        if (dy > 4) b = KEY_DOWN; else if (dy < -4) b = KEY_UP;
        if (dx > 30) b |= KEY_RIGHT; else if (dx < -30) b |= KEY_LEFT;
        else if (dy < 7 && dy > -7) {
            if (lado != (at[0].dir != 0)) b |= lado ? KEY_LEFT : KEY_RIGHT;
            else if (!(au_bot & (KEY_Y | KEY_A | KEY_B))) b |= r < 440 ? KEY_Y : r < 480 ? KEY_A : KEY_B;
        }
    }
    au_bot = b; return b;
}
// le os dois controles (fora da luta)
void controles(void) { le_controle(); if (dois) { com(1 - cj); le_controle(); com(1 - cj); } }
void quadro(void)
{
    u16 i;
    if (modo_auto) { au_real |= le_joy(0); pad_auto = joga_so(); }
    g_tempo++;
    natk = 0; n_vivos = 0;
    n_espera = 0;
    for (i = ne0; i < NA; i++) if (ae[i]) { if (ae[i] == ESPERA) n_espera++; else if (av[i] > 0) n_vivos++; if (ae[i] == GOLPE || ae[i] == AGARRA || (ae[i] == LIVRE && aai[i] == 1)) natk++; }
    // a ordem dos dois alterna, para trocar de jogador uma vez so por quadro; o painel cuida do ultimo
    if (dois) { i = g_tempo & 1; com(1 - i); le_controle(); um(1 - i); com(i); le_controle(); um(i); } else { le_controle(); um(0); um(1); } um(2); um(3); um(4);
    koobo_mira(); objetos(); if (g_tempo & 1) roteiro(); else cenario_objetos(); camera();
    if (camx < (s16)arena_e) { if (camx > cam_e) cam_e = camx; } else cam_e = arena_e > 0 ? arena_e : 0;
    painel(); desenha(); cena_quadro(); som_quadro();
}
u16 caido(u16 j) { return ae[j] == MORTE || ae[j] == CHAO || ae[j] == VOO; }
// uma cena inteira. Devolve 0 = fim de jogo, 1 = passou, 2 = desistiu; na demonstracao, 1 = acabou o tempo, 2 = apertaram um botao
u16 joga_cena(u16 nova)
{
    u16 t, ini, j;
    comeca(nova); if (nova || toc_m != cn->mus) musica(cn->mus);
    s_luz = 0; quadro(); espera_vb();
    if (nova && !modo_auto) mensagem_n(1, "STAGE ", estagio + 1, "");
    for (t = 0; t < 16; t++) { s_luz = t; quadro(); espera_vb(); }
    t = nova && !modo_auto ? 100 : 0; ini = (u16)vtimer;
    while (1) {
        if (modo_auto) {
            if (au_real) return 2;
            if ((u16)vtimer - ini > 1200 || fim_de_jogo || prox_cena) return 1;
            if ((g_tempo & 31) == 0) mensagem(1, g_tempo & 32 ? "" : "PRESS START");
        }
        if (t) { t--; if (!t) mensagem(1, ""); }
        if (APERTA & KEY_START) {
            t = 0; mensagem(1, "PAUSE"); s_luz = 9; go_liga = 0; som_pausa(1); aperta = 0; jg[1].ap_ = 0;
            do { cena_quadro(); som_quadro(); espera_vb(); controles(); if ((APERTA & KEY_START) && ((jg[0].pad_ | (dois ? jg[1].pad_ : 0)) & KEY_A)) { som_pausa(0); mensagem(1, ""); return 2; } } while (!(APERTA & KEY_START));
            mensagem(1, ""); s_luz = 15; aperta = 0; jg[1].ap_ = 0; som_pausa(0);
        }
        quadro(); espera_vb();
        if (fim_de_jogo) break;
        if (prox_cena && !caido(0) && !(dois && caido(1))) {
            if (!cn->ult) return 1;
            venceu++;
            if (venceu == 60) musica(M_VITORIA);
            if (venceu > 60) for (j = 0; j < ne0; j++) if (at[j].est == LIVRE) at[j].est = VENCE;
            if (venceu == 100) mensagem_n(1, "STAGE ", estagio + 1, " CLEAR!");
            if (venceu == 160) { for (j = ne0 - 1; j < 2; j--) if (ae[j] != VAGO) { com(j); pontos += at[j].vida; } com(0); mensagem(2, "LIFE BONUS"); }
            if (venceu > 230 && (APERTA & (KEY_START | KEY_A | KEY_Y | KEY_B) || venceu > 560)) return 1;
        }
    }
    musica(M_FIM); go_liga = 0; mensagem(1, "");
    return 0;
}
void some(void)
{
    u16 t;
    for (t = 30; t; t--) { s_luz = t >> 1; quadro(); espera_vb(); }
}
// CONTINUE: volta ao comeco do estagio
u16 continua(void)
{
    u16 t, n;
    for (t = 0; t < 120; t++) { if (t == 20) mensagem(1, "GAME OVER"); quadro(); espera_vb(); }
    aperta = 0;
    for (n = 9; n < 10; n--) {
        mensagem_n(1, "CONTINUE? ", n, "");
        for (t = 0; t < 60; t++) { quadro(); espera_vb(); if (APERTA & (KEY_START | KEY_A | KEY_B | KEY_Y)) { if (t > 50 || n < 9 || (APERTA & KEY_START)) return 1; break; } }
    }
    return 0;
}
void zera(void) { u16 j; for (j = ne0 - 1; j < 2; j--) { com(j); pontos = 0; pontos_m = 0; vidas = 0; at[j].vida = 0; } com(0); }
// partida a partir do estagio escolhido no titulo
void jogo(void)
{
    u16 r, nova;
    cena = ini_estagio[estagio]; nova = 1; toc_m = 0;
    ne0 = dois ? 2 : 1; com(0); estrelas = 1; if (dois) { com(1); estrelas = 1; } zera();
    while (1) {
        r = joga_cena(nova);
        if (r == 2) break;
        if (r == 0) { if (!continua()) break; some(); cena = ini_estagio[estagio]; nova = 1; zera(); continue; }
        nova = cn->ult; if (nova) musica_some();
        some(); cena++;
        if (cena >= NUM_CENAS) { tela_final(); estagio = 0; return; }
    }
    musica_some(); some();
}
// demonstracao: 20 segundos de jogo sem ninguem no controle, cada vez com outro personagem; depois volta para a tela SEGA
const u8 demo_c[5] = {0, 4, 8, 15, 21};
void demonstra(void)
{
    u16 j, n, r;
    j = jogador; n = nivel; if (demo_n > 4) demo_n = 0;
    jogador = demo_n; cena = demo_c[demo_n]; demo_n = demo_n == 4 ? 0 : demo_n + 1; nivel = 1; som_vozes(jogador);
    pontos = 0; pontos_m = 0; vidas = 0; estrelas = 1; toc_m = 0; at[0].vida = 0; at[0].arma = 0;
    au_real = 0; au_bot = 0; au_x = 0; au_par = 0; modo_auto = 1;
    r = joga_cena(1); modo_auto = 0; musica_some(); some();
    jogador = j; nivel = n; estagio = 0; pontos = 0;
    if (r != 2) abertura();
}
