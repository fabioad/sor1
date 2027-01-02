// Atores: controle do jogador, golpes, agarroes, queda, objetos e inimigos.
// um() copia o ator para "eu", roda um quadro e devolve. Posicao em 1/16 de pixel; altura e vz em 1/32.
#include "jogo.h"
Ator at[NA], eu; Obj ob[NO];
u16 g_i, g_acao, g_bot, g_cmd, g_cond, g_ev, g_evt, g_evu, g_gi, g_tempo;
s16 g_evv, c_x1, c_x2, c_y1, c_y2, gp_hx, gp_vz, gp_jx, gp_jz;
u16 gp_dano, gp_cong, gp_ator, gp_fl, gp_prof, gp_parede, gp_queda, gp_corpo;
u16 lo_ob[NO], n_lo, sb_x[NA], sb_y[NA], n_sb, sb_n, sb_ant, d_tot;
s16 ax[NA], ay[NA], az[NA], av[NA]; u16 ae[NA], aai[NA];          // copias em pixels, para testes rapidos
u16 parado, parado_i, pousou, natk, maxatk, mostra, mostrat, gasto, lado_agarra, sem;
// o que e' de cada jogador: aqui fica o do jogador cj e em "outro" o do parceiro, na mesma ordem (troca, em nucleo.asm, copia N_BLOCO palavras)
u16 pad, aperta, bY, bB, bA, bX, segura, carga, ff, ffd, ultdir, tdir, t_agarra, t_volta, combo, combot, pontos, pontos_m, vidas, estrelas, h_vida, h_rec, h_pts, h_comb, h_vid, h_est, h_ptm, outro[27];
// cj = jogador da vez; ne0 = lugar do primeiro inimigo (1, ou 2 com dois jogadores); nmax = lugares em uso; dofl = 10 com dois Floyd (outra divisao da VRAM); largo = a pose do jogador passa de 16 celulas
u16 cj, ne0, nmax, dofl, largo[2];
void com(u16 j) { if (j != cj) { troca(); cj = j; } }
void grita(u16 j) { com(j); toca(S_GRITOJ); }
// jogador em pe mais perto do ponto
u16 perto_de(s16 x, s16 y)
{
    s16 a, b, d;
    if (!dois) return 0;
    if (ae[0] == VAGO || ae[0] == MORTE) return ae[1] != VAGO; if (ae[1] == VAGO || ae[1] == MORTE) return 0;
    a = ax[0] - x; if (a < 0) a = -a; d = ay[0] - y; if (d < 0) d = -d; a += d;
    b = ax[1] - x; if (b < 0) b = -b; d = ay[1] - y; if (d < 0) d = -d; b += d;
    return b < a;
}
const u16 bit[16] = {1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096, 8192, 16384, 32768};
#define NADA 0xFFFF
const s16 v_pulox[5] = {35, 37, 37, 37, 32};
const s16 v_puloz[5] = {166, 166, 176, 142, 166};
extern u8 visto[];
#define FICHA(c) d_tipo[(eu.tipo << 5) + (c)]
u16 mulher(void) { return eu.fam == F_NORA || eu.fam == F_DIAMOND || eu.fam == F_SUGAR || eu.fam == F_VICTORIA || eu.fam == F_DIVA || eu.fam == F_ESTEL || eu.fam == F_MSY; }
u16 rnd(void) { sem = (sem << 2) + sem + 0x3619; return (sem >> 7) & 0x1ff; }
void muda(u16 ac)
{
    g_acao = ac; poe_acao();
    if (eu.custo && g_i < ne0) { eu.vida -= eu.custo; eu.rec += eu.custo; if (eu.vida < 1) { eu.rec += eu.vida - 1; eu.vida = 1; } }
}
u16 cria(u16 tipo, u16 est, s16 x, s16 y, s16 z)
{
    u16 i;
    for (i = 0; i < NO; i++) if (ob[i].tipo == O_VAGO) break;
    if (i == NO) { if (tipo == O_FX) return NO; for (i = 0; i < NO; i++) if (ob[i].tipo == O_FX) break; if (i == NO) return NO; }
    ob[i].tipo = tipo; ob[i].est = est; ob[i].x = x; ob[i].y = y; ob[i].z = z; ob[i].vx = 0; ob[i].vz = 0; ob[i].t = 0; ob[i].vida = 1; ob[i].dir = 0; ob[i].dono = 0; ob[i].item = 0;
    return i;
}
void larga(u16 joga)
{
    u16 k;
    if (!eu.arma) return;
    k = cria(joga ? O_VOA : O_ITEM, eu.arma == 1 ? IT_CANO : IT_FACA, (eu.x >> 4), (eu.y >> 4), (eu.z >> 5) + 40);
    if (k < NO) {
        ob[k].dir = eu.dir; ob[k].dono = g_i; ob[k].vida = eu.usos; ob[k].vz = joga ? 0 : 60;
        if (joga) { ob[k].vx = eu.dir ? -6 : 6; toca(S_CANO); }
        if (g_i >= ne0) ob[k].vida = 4;
        if (!joga && eu.usos == 0) ob[k].tipo = O_VAGO;
    }
    eu.arma = 0;
}
// tiros dos inimigos: 0 bala, 1 orbe, 2 granada, 3 estrela de arremesso, 4 perseguidor, 5 ataque do alto, 6 tiro grande
const u8 tr_des[7] = {SP_FAISCA0, SP_FAISCA3, SP_ESTRELA, SP_FACA0, SP_FAISCA3, SP_FAISCA3, SP_FAISCA4};
const u16 tr_cor[7] = {0, 0x0E00, 0, 0, 0x0C00, 0, 0x0E00};
const u16 tr_vel[7] = {7, 3, 0, 6, 2, 0, 4};
void atira(u16 k)
{
    u16 i; s16 d, x, y;
    if (g_i < ne0 || k > 6) return;
    x = eu.x >> 4; y = eu.y >> 4; x += eu.dir ? -26 : 26;
    if (k == 5) { x = ax[eu.jog] + (rnd() & 63) - 32; y = ay[eu.jog]; }
    i = cria(O_TIRO, k, x, y, k == 5 ? 190 : k == 4 ? 46 : k == 2 ? 50 : 40); if (i >= NO) return;
    ob[i].item = tr_des[k]; ob[i].dir = tr_cor[k]; ob[i].dono = g_i; ob[i].vx = eu.dir ? -tr_vel[k] : tr_vel[k];
    if (k == 1 && (eu.conta++ & 1)) ob[i].y += eu.conta & 2 ? 14 : -14;
    if (k == 2) { d = (ax[eu.jog] - x) >> 5; if (d > 5) d = 5; if (d < -5) d = -5; if (!d) d = eu.dir ? -1 : 1; ob[i].vx = d; ob[i].vz = 110; }
    if (k == 0 || k == 6) toca(S_HITF); else if (k == 3 || k == 2) toca(S_LEVE); else toca(S_ESPECIAL);
}
void eventos(void)
{
    if (!eu.ev) return;
    g_ev = eu.ev; eu.ev = 0;
    while (1) {
        le_evento();
        switch (g_evt) {
        case 1: eu.vx = eu.dir ? -g_evv : g_evv; break;
        case 2: if (eu.dir) eu.vx -= g_evv; else eu.vx += g_evv; break;
        case 3: eu.vz = g_evv; if (g_evv > 0 && eu.z <= 0) eu.z = 1; break;
        case 4: if (eu.vz > g_evv) eu.vz = g_evv; break;
        case 5: eu.vy = g_evv; break;
        case 6: eu.inv = g_evv; eu.pisca = 0; break;
        case 7: if (g_i >= ne0) toca_i(g_evv); else toca(g_evv); break;
        case 8: eu.dir = !eu.dir; break;
        case 9: arremessa(); break;
        case 10: eu.grav = g_evv; break;
        case 11: eu.atr = g_evv; break;
        case 12: if (eu.arma) { if (g_evv || (g_i < ne0 && eu.acao == J_JOGA) || (eu.fam == F_KOOBO && eu.acao == 21)) larga(1); else if (g_i < ne0) larga(0); } break;
        case 13: eu.perseg = g_evv; break;
        case 14: parado = g_evv; parado_i = g_i; break;
        case 15: tremor = g_evv; break;
        case 17: atira(g_evv); break;
        case 19: eu.nograb = g_evv; break;
        case 20: eu.sarm = g_evv; break;
        }
        if (g_evu) return;
        g_ev++;
    }
}
// g_gi = golpe; vitima = eu.alvo. Chamado pelo evento de arremesso
void arremessa(void)
{
    Ator *v;
    if (eu.alvo == NADA) return;
    g_gi = eu.h0 + g_evv; le_golpe();
    v = &at[eu.alvo];
    if (v->est != PRESO) return;
    v->est = VOO; v->pede = AC_GIRO; v->quique = 0; v->queda = gp_queda ? gp_queda : gp_dano; v->corpo = gp_corpo ? gp_corpo : 8; v->parede = gp_parede;
    v->vx = eu.dir ? -gp_hx : gp_hx; v->vz = gp_vz > 60 ? gp_vz : 60; v->vy = 0; if (v->z < 1) v->z = 1;
    v->dir = gp_hx < 0 ? eu.dir : !eu.dir; v->dono = g_i;
    if (g_i < ne0) { mostra = eu.alvo; mostrat = 180; conta_combo(); }
    eu.alvo = NADA;
}
void conta_combo(void) { combo++; combot = 130; if (combo > 99) combo = 99; }
void atinge(u16 j, u16 dano, u16 dir, s16 vz)
{
    Ator *v; v = &at[j];
    if (j < ne0) { if (nivel == 0) dano -= dano >> 2; if (nivel == 2) dano += dano >> 2; v->rec = 0; }
    v->vida -= dano; v->cong = 6;
    if (v->vida > 0 && v->sarm) return;
    if (v->est == AGARRA) { solta_presa(v->alvo); v->alvo = NADA; }
    v->est = VOO; v->pede = AC_VOO; v->vx = dir ? -36 : 36; v->vy = 0; v->vz = vz; if (v->z < 1) v->z = 1; v->quique = 0; v->corpo = 0; v->queda = 0; v->parede = 0; v->perseg = 0; v->dir = !dir; v->dono = j;
    if (j < ne0 && v->vida <= 0) grita(j);
}
void explode(s16 x, s16 y, u16 dano, u16 todos)
{
    u16 j; s16 d;
    j = cria(O_FX, 3, x, y + 1, 30); j = cria(O_FX, 0, x - 20, y + 1, 14); j = cria(O_FX, 0, x + 20, y + 1, 18); j = cria(O_FX, 8, x, y + 1, 0);
    toca(S_QUEBRA); tremor = 12;
    for (j = 0; j < (todos ? NA : ne0); j++) {
        if (ae[j] == VAGO || ae[j] == CHAO || ae[j] == MORTE || ae[j] == LEVANTA || ae[j] == VENCE || at[j].inv) continue;
        d = ax[j] - x; if (d > 44 || d < -44) continue;
        d = ay[j] - y; if (d > 18 || d < -18) continue;
        if (az[j] > 70) continue;
        atinge(j, dano, ax[j] < x, 140); if (j >= ne0) { pontos += dano; mostra = j; mostrat = 180; }
    }
}
void faisca(s16 x, s16 y, s16 z, u16 forte) { u16 k; k = cria(O_FX, forte ? 3 : 0, x, y + 2, z); if (k < NO) ob[k].t = 0; }
void solta_presa(u16 j) { if (j != NADA && at[j].est == PRESO) { if (at[j].z < 0) at[j].z = 0; at[j].est = at[j].z > 0 ? VOO : DOR; at[j].tempo = 14; at[j].vx = 0; at[j].vz = 0; at[j].quique = 1; at[j].queda = 0; at[j].corpo = 0; at[j].pede = AC_DORMEIO; at[j].nograb = 40; } }
void acerta(u16 j)
{
    Ator *v; u16 d, ar; s16 hx, vz;
    v = &at[j];
    eu.hitm |= bit[j];
    if (v->est == GOLPE || v->est == AGARRA) { if (v->flags & 2) return; if ((v->flags & 4) && !v->acertou) return; }
    eu.acertou = 1;
    d = gp_dano;
    if (j < ne0) { if (nivel == 0) d -= d >> 2; if (nivel == 2) d += d >> 2; v->rec = 0; }
    else {
        if (eu.rec && (gp_fl & 16)) { hx = d; if (hx > eu.rec) hx = eu.rec; eu.vida += hx; eu.rec -= hx; }
        pontos += d; mostra = j; mostrat = 180; conta_combo();
    }
    v->vida -= d;
    eu.cong = gp_cong; v->cong = gp_cong;
    hx = (eu.dir ? c_x1 - c_x2 : c_x2 - c_x1) >> 1; hx = (ax[g_i] + ax[j]) >> 1;
    vz = (az[g_i] + ((c_y1 + c_y2) >> 1)); if (vz < az[j] + 6) vz = az[j] + 6; if (vz > az[j] + 64) vz = az[j] + 64;
    faisca(hx, ay[j] > ay[g_i] ? ay[j] : ay[g_i], vz, d >= 12);
    if (eu.arma && (eu.acao == J_CANO || eu.acao == J_FACA || g_i >= ne0)) { toca(eu.arma == 1 ? S_HITF : S_FACA); if (g_i < ne0 && eu.usos) { eu.usos--; if (!eu.usos) { eu.arma = 0; toca(S_QUEBRA); } } }
    else toca(d >= 12 ? S_HITF : S_HIT);
    if (v->chefe) { if (v->est != DOR) v->golpes = 0; v->golpes++; if (v->golpes > 9 && v->vida > 0) { v->golpes = 0; v->sarm = 70; v->espera = 0; v->aitmp = 0; v->est = LIVRE; v->pede = AC_PARADO; return; } }
    if (v->vida > 0 && (v->sarm || (v->est == GOLPE && (v->flags & 8)))) return;
    if (v->est == PRESO && v->dono == g_i && v->vida > 0 && gp_vz <= 0) return;
    if (v->est == PRESO) { if (v->dono == g_i) eu.alvo = NADA; }
    if (v->est == AGARRA) { solta_presa(v->alvo); v->alvo = NADA; }
    ar = v->z > 0;
    if (ar) { hx = gp_jx; vz = gp_jz; } else { hx = gp_hx; vz = gp_vz; }
    if (!ar && vz <= 0 && v->vida <= 0) { hx = 34; vz = 120; }
    if (v->fam == F_KOOBO && v->vida > 0) { if (vz > 0) { vz = (vz >> 1) + (vz >> 3); } if (!ar && d < 12) vz = 0; }
    v->vx = eu.dir ? -hx : hx; v->vy = 0; v->perseg = 0;
    if (v->est != GOLPE || !ar) v->dir = ax[g_i] < ax[j];
    if (vz > 0 || ar) {
        v->est = VOO; v->vz = vz; if (v->z < 1) v->z = 1; v->quique = 0; v->corpo = gp_corpo; v->queda = gp_queda; v->parede = gp_parede; v->dono = g_i; v->pede = (gp_fl & 3) == 2 ? AC_GIRO : AC_VOO;
        if (j < ne0 && v->vida <= 0) grita(j);
        if (j < ne0) { com(j); combot = 0; }
    } else { v->est = DOR; v->tempo = gp_ator; v->pede = (gp_fl & 3) ? AC_DORMEIO : AC_DORALTA; }
}
void quebra(u16 k)
{
    u16 i; Obj *o;
    o = &ob[k];
    if (o->vida > 1) { o->vida--; o->t = 8; return; }
    toca(S_QUEBRA); pontos += 20;
    i = cria(O_FX, 8, o->x, o->y + 1, 6); i = cria(O_FX, 3, o->x, o->y + 1, 26);
    if (o->est == 6) { i = o->item; o->tipo = O_VAGO; explode(o->x, o->y, 24, 1); if (!i) return; o->item = i; }
    if (o->item) { o->tipo = O_ITEM; o->est = o->item; o->z = 24; o->vz = 90; o->vida = o->item == IT_CANO ? 10 : 14; o->t = 0; } else o->tipo = O_VAGO;
}
void golpeia(void)
{
    u16 j, f, lido; s16 dx, dy, dz;
    if (g_i < ne0) { j = ne0; f = NA; } else { j = 0; f = ne0; }
    lido = 0;
    for (; j < f; j++) {
        if (ae[j] == VAGO || ae[j] >= CHAO) { if (ae[j] != AGARRA && ae[j] != PRESO && ae[j] != PEGA && ae[j] != ESPERA && ae[j] != ENTRA) continue; }
        if (eu.hitm & bit[j]) continue;
        if (at[j].inv) continue;
        dy = ay[j] - ay[g_i]; if (dy < 0) dy = -dy;
        if (dy > 20) continue;
        if (!lido) { le_caixa(); le_golpe(); lido = 1; }
        if (dy > gp_prof) continue;
        dx = ax[j] - ax[g_i]; if (eu.dir) dx = -dx;
        if (dx + 10 < c_x1 || dx - 10 > c_x2) continue;
        dz = az[j] - az[g_i];
        if (dz + 66 < c_y1 || dz > c_y2) continue;
        acerta(j);
    }
    if (g_i >= ne0) return;
    for (j = 0; j < NO; j++) {
        if (ob[j].tipo != O_DEST) continue;
        if (eu.hitm & bit[5 + j]) continue;
        dy = ob[j].y - ay[g_i]; if (dy < 0) dy = -dy;
        if (dy > 20) continue;
        if (!lido) { le_caixa(); le_golpe(); lido = 1; }
        dx = ob[j].x - ax[g_i]; if (eu.dir) dx = -dx;
        if (dx + 14 < c_x1 || dx - 14 > c_x2) continue;
        if (az[g_i] + c_y1 > 48) continue;
        eu.hitm |= bit[5 + j]; eu.acertou = 1; eu.cong = 5;
        faisca(ob[j].x, ob[j].y, 30, 0); toca(S_HITF); quebra(j);
    }
}
void bate_parede(void)
{
    if (eu.z < 1) { eu.vx = 0; return; }
    eu.vx = -(eu.vx >> 1); eu.dir = !eu.dir;
    if (eu.parede) { eu.vida -= eu.parede; eu.parede = 0; eu.cong = 6; toca(S_QUEDA); faisca(eu.x >> 4, eu.y >> 4, (eu.z >> 5) + 30, 0); }
}
void freia(void)
{
    if (eu.vx > 2) eu.vx -= 2; else if (eu.vx < -2) eu.vx += 2; else eu.vx = 0;
}
void livre(void) { eu.est = LIVRE; eu.vx = 0; eu.vy = 0; eu.perseg = 0; eu.grav = 16; eu.alvo = NADA; eu.mov = 0; muda(AC_PARADO); }
void tranca(u16 ac, u16 t) { eu.est = PEGA; eu.vx = 0; eu.vy = 0; eu.tempo = t; eu.grav = 16; muda(ac); }
void golpe(u16 ac) { eu.est = eu.z > 0 || !(0) ? GOLPE : GOLPE; muda(ac); if (eu.flags & 16) { eu.est = AGARRA; } }
// ---------------------------------------------------------------- jogador
void condicoes(void)
{
    u16 volta;
    g_bot = 1 << 4; g_cmd = 1; volta = 0;
    if (bY) g_bot |= 2; if (bA) g_bot |= 4; if (bB) g_bot |= 8;
    if (pad & (KEY_LEFT | KEY_RIGHT)) {
        if ((pad & KEY_LEFT ? 1 : 0) == eu.dir) { g_cmd |= 2; if (ff && ffd == eu.dir) g_cmd |= 8; } else { g_cmd |= 4; volta = 1; }
    }
    // soltar a presa pede a direcao segura por um instante: antes disso, tras + Y ainda e' arremesso
    if (volta) { if (t_volta < 15) t_volta++; else if (!bY) g_bot |= 64; } else t_volta = 0;
    if (pad & KEY_DOWN) g_cmd |= 16;
}
void gasta(void) { if (g_cond != 4 && g_cond != 5) { bY = 0; bA = 0; bB = 0; } }
u16 pega_item(void)
{
    u16 k, n; s16 d;
    for (k = 0; k < NO; k++) {
        if (ob[k].tipo != O_ITEM || ob[k].z > 0) continue;
        d = ob[k].x - ax[g_i]; if (d > 20 || d < -20) continue;
        d = ob[k].y - ay[g_i]; if (d > 11 || d < -11) continue;
        n = ob[k].est;
        if (n == IT_CANO || n == IT_FACA) { if (eu.arma) larga(0); eu.arma = n == IT_CANO ? 1 : 2; eu.usos = ob[k].vida; toca(S_PEGA); }
        else if (n == IT_MACA) { eu.vida += 30; pontos += 30; toca(S_PEGA); }
        else if (n == IT_FRANGO) { eu.vida = 100; pontos += 100; toca(S_PEGA); }
        else if (n == IT_DINHEIRO) { pontos += 20; toca(S_DINHEIRO); }
        else if (n == IT_ESTRELA) { if (estrelas < 5) estrelas++; toca(S_DINHEIRO); }
        if (eu.vida > 100) eu.vida = 100;
        if (eu.vida + eu.rec > 100) eu.rec = 100 - eu.vida;
        ob[k].tipo = O_VAGO;
        tranca(AC_PEGA, 12); return 1;
    }
    return 0;
}
u16 tenta_agarrar(void)
{
    u16 j; s16 d;
    for (j = ne0; j < NA; j++) {
        if (ae[j] != LIVRE && ae[j] != DOR) continue;
        if (az[j] > 0 || at[j].nograb || at[j].fam == F_KOOBO || at[j].fam == F_MAX) continue;
        d = ay[j] - ay[g_i]; if (d > 7 || d < -7) continue;
        d = ax[j] - ax[g_i]; if (eu.dir) d = -d;
        if (d < 4 || d > 22) continue;
        if (t_agarra < 6) { t_agarra += 2; return 0; }
        t_agarra = 0; t_volta = 0;
        eu.est = AGARRA; eu.vx = 0; eu.vy = 0; eu.conta = 0; eu.tempo = 150; eu.alvo = j;
        lado_agarra = at[j].dir == eu.dir;
        muda(lado_agarra ? J_AGARRAC : J_AGARRAF);
        at[j].est = PRESO; ae[j] = PRESO; at[j].dono = g_i; at[j].vx = 0; at[j].vy = 0; at[j].tempo = 0; at[j].pede = AC_PRESO;
        return 1;
    }
    return 0;
}
void jogador_livre(void)
{
    s16 vx, vy;
    vx = 0; vy = 0;
    if (bY && (pad & KEY_B) || (bB && (pad & KEY_Y) && aperta)) { bY = 0; bB = 0; golpe(J_COSTAS); return; }
    if (aperta & KEY_L) { golpe(J_COSTAS); return; }
    if ((aperta & KEY_R) && estrelas) { estrelas--; golpe(J_ESTRELA); eu.vx = 0; eu.vy = 0; return; }
    if (bA) { bA = 0; eu.vx = 0; eu.vy = 0; if (pad & KEY_LEFT) eu.dir = 1; if (pad & KEY_RIGHT) eu.dir = 0; golpe(pad & (KEY_LEFT | KEY_RIGHT) ? J_ESPECIALF : J_ESPECIAL); return; }
    if (bB) { bB = 0; eu.est = PREPULO; eu.tempo = 5; eu.vx = 0; eu.vy = 0; muda(AC_PREPULO); return; }
    if (bX) { bX = 0; if (pega_item()) return; if (eu.arma) { eu.vx = 0; eu.vy = 0; golpe(J_JOGA); return; } }
    if (bY) {
        eu.vx = 0; eu.vy = 0;
        if (ff && ffd == eu.dir) { bY = 0; ff = 0; golpe(J_BLITZ); return; }
        if (pega_item()) { bY = 0; return; }
        bY = 0;
        golpe(eu.arma == 1 ? J_CANO : eu.arma == 2 ? J_FACA : J_ATAQUE); return;
    }
    if (carga) { carga = 0; eu.vx = 0; eu.vy = 0; if (!eu.arma) { golpe(J_CARGA); return; } }
    if (pad & KEY_RIGHT) { vx = eu.andx; eu.dir = 0; } else if (pad & KEY_LEFT) { vx = -eu.andx; eu.dir = 1; }
    if (pad & KEY_DOWN) vy = eu.andy; else if (pad & KEY_UP) vy = -eu.andy;
    eu.vx = vx; eu.vy = vy;
    if (vx) { if (tenta_agarrar()) return; } 
    if (t_agarra) t_agarra--;
    if (vx || vy) { if (eu.acao != AC_ANDA) muda(AC_ANDA); } else if (eu.acao != AC_PARADO) muda(AC_PARADO);
}
// ---------------------------------------------------------------- estados comuns
void st_golpe(void)
{
    if (g_i < ne0) {
        condicoes();
        acha_link();
        if (g_acao != NADA) { gasta(); if (g_acao == 0) { livre(); return; } golpe(g_acao); return; }
    }
    if (eu.z <= 0) freia();
    if (eu.perseg) { if (ay[eu.jog] > ay[g_i] + 1) eu.vy = eu.perseg; else if (ay[eu.jog] < ay[g_i] - 1) eu.vy = -eu.perseg; else eu.vy = 0; }
    if (pousou) {
        if (eu.fam == F_KOOBO) { eu.vx = 0; eu.vy = 0; muda(20); return; }
        if (eu.cair) { golpe(eu.cair); return; }
        if (eu.flags & 2) return;
        tranca(AC_POUSO, 6); return;
    }
    if (eu.fim) {
        if (eu.z > 0 && !(eu.flags & 2)) return;
        if (eu.z > 0) { eu.est = PULO; muda(AC_PULO); return; }
        if (eu.prox) { golpe(eu.prox); return; }
        if (eu.fam == F_KOOBO && eu.acao == 22) { eu.arma = 1; eu.usos = 9; }
        eu.espera = FICHA(D_ESP);
        livre(); eu.aitmp = 0;
    }
}
// Cherry montada nos ombros (o desenho dela ja esta 30 pontos acima do chao): ao sair, cai dali
void desce(u16 vz)
{
    u16 a;
    a = eu.acao; livre();
    if (eu.fam == F_CHERRY && (a == J_AGARRAC || (a >= 44 && a <= 46) || a == 49 || a == 50)) { eu.est = PULO; eu.z = 30 << 5; eu.vz = vz; muda(AC_PULO); }
}
void st_agarra(void)
{
    u16 tem, antes;
    tem = eu.alvo != NADA && at[eu.alvo].est == PRESO;
    if (g_i < ne0) {
        condicoes(); if (tem) g_bot |= 32;
        acha_link();
        if (!tem && (eu.acao == J_AGARRAF || eu.acao == J_AGARRAC)) { desce(0); return; }
        if (bB && eu.fam == F_CHERRY && eu.acao == J_AGARRAC) { bB = 0; solta_presa(eu.alvo); desce(v_puloz[eu.tipo]); toca(S_PULO); return; }
        if (g_acao != NADA) {
            gasta();
            if (g_acao == 0) { solta_presa(eu.alvo); livre(); return; }
            if (g_cond == 1) eu.conta++;
            antes = eu.acao; muda(g_acao);
            if (g_acao == J_AGARRAF || g_acao == J_AGARRAC) {        // so segurando, a presa escapa; cada golpe da mais um tempo
                if (antes != g_acao) { if (eu.tempo < 60) eu.tempo = 60; } else if (eu.tempo) eu.tempo--; else { solta_presa(eu.alvo); desce(0); return; }
            }
            if (!(eu.flags & 16)) { if (eu.acao < 32) solta_presa(eu.alvo); eu.alvo = NADA; eu.est = GOLPE; }
            return;
        }
        if (eu.acao == J_AGARRAF || eu.acao == J_AGARRAC) { if (eu.tempo) eu.tempo--; else { solta_presa(eu.alvo); desce(0); } return; }
    }
    if (eu.z <= 0) freia();
    if (eu.fim && eu.z <= 0) { if (tem && g_i < ne0) { muda(J_AGARRAF); } else { solta_presa(eu.alvo); eu.espera = 90; desce(0); } }
}
void leva_presa(void)
{
    Ator *v; s16 x;
    if (eu.alvo == NADA || !(eu.pf & 1)) return;
    v = &at[eu.alvo];
    if (v->est != PRESO) { eu.alvo = NADA; return; }
    x = eu.gx << 4; if (eu.dir) x = -x;
    v->x = eu.x + x; v->y = (eu.pf & 8) ? eu.y + 16 : eu.y - 16; v->z = eu.z + (eu.gz << 5);      // pf 8 = a vitima aparece na frente
    v->dir = (eu.pf & 2) ? eu.dir : !eu.dir; v->tempo = eu.rot; v->cong = eu.cong;
}
void st_voo(void)
{
    u16 j; s16 d;
    if (eu.corpo && g_i >= ne0) {                       // corpo arremessado derruba os outros
        for (j = ne0; j < NA; j++) {
            if (j == g_i || (ae[j] != LIVRE && ae[j] != DOR && ae[j] != GOLPE && ae[j] != ESPERA)) continue;
            if (at[j].chefe) continue;
            d = ax[j] - ax[g_i]; if (d > 20 || d < -20) continue;
            d = ay[j] - ay[g_i]; if (d > 12 || d < -12) continue;
            if (az[g_i] > 60) continue;
            at[j].vida -= eu.corpo; at[j].est = VOO; at[j].pede = AC_VOO; at[j].vz = 130; at[j].z = 1; at[j].vx = eu.vx; at[j].quique = 1; at[j].corpo = 0; at[j].queda = 0; at[j].parede = 0;
            toca(S_HITF); faisca(ax[j], ay[j], 34, 1); if (eu.dono < ne0) com(eu.dono); conta_combo(); mostra = j;
        }
    }
    if (!pousou) return;
    toca(S_QUEDA); eu.vida -= eu.queda; eu.queda = 0; eu.corpo = 0;
    if (!eu.quique) { eu.quique = 1; eu.z = 1; eu.vz = 70; eu.vx = eu.vx >> 1; muda(AC_QUIQUE); j = cria(O_FX, 8, ax[g_i], ay[g_i] + 1, 0); return; }
    eu.est = CHAO; eu.vx = 0; eu.vz = 0; muda(AC_CHAO); eu.tempo = eu.tot + (g_i >= ne0 ? 10 : 0);
    if (eu.vida <= 0) { eu.est = MORTE; eu.tempo = 70; toca(g_i < ne0 ? S_GRITOJ : mulher() ? S_GRITAF : S_MORTE); if (g_i >= ne0) { if (eu.dono < ne0) com(eu.dono); pontos += FICHA(D_PTS) * 10; if (eu.arma) { eu.usos = 8; larga(0); } } }
}
void renasce(void)
{
    eu.vida = 100; eu.rec = 0; eu.est = PULO; eu.z = 190 << 5; eu.vz = 0; eu.vx = 0; eu.vy = 0; eu.inv = 150; eu.pisca = 1; eu.arma = 0; if (estrelas == 0) estrelas = 1;
    eu.x = (camx + (g_i ? 150 : 90)) << 4; muda(AC_PULO);
}
void um(u16 i)
{
    u16 j;
    if (ae[i] == VAGO) return;
    if (i < ne0) com(i);
    g_i = i; pega_ator();
    if (eu.pede != NADA) { g_acao = eu.pede; eu.pede = NADA; poe_acao(); }
    if (parado && i != parado_i) { guarda_ator(); return; }
    if (eu.cong) { eu.cong--; guarda_ator(); return; }
    if (eu.inv) eu.inv--; else eu.pisca = 0;
    if (eu.sarm) eu.sarm--; if (eu.nograb) eu.nograb--; if (eu.espera) eu.espera--;
    if (eu.est != PRESO) move(); else pousou = 0;
    switch (eu.est) {
    case LIVRE: if (i < ne0) jogador_livre(); else if ((g_tempo ^ i) & 1) ia(); break;      // a IA pensa um quadro sim, outro nao
    case PREPULO:
        if (eu.tempo) { eu.tempo--; break; }
        eu.est = PULO; eu.vz = v_puloz[eu.tipo]; eu.z = 1; eu.vx = 0;
        if (pad & KEY_RIGHT) { eu.vx = v_pulox[eu.tipo]; eu.dir = 0; } else if (pad & KEY_LEFT) { eu.vx = -v_pulox[eu.tipo]; eu.dir = 1; }
        muda(AC_PULO); toca(S_PULO); break;
    case PULO:
        if (pousou) { eu.pisca = 0; if (eu.inv > 60) eu.inv = 60; tranca(AC_POUSO, 6); break; }
        if (i >= ne0) break;
        if (pad & KEY_LEFT && !eu.vx) eu.dir = 1; if (pad & KEY_RIGHT && !eu.vx) eu.dir = 0;
        if (bA) { bA = 0; golpe(J_ESPECIALA); eu.est = GOLPE; }
        else if (bY && eu.z < 190 * 20) { bY = 0; golpe(pad & KEY_DOWN ? J_MERGULHO : eu.vx ? J_VOADORA : J_VOADORAN); eu.est = GOLPE; }
        break;
    case GOLPE: st_golpe(); break;
    case DOR: freia(); if (eu.tempo) eu.tempo--; else { livre(); eu.aitmp = 0; } break;
    case VOO: st_voo(); break;
    case CHAO: if (eu.tempo) eu.tempo--; else { eu.est = LEVANTA; muda(AC_LEVANTA); } break;
    case LEVANTA: if (eu.fim) { livre(); eu.inv = i >= ne0 ? 10 : 40; eu.nograb = 20; eu.aitmp = 0; } break;
    case MORTE:
        eu.pisca = 1; eu.inv = 9;
        if (eu.tempo) { eu.tempo--; break; }
        if (i >= ne0) { eu.est = VAGO; break; }
        if (vidas) { vidas--; renasce(); } else if (dois && ae[1 - i] != VAGO) eu.est = VAGO; else fim_de_jogo = 1;      // o parceiro segue sozinho ate o fim do estagio
        break;
    case AGARRA: st_agarra(); break;
    case PRESO:
        if (eu.dono == i || at[eu.dono].est != AGARRA) { if (eu.z < 0) eu.z = 0; eu.est = eu.z > 0 ? VOO : DOR; eu.tempo = 10; eu.quique = 1; eu.queda = 0; eu.corpo = 0; eu.vx = 0; eu.vz = 0; muda(AC_DORMEIO); break; }
        g_acao = eu.tempo; pose_presa(); goto fim;
    case PEGA: if (eu.tempo) eu.tempo--; else { livre(); } break;
    case ENTRA: entra(); break;
    case ESPERA:
        for (j = 0; j < ne0; j++) if (ae[j] != VAGO) { pousou = ax[j] - ax[i] + 110; if (pousou < 220) { livre(); eu.espera = 20 + (rnd() & 31); break; } }
        break;
    case VENCE: eu.vx = 0; eu.vy = 0; if (eu.acao != AC_VENCE && eu.z <= 0) muda(AC_VENCE); break;
    }
    if (eu.est == VAGO) goto fim;
    anima(); eventos();
    if (eu.est == AGARRA) leva_presa();
    if (eu.cx) { ax[i] = eu.x >> 4; az[i] = eu.z >> 5; golpeia(); }
fim:
    fecha_ator();
}
// ---------------------------------------------------------------- inimigos
void entra(void)
{
    s16 x;
    if (pousou) { livre(); eu.espera = 30; return; }
    if (eu.z > 0) return;
    x = ax[g_i];
    if (eu.acao != AC_ANDA) muda(AC_ANDA);
    if (x < camx + 26) { eu.vx = 16; eu.dir = 0; } else if (x > camx + 230) { eu.vx = -16; eu.dir = 1; } else eu.vx = 0;
    x = ay[g_i] - (s16)l_wt[eu.x >> 7]; eu.vy = 0;
    if (x < 4) eu.vy = 12; else if (ay[g_i] > camy + 184 || ay[g_i] > (s16)l_wb[eu.x >> 7] - 2) eu.vy = -14;
    if (!eu.vx && !eu.vy) { livre(); eu.espera = 10 + (rnd() & 31); eu.aitmp = 0; }
}
// lista da familia em d_ia: n, 0, e para cada golpe acao, peso, distancia maxima, minima, modo
enum { MD_AGARRA = 1, MD_CANO = 2, MD_FACA = 4, MD_AR = 8, MD_FASE2 = 16, MD_LONGE = 32, MD_LIVRE = 64, MD_FASE1 = 128 };
u16 pode(u16 m)
{
    u16 f;
    if ((m & MD_CANO) && eu.arma != 1) return 0;
    if ((m & MD_FACA) && eu.arma != 2) return 0;
    if ((m & MD_AR) && az[eu.jog] < 12) return 0;
    if (m & (MD_FASE1 | MD_FASE2)) { f = eu.vida <= (eu.vmax >> 1); if ((m & MD_FASE2) && !f) return 0; if ((m & MD_FASE1) && f) return 0; }
    return 1;
}
u16 escolhe(void)
{
    u16 n, k, p, t; s16 r;
    p = eu.iap; n = d_ia[p]; p += 2; t = 0;
    for (k = 0; k < n; k++) { if (pode(d_ia[p + 6])) t += d_ia[p + 1]; p += 8; }
    eu.tx = 36; eu.ty = 14; eu.modo = 0; if (!t) return 16;
    r = rnd() & 127; while (r >= (s16)t) r -= t;
    p = eu.iap + 2;
    for (k = 0; k < n; k++) {
        if (pode(d_ia[p + 6])) { r -= d_ia[p + 1]; if (r < 0) { eu.tx = d_ia[p + 2]; eu.ty = d_ia[p + 4]; eu.modo = d_ia[p + 6]; return d_ia[p]; } }
        p += 8;
    }
    return 16;
}
const s16 cerca_x[NA] = {0, -58, 50, -86, 80};
const s16 cerca_y[NA] = {0, -12, 14, 26, -26};
// modos: 0 parado, 1 vai atacar (mov = golpe, tx/ty = distancia maxima/minima), 2 anda ate tx,ty
void ia(void)
{
    s16 dx, dy, d, x, y; u16 r, j;
    if (dois && (!eu.aitmp || ae[eu.jog] == VAGO)) eu.jog = perto_de(ax[g_i], ay[g_i]);
    j = eu.jog; dx = ax[j] - ax[g_i]; dy = ay[j] - ay[g_i]; d = dx < 0 ? -dx : dx;
    eu.vx = 0; eu.vy = 0;
    eu.dir = dx < 0;
    if (ax[g_i] < camx - 4 || ax[g_i] > camx + 260) { if (eu.ai != 9) { eu.est = ENTRA; return; } }
    if (!eu.aitmp) {
        r = rnd();
        if (!eu.espera && natk < maxatk && ae[j] != MORTE && ae[j] != VENCE && !at[j].pisca && (r & 255) < ia_chance[nivel]) { eu.ai = 1; eu.aitmp = 140; natk++; eu.mov = escolhe(); }
        else {
            r = rnd();
            if (r < 130) { eu.ai = 0; eu.aitmp = 16 + (r & 31); }
            else {
                // cada um tem seu lado e sua faixa em volta do jogador, para cercar em vez de amontoar
                eu.ai = 2; eu.aitmp = 50 + (r & 31); x = cerca_x[g_i] + (r & 15); d = ax[j] + x;
                if (d < camx + 20 || d > camx + 236) x = -x;
                eu.tx = ax[j] + x; y = cerca_y[g_i] + (rnd() & 15) - 8; eu.ty = ay[j] + y;
                if (eu.tx < camx + 16) eu.tx = camx + 16; if (eu.tx > camx + 240) eu.tx = camx + 240;
            }
        }
    } else if (eu.aitmp > 2) eu.aitmp -= 2; else eu.aitmp = 0;
    if (eu.ai == 1) {
        x = 0; y = 0;
        r = eu.modo & MD_LIVRE ? 300 : eu.modo & MD_LONGE ? 12 : 3; if (dy > (s16)r) y = eu.andy; else if (dy < -(s16)r) y = -eu.andy;
        if (d > eu.tx - 4) x = eu.andx; else if (d < eu.ty) x = -eu.andx;
        if (dx < 0) x = -x;
        if (x < 0 && ax[g_i] < camx + 20 || x > 0 && ax[g_i] > camx + 236) x = 0;
        if (x == 0 && y == 0) {
            r = eu.mov; eu.ai = 0; eu.aitmp = 0;
            if (eu.modo & MD_AGARRA) { if (ae[j] == LIVRE || ae[j] == DOR) { eu.est = AGARRA; eu.alvo = j; muda(r); at[j].est = PRESO; at[j].dono = g_i; at[j].vx = 0; at[j].vy = 0; at[j].tempo = 0; at[j].pede = AC_PRESO; return; } r = 16; }
            eu.est = GOLPE; muda(r);
            if (eu.fam == F_KOOBO && r == 17) { eu.espera = 0; }
            return;
        }
        eu.vx = x; eu.vy = y;
    } else if (eu.ai == 2) {
        dx = eu.tx - ax[g_i]; dy = eu.ty - ay[g_i];
        if (dx > 2) eu.vx = eu.andx; else if (dx < -2) eu.vx = -eu.andx;
        if (dy > 2) eu.vy = eu.andy; else if (dy < -2) eu.vy = -eu.andy;
        if (!eu.vx && !eu.vy) eu.ai = 0;
    }
    if (eu.vx || eu.vy) { if (eu.acao != AC_ANDA) muda(AC_ANDA); } else if (eu.acao != AC_PARADO) muda(AC_PARADO);
}
const u16 ia_chance[3] = {70, 110, 170};
// o salto do Koobo mira o jogador quando sai do chao
void koobo_mira(void)
{
    s16 d; u16 j;
    if (at[1].fam != F_KOOBO && at[2].fam != F_KOOBO && at[3].fam != F_KOOBO && at[4].fam != F_KOOBO) return;
    for (g_i = 1; g_i < NA; g_i++) if (at[g_i].fam == F_KOOBO && at[g_i].est == GOLPE && at[g_i].acao == 18 && at[g_i].quadro == 2) {
        j = at[g_i].jog; d = ax[j] - ax[g_i]; at[g_i].vx = (d >> 3) + (d >> 4); d = ay[j] - ay[g_i]; at[g_i].vy = (d >> 3) + (d >> 4);
    }
}
u16 nasce(u16 tipo, u16 x, u16 y, u16 est, u16 arma)
{
    u16 i;
    for (i = ne0; i < nmax; i++) if (at[i].est == VAGO) break;
    if (i == nmax) return 0;
    g_i = i; pega_ator();
    eu.tipo = tipo; visto[tipo] = 1; eu.fam = FICHA(D_FAM); eu.andx = FICHA(D_ANDX); eu.andy = FICHA(D_ANDY); eu.chefe = FICHA(D_CHEFE); eu.vmax = FICHA(D_VIDA) | (FICHA(D_VIDA + 1) << 8); eu.iap = FICHA(D_IA) | (FICHA(D_IA + 1) << 8); eu.golpes = 0; eu.orig = 255; eu.modo = 0;
    if (!eu.chefe) { if (estagio > 6) eu.vmax += eu.vmax >> 3; } else if (nivel == 0) eu.vmax -= eu.vmax >> 2; else if (nivel == 2) eu.vmax += eu.vmax >> 2;
    cores(d_pals + (tipo << 5), 144 + (i << 4), 32);
    eu.x = x << 4; eu.y = y << 4; eu.z = 0; eu.vx = 0; eu.vy = 0; eu.vz = 0; eu.est = est; eu.vida = eu.vmax; eu.cong = 0; eu.inv = 0; eu.pisca = 0; eu.grav = 16; eu.arma = arma; eu.usos = 9;
    eu.alvo = NADA; eu.dono = i; eu.ai = 0; eu.aitmp = 0; eu.espera = 0; eu.quique = 0; eu.sarm = 0; eu.nograb = 0; eu.posev = NADA; eu.pede = NADA; eu.rec = 0; eu.queda = 0; eu.corpo = 0; eu.perseg = 0; eu.parede = 0; eu.tempo = 0; eu.mov = 0; eu.conta = 0;
    eu.jog = perto_de(x, y); eu.dir = (s16)x > ax[eu.jog];
    muda(AC_PARADO); guarda_ator(); ax[i] = x; ay[i] = y; az[i] = 0; ae[i] = est; av[i] = eu.vida; aai[i] = 0;
    return i;
}
// ---------------------------------------------------------------- objetos
void tiro(Obj *o)
{
    u16 k, j; s16 d;
    k = o->est; o->t++;
    o->x += o->vx;
    if ((s16)o->x < camx - 30 || (s16)o->x > camx + 286 || o->t > 260) { o->tipo = O_VAGO; return; }
    if (k == 2) { o->vz -= 7; o->z += o->vz >> 5; if (o->z <= 0) { o->tipo = O_VAGO; explode(o->x, o->y, 14, 0); } return; }
    if (k == 5) { o->z -= 6; o->item = o->t & 4 ? SP_FAISCA1 : SP_FAISCA4; if (o->z <= 0) { o->tipo = O_VAGO; explode(o->x, o->y, 16, 0); } return; }
    if (k == 3) o->item = SP_FACA0 + ((o->t >> 1) & 7);
    else if (k != 0) o->item = o->t & 4 ? (k == 6 ? SP_FAISCA5 : SP_FAISCA3) : (k == 6 ? SP_FAISCA4 : SP_FAISCA2);
    if (k == 4) {
        j = perto_de(o->x, o->y);
        if ((o->t & 7) == 0) { d = ax[j] - (s16)o->x; if (d > 8 && o->vx < 3) o->vx++; if (d < -8 && o->vx > -3) o->vx--; }
        if (o->t & 1) { if (ay[j] > (s16)o->y) o->y++; else if (ay[j] < (s16)o->y) o->y--; }
        if (o->t > 150) { o->tipo = O_VAGO; return; }
    }
    for (j = 0; j < ne0; j++) {
        if (ae[j] == VAGO || ae[j] == CHAO || ae[j] == MORTE || ae[j] == LEVANTA || ae[j] == VENCE || at[j].inv) continue;
        d = ax[j] - (s16)o->x; if (d > 14 || d < -14) continue;
        d = ay[j] - (s16)o->y; if (d > 10 || d < -10) continue;
        if (az[j] > 44) continue;
        atinge(j, k == 6 ? 20 : k == 1 ? 10 : 8, o->vx < 0, 120); toca(S_HITF); faisca(ax[j], ay[j], 38, 1);
        o->tipo = O_VAGO; return;
    }
}
void objetos(void)
{
    u16 k, j, f; s16 d; Obj *o;
    objetos_rapido();
    for (k = 0; k < n_lo; k++) {
        o = (Obj *)((u8 *)ob + lo_ob[k]);
        if (o->tipo == O_ITEM) {
            if (o->z > 0 || o->vz > 0) { o->vz -= 11; o->z += o->vz >> 5; if (o->z <= 0) { o->z = 0; if (o->vz < -70) o->vz = 50; else o->vz = 0; } }
            if ((s16)o->x < camx - 60) o->tipo = O_VAGO;
            continue;
        }
        if (o->tipo == O_TIRO) { tiro(o); continue; }
        // arma voando
        o->x += o->vx; o->t++;
        if ((s16)o->x < camx - 20 || (s16)o->x > camx + 276) { o->tipo = O_VAGO; continue; }
        if (o->dono < ne0) { j = ne0; f = NA; } else { j = 0; f = ne0; }
        for (; j < f; j++) {
            if (ae[j] == VAGO || ae[j] == CHAO || ae[j] == MORTE || ae[j] == LEVANTA || at[j].inv) continue;
            d = ax[j] - (s16)o->x; if (d > 14 || d < -14) continue;
            d = ay[j] - (s16)o->y; if (d > 12 || d < -12) continue;
            if (az[j] > 50) continue;
            toca(o->est == IT_FACA ? S_FACA : S_HITF); faisca(ax[j], ay[j], 38, 1); atinge(j, o->est == IT_FACA ? 14 : 12, o->vx < 0, 130);
            if (j >= ne0) { com(o->dono); conta_combo(); mostra = j; mostrat = 180; pontos += 12; }
            o->tipo = o->vida > 2 ? O_ITEM : O_VAGO; o->vida -= 2; o->vz = 80; o->t = 0; break;
        }
    }
}
