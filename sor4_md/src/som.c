// Som: sequenciador das musicas (FM, PSG e bateria digital) no 68000 e mistura de 3 canais digitais no Z80 (ferramentas/z80_md.py, musica_md.py)
#include "jogo.h"
// gerado por ferramentas/trilha.py do SNES
const char *const nome_musica[] = {"MAIN THEME", "CHARACTER SELECT", "THE STREETS", "THEY'RE BACK", "THE COMMISSIONER", "NORA", "BARBON", "SHIVA", "25 YEARS AGO", "MR. Y", "STAGE CLEAR", "GAME OVER", "CHILL OR DON'T", "CALL THE COPS", "THE STORM BOAT", "GHOST FAIR", "ESTEL ROUND 1", "UNDERGROUNDS", "CHOW TIME", "APHEX TRAIN", "ESTEL ROUND 2", "AN EXHIBITION", "DOUBLE DIVAS", "RISING UP", "MAXIMUM", "DJ K-WASHI", "LIFT THE GROUND", "TI'UN FOU", "MRS. Y", "STAFF ROLL", "OVERFLOW", "FUNKY HQ", "ON FIRE", "DO JOE", "A-KI-RA", "NEXT OF KIN", "IT'S EXTRA", "CORRUPTED DREAMS", "AERIAL JUSTICE", "A.I. SUPPLY", "SPOTLIGHT SUMM.", "PRIMAL PUMMEL", "SULFUR EMPIRE", "ZERO PRESSURE", "WINGS OF FURY", "STAINLESS KILL", "BLOOD FOR GLORY", "RITUAL OF BATTLE", "HELL ON EARTH", "ENCORE"};
const u8 ordem_mus[] = {0, 1, 3, 2, 12, 30, 13, 31, 4, 14, 5, 15, 16, 17, 32, 6, 18, 33, 7, 19, 20, 21, 22, 23, 24, 8, 25, 34, 26, 28, 27, 9, 35, 29, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 10, 11};
const u16 num_musicas = 50;
typedef struct { u8 timbre; s8 aten; s8 transp; u8 pan; s8 des; u8 vib, queda, x; } Inst;
typedef struct { u16 dur[2]; u8 nb, volta, eco, ni, ini[10]; Inst ins[1]; } Mus;
typedef struct { const u8 *p; u16 f, t; s16 a; u8 esp, ins, feito, vol, nota, on, tla; } Canal;       // a: atenuacao do PSG em 1/16 de passo; feito: timbre ja carregado + 1
#define Z(a) (*(vu8 *)(0xA00000 + (a)))
#define PSG (*(vu8 *)0xC00011)
#define Z_WBLK 0x1200
#define Z_RBLK 0x1201
#define Z_DMA 0x1202
#define Z_PED 0x1210
#define Z_FILA 0x1400
u16 toc_m;
static u16 voz_p, voz_2, ult_ef, ult_t;
static Canal ca[10]; static const Mus *mu; static const u8 *mb, *m_ordem; static const u16 *m_tab; static const Inst *m_ins;
static u16 lin, comp, acum, rel, parada, some; static u16 hist[32]; static u8 psg_v[4];
static u16 pal50; static vu16 divida, ocupado, esperando; static vu8 pend[3];
// ---- fila de escritas no YM2612: duas trilhas de bytes (pares e impares), porque o 68000 so escreve bytes na memoria do Z80 (movep)
#define NFILA 256
static u32 *f_par, *f_imp; static u16 fi, fo;      // em escritas; 4 por bloco. Ficam na area livre (a SGDK pede 9 KB so ao ligar)
static u16 w_blk;
static void fm(u16 porta, u16 reg, u16 val)
{
    u16 i = (fi & (NFILA - 1)) << 1;
    ((u8 *)f_par)[i] = porta; ((u8 *)f_par)[i + 1] = reg; ((u8 *)f_imp)[i] = 0x40; ((u8 *)f_imp)[i + 1] = val; fi++;
}
static void envia(void)
{
    u16 k, n, livre; const u8 *t;
    while (fi & 3) fm(0, 0x2B, 0x80);
    n = (u16)(fi - fo) >> 2;
    if (!n && !pend[0] && !pend[1] && !pend[2]) return;
    Z80_requestBus(TRUE);
    livre = (Z(Z_RBLK) - w_blk - 2) & 63; if (n > livre) n = livre;
    while (n--)
    {
        vu8 *d = &Z(Z_FILA + (w_blk << 4)); k = (fo & (NFILA - 1)) >> 1;
        asm volatile ("movep.l %1,0(%0)\n movep.l %2,8(%0)\n movep.l %3,1(%0)\n movep.l %4,9(%0)" : : "a"(d), "d"(f_par[k]), "d"(f_par[k + 1]), "d"(f_imp[k]), "d"(f_imp[k + 1]) : "memory");
        w_blk = (w_blk + 1) & 63; fo += 4;
    }
    Z(Z_WBLK) = w_blk;
    for (k = 0; k < 3; k++) if (pend[k])
    {
        vu8 *d = &Z(Z_PED + (k << 3)); t = d_amostra + ((pend[k] - 1) << 2);
        if (pend[k] == 255) { d[1] = 0; d[2] = 0; d[3] = 0x10; d[4] = 0x11; }       // cala
        else { d[1] = t[0]; d[2] = t[1]; d[3] = t[2]; d[4] = t[3]; }
        d[0] = 1; pend[k] = 0;
    }
    Z80_releaseBus();
}
void som_dma(u16 v) { SYS_disableInts(); Z80_requestBus(TRUE); Z(Z_DMA) = v; Z80_releaseBus(); SYS_enableInts(); }
// ---- FM
static const u8 tecla[5] = {0, 1, 2, 4, 5}, nport[8] = {8, 8, 8, 8, 12, 14, 14, 15};      // portadoras de cada algoritmo, na ordem dos registradores
static void volume_fm(u16 c)
{
    Canal *q = &ca[c]; const Inst *i = m_ins + q->ins; const u8 *t; u16 p = c > 2 ? 2 : 0, r = c > 2 ? c - 3 : c, k, m; s16 v, x = i->aten + ((15 - q->vol) << 1) + some;
    if (i->timbre == 255) return;
    t = d_timbre + i->timbre * 25; m = nport[t[24] & 7];
    for (k = 0; k < 4; k++) if (m >> k & 1) { v = (t[4 + k] & 127) + x; fm(p, 0x40 + (k << 2) + r, v < 0 ? 0 : v > 127 ? 127 : v); }
}
static void timbre_fm(u16 c)
{
    Canal *q = &ca[c]; const Inst *i = m_ins + q->ins; const u8 *t; u16 p = c > 2 ? 2 : 0, r = c > 2 ? c - 3 : c, k, m;
    if (i->timbre == 255) return;
    t = d_timbre + i->timbre * 25; m = nport[t[24] & 7];
    for (k = 0; k < 24; k++) if ((k >> 2) != 1 || !(m >> (k & 3) & 1)) fm(p, 0x30 + (k << 2) + r, t[k]);
    fm(p, 0xB0 + r, t[24]); fm(p, 0xB4 + r, i->pan); q->feito = q->ins + 1; q->tla = 255;
}
static void freq_fm(u16 c, u16 f) { u16 p = c > 2 ? 2 : 0, r = c > 2 ? c - 3 : c; fm(p, 0xA4 + r, f >> 8); fm(p, 0xA0 + r, f); }
static void nota_fm(u16 c)
{
    Canal *q = &ca[c]; const Inst *i = m_ins + q->ins; u16 n = q->nota + i->transp, o = 0;
    fm(0, 0x28, tecla[c]);
    if (q->feito != q->ins + 1) timbre_fm(c);
    if (q->tla != q->vol) { volume_fm(c); q->tla = q->vol; }
    while (n >= 12) { n -= 12; o++; }
    o = o ? o - 1 : 0; if (o > 7) o = 7;
    q->f = (o << 11) | (d_fnum[n] + i->des); freq_fm(c, q->f); fm(0, 0x28, 0xF0 | tecla[c]);
}
// ---- PSG
static void psg_vol(u16 k, u16 v) { if (v > 15) v = 15; if (psg_v[k] != v) { psg_v[k] = v; PSG = 0x90 | k << 5 | v; } }
static void nota_psg(u16 c, u16 nota, u16 vol)
{
    Canal *q = &ca[c]; const Inst *i = m_ins + q->ins; u16 k = c - 5, n;
    while (nota < 45) nota += 12;
    n = d_psg[nota - 24] + i->des; PSG = 0x80 | k << 5 | (n & 15); PSG = n >> 4 & 63; q->a = (i->aten << 4) + (15 - vol) * 12; q->on = 1;
}
static void psg_quadro(void)
{
    u16 c; Canal *q;
    for (c = 5; c < 8; c++) { q = &ca[c]; if (q->a < 256) { psg_vol(c - 5, (q->a >> 4) + (some >> 2)); q->a += q->on ? m_ins[q->ins].queda : 56; } else psg_vol(c - 5, 15); }
    q = &ca[9]; if (q->a < 256) { psg_vol(3, (q->a >> 4) + (some >> 2)); q->a += q->f; } else psg_vol(3, 15);
}
static void cala_fm(void)
{
    u16 c, k;
    for (c = 0; c < 5; c++) { fm(0, 0x28, tecla[c]); ca[c].on = 0; }
    for (c = 5; c < 10; c++) { ca[c].a = 256; ca[c].on = 0; }
    for (k = 0; k < 4; k++) { psg_v[k] = 15; PSG = 0x9F | k << 5; }
}
// ---- uma linha (semicolcheia) de todos os canais
static void linha(void)
{
    u16 c, e, v; Canal *q;
    if (!(lin & 15))
    {
        if (lin) comp++;
        if (comp >= mu->nb) { if (mu->volta == 255) { mu = 0; cala_fm(); return; } comp = mu->volta; }
        for (c = 0; c < 10; c++) { const u8 *o = m_ordem + comp * 10; ca[c].p = mb + ((const u16 *)(mb + m_tab[c]))[o[c]]; ca[c].esp = 0; }
    }
    lin = (lin & 15) + 1; if (lin == 16) lin = 32;
    for (c = 0, q = ca; c < 10; c++, q++)
    {
        if (q->esp) { q->esp--; continue; }
        e = *q->p++;
        if (e & 0x80) { q->ins = e & 15; e = *q->p++; }
        if (e < 16) { q->esp = e; q->on = 0; if (c < 5) fm(0, 0x28, tecla[c]); continue; }
        if (e >= 0x70) { q->esp = e & 15; continue; }
        v = *q->p++; q->esp = v >> 4; v &= 15; q->nota = e; q->vol = v; q->t = 0;
        if (c < 5) { nota_fm(c); q->on = 2; }
        else if (c < 8) nota_psg(c, e, v);
        else if (c == 8) { if (!some) pend[0] = e - 15; }
        else { PSG = 0xE4; q->a = 8 + (15 - v) * 12; q->f = e == 16 ? 20 : 6; }
    }
}
static const s8 onda[16] = {0, 1, 2, 3, 3, 3, 2, 1, 0, -1, -2, -3, -3, -3, -2, -1};
static void passo(void)
{
    u16 k; Canal *q;
    rel++; if (ult_t) ult_t--;
    if (mu && !parada)
    {
        if (some)                                             // some em meio segundo
        {
            some += 2; if (some > 60) { mu = 0; some = 0; cala_fm(); pend[0] = 255; return; }
            if (!(some & 7)) for (k = 0; k < 5; k++) volume_fm(k);
        }
        acum += pal50 ? 307 : 256; k = mu->dur[~lin & 1];
        if (acum >= k) { acum -= k; linha(); if (!mu) return; }
        q = &ca[1];                                           // vibrato atrasado da melodia
        if (q->on) { q->t++; k = m_ins[q->ins].vib; if (k && q->t > 15 && (q->t & 1)) freq_fm(1, q->f + (((s16)(q->f & 0x7FF) * onda[q->t >> 1 & 15] * (s16)k) >> 11)); }
        if (mu->eco)                                          // eco da melodia no PSG1
        {
            hist[rel & 31] = q->on ? (q->nota << 8 | q->vol << 1 | (q->on == 2)) : 0; if (q->on) q->on = 1;
            k = hist[(rel - mu->eco) & 31]; if (k & 1) nota_psg(5, k >> 8, k >> 1 & 15); else if (!k) ca[5].on = 0;
        }
        psg_quadro();
    }
    envia();
}
// chamado depois das copias de video; o que ficou devendo (quadro perdido, cena carregando) toca no proprio interrupto
void som_passo(void) { if (ocupado) return; ocupado = 1; while (divida) { divida--; passo(); } ocupado = 0; }
static void interrupto(void) { divida++; if (!esperando) som_passo(); }
void som_espera(u16 v) { esperando = v; }
void som_liga(void)
{
    u16 k;
    f_par = MEM_alloc(NFILA << 1); f_imp = MEM_alloc(NFILA << 1); pal50 = IS_PAL_SYSTEM; Z80_loadCustomDriver(d_z80, Z80_TAM); for (k = 0; k < 4; k++) psg_v[k] = 15;
    for (k = 0; k < 3; k++) { fm(0, 0xB4 + k, 0xC0); fm(2, 0xB4 + k, 0xC0); }
    fm(0, 0x22, 0); fm(0, 0x27, 0); cala_fm(); SYS_setVIntCallback(interrupto);
}
static void comeca_mus(u16 n, u16 c0)
{
    u16 k;
    ocupado = 1; mu = 0; cala_fm(); some = 0; parada = 0; lin = 0; comp = c0;
    for (k = 0; k < 32; k++) hist[k] = 0;
    mb = (const u8 *)d_mus[n - 1]; m_ins = ((const Mus *)mb)->ins; m_tab = (const u16 *)(m_ins + ((const Mus *)mb)->ni);
    for (k = 0; k < 10; k++) { ca[k].ins = ((const Mus *)mb)->ini[k]; ca[k].feito = 0; ca[k].tla = 255; ca[k].esp = 0; ca[k].a = 256; }
    m_ordem = mb + ((const u16 *)(mb + m_tab[0]))[0] - 10 * ((const Mus *)mb)->nb;             // a ordem fica logo antes do primeiro padrao
    for (k = 0; k < 5; k++) fm(k > 2 ? 2 : 0, 0x80 + (k > 2 ? k - 3 : k), 0xFF);
    acum = ((const Mus *)mb)->dur[1]; mu = (const Mus *)mb; ocupado = 0;
}
void toca_mod(u16 n) { toc_m = n; comeca_mus(n, 0); }
// OVERFLOW (Diva): a luta comeca no compasso 9, como no SoR4; antes disso a faixa e quase muda
void musica(u16 n) { toc_m = n; comeca_mus(n, n == 31 ? 8 : 0); }
void musica_some(void) { toc_m = 0; if (mu && !some) some = 2; }
void som_pausa(u16 p) { ocupado = 1; if (p) cala_fm(); parada = p; ocupado = 0; }
void som_vozes(u16 p) { voz_p = p; }
void som_vozes2(u16 p) { voz_2 = p; }
void toca(u16 n)
{
    const u8 *e;
    if (!n || (n == ult_ef && ult_t)) return;                 // o mesmo som duas vezes no mesmo instante
    ult_ef = n; ult_t = 3; e = d_efeito + (((n - 1) * 5 + (dois && cj ? voz_2 : voz_p)) << 1); pend[e[1]] = e[0] + 1;
}
void toca_i(u16 n) { if (n != S_GRITO && n != S_SOCO && n != S_GRITAO && n != S_PULO) toca(n); }
void som_quadro(void) { }
