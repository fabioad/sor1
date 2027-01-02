// Nucleo: animacao dos atores, encadeamentos, eventos, movimento e controles
#include "jogo.h"
Ator at[NA], *EU;
u16 g_i, g_acao, g_bot, g_cmd, g_cond, g_ev, g_evt, g_evu, g_gi, g_tempo, pousou; s16 g_evv;
const Caixa *cx_; const Golpe *gp_;
void pega_ator(void) { EU = &at[g_i]; }
static void carrega(void)
{
    const Passo *p = (const Passo *)eu.passo;
    if (!p->dur) { eu.fim = 1; return; }
    eu.dur = p->dur;
    if (p->cx != eu.cx) { eu.cx = p->cx; eu.hitm = 0; }
    eu.pose = p->pose; eu.dx = p->dx; eu.gx = p->gx; eu.gz = p->gz; eu.rot = p->rot; eu.pf = p->pf & 15;
    eu.ev = p->ev | ((p->pf & 0xF0) << 4);
}
void poe_acao(void)
{
    const Ficha *f = &d_ficha[eu.fam]; const Acao *a = &f->acoes[g_acao];
    eu.acao = g_acao; eu.passo = f->passos + a->passo; eu.links = a->links ? f->links + a->links : 0;
    eu.flags = a->flags; eu.custo = a->custo; eu.prox = a->prox; eu.cair = a->cair; eu.tot = a->tot; eu.h0 = a->h0;
    eu.quadro = 0; eu.fim = 0; eu.hitm = 0; eu.acertou = 0; eu.cx = 0;
    carrega();
}
void anima(void)
{
    if (eu.fim) return;
    eu.quadro++; if (--eu.dur) return;
    eu.passo += sizeof(Passo); carrega();
    if (!eu.fim || !(eu.flags & 1)) return;
    eu.fim = 0; eu.passo = d_ficha[eu.fam].passos + d_ficha[eu.fam].acoes[eu.acao].passo; eu.quadro = 0; carrega();      // repete
}
// pose de quem esta preso: quadro numero g_acao da acao 13 (escolhido por quem agarra)
void pose_presa(void)
{
    const Passo *p = (const Passo *)(d_ficha[eu.fam].passos + d_ficha[eu.fam].acoes[AC_PRESO].passo); s16 k = g_acao;
    while (k >= 0 && !p[k].dur) k--;
    if (k >= 0) eu.pose = p[k].pose;
}
// procura um encadeamento. g_bot = condicoes verdadeiras, g_cmd = direcoes verdadeiras. Saida g_acao (NADA = nenhum)
void acha_link(void)
{
    const Link *l = (const Link *)eu.links;
    g_acao = NADA; if (!l) return;
    for (; l->cond != 0xFF; l++) {
        if (!(g_bot & (1 << l->cond)) || !(g_cmd & (1 << l->cmd))) continue;
        if (l->ini > eu.quadro || l->fim < eu.quadro) continue;
        if ((l->opc & 1) && !eu.acertou) continue;
        if ((l->opc >> 1) > eu.conta) continue;
        g_acao = l->acao; g_cond = l->cond; return;
    }
}
void le_evento(void) { const Evento *e = &d_ficha[eu.fam].eventos[g_ev - 1]; g_evt = e->t; g_evu = e->u; g_evv = e->v; }
// caixa de ataque e golpe dela
void le_caixa(void) { const Ficha *f = &d_ficha[eu.fam]; cx_ = &f->caixas[eu.cx - 1]; g_gi = cx_->golpe; gp_ = &f->golpes[g_gi]; }
// anda vx,vy com os limites da calcada; na escadaria o chao acompanha; gravidade
void move(void)
{
    s16 v = eu.vx, d; u16 c; s32 a;
    if (eu.dx) v += eu.dir ? -eu.dx : eu.dx;
    if (v) {
        c = eu.x >> 7; if (c > nc_ult) c = nc_ult;
        d = l_wt[c + 1] - l_wt[c]; if (d) eu.y += (s16)(d * v) >> 3;
        eu.x += v;
        if (eu.est == VOO) {
            a = (s32)(camx + 8) << 4;
            if (eu.vx < 0 && a >= eu.x) { eu.x = a; bate_parede(); }
            else if (eu.vx > 0 && (a = (s32)(camx + TELA_L - 8) << 4) < eu.x) { eu.x = a; bate_parede(); }
        } else if (eu.est != ENTRA && (g_i < ne0 || eu.est == GOLPE)) {
            a = (s32)(camx + 12) << 4; if (a > (s16)eu.x && (eu.x < a || eu.x > 0xF800)) eu.x = a;
            a = (s32)(camx + TELA_L - 12) << 4; if (eu.x > a) eu.x = a;
        }
    }
    eu.y += eu.vy;
    if (eu.est != ENTRA && eu.est != ESPERA) {
        c = eu.x >> 7; if (c > nc_ult) c = nc_ult;
        d = camy + 188; if (d > l_wb[c]) d = l_wb[c];
        d <<= 4; if ((s16)eu.y > d) eu.y = d;
        d = l_wt[c] << 4; if ((s16)eu.y < d) eu.y = d;
    }
    pousou = 0;
    if (eu.z > 0 || eu.vz > 0) {
        eu.vz -= eu.grav == 16 ? 11 : ((eu.grav & 255) * 11) >> 4; eu.z += eu.vz;
        if (eu.z <= 0 && eu.vz <= 0) { eu.z = 0; pousou = 1; }
    }
}
// atualiza as copias em pixels
void fecha_ator(void)
{
    u16 i = g_i;
    ax[i] = eu.x >> 4; ay[i] = eu.y >> 4; az[i] = eu.z > 0 ? eu.z >> 5 : 0; ae[i] = eu.est; av[i] = eu.vida; aai[i] = eu.ai;
}
// ---- controles. Tres botoes: A especial, B ataque, C pulo; B+C golpe para tras, A+B estrela, A+C joga a arma.
// Seis botoes: X pega e joga arma, Y golpe para tras, Z estrela
u16 pad_auto;
u16 le_joy(u16 j)
{
    u16 b = controle[j], r = b & 15;
    if (b & BUTTON_A) r |= KEY_A; if (b & BUTTON_B) r |= KEY_Y; if (b & BUTTON_C) r |= KEY_B; if (b & BUTTON_START) r |= KEY_START;
    if (b & BUTTON_X) r |= KEY_X; if (b & BUTTON_Y) r |= KEY_L; if (b & BUTTON_Z) r |= KEY_R; if (b & BUTTON_MODE) r |= KEY_SELECT;
    return r;
}
#define CONTA(v) if (v) v--
void le_controle(void)                         // do jogador cj
{
    u16 b = le_joy(cj), d;
    if (modo_auto && !cj) b = pad_auto;
    aperta = b & ~pad; pad = b;
    if (bY) bY--; if (bB) bB--; if (bA) bA--; if (bX) bX--; if (carga) carga--; if (ff) ff--; if (tdir) tdir--;
    if (J_->esp && !--J_->esp) bA = 15;                                // o especial espera 3 quadros, para A+B e A+C contarem como um botao so
    if (aperta) {
        if (aperta & KEY_Y) bY = 15;
        if (aperta & KEY_B) bB = 10;
        if (aperta & KEY_A) J_->esp = 4;
        if (aperta & KEY_X) bX = 12;
        if ((b & KEY_A) && J_->esp && (b & (KEY_Y | KEY_B))) { J_->esp = 0; if (b & KEY_Y) { bY = 0; aperta |= KEY_R; } else { bB = 0; bX = 12; } }
        if (aperta & (KEY_LEFT | KEY_RIGHT)) {
            d = aperta & KEY_RIGHT ? 1 : 2;
            if (tdir && d == ultdir) { ff = 18; ffd = d - 1; }
            ultdir = d; tdir = 16;
        }
    }
    if (b & KEY_Y) { if (segura < 250) segura++; }
    else { if (segura >= 40) carga = 12; segura = 0; }
}
