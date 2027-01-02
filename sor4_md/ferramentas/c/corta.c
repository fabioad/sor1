// Corta uma pose (indices 0-15) em sprites do Mega Drive: retangulos de 1x1 a 4x4 tiles sobre uma grade 8x8.
// Procura a fase da grade e a cobertura com menor custo = tiles + peso * sprites.
// gcc -O3 -shared -fPIC -o libcorta.so corta.c
#include <string.h>
#include <stdint.h>
#define MX 40
static int cobre(uint8_t oc[MX][MX], int gw, int gh, float peso, int *out, float lim)
{
    uint8_t u[MX][MX]; int n = 0, til = 0; float c = 0;
    memcpy(u, oc, sizeof u);
    for (;;) {
        // primeiro tile descoberto em ordem de linha
        int fx = -1, fy = -1;
        for (int y = 0; y < gh && fy < 0; y++) for (int x = 0; x < gw; x++) if (u[y][x]) { fx = x; fy = y; break; }
        if (fy < 0) break;
        float best = -1e9; int bx = fx, by = fy, bw = 1, bh = 1;
        for (int w = 1; w <= 4; w++) for (int x = fx - w + 1; x <= fx; x++) {
            if (x < 0 || x + w > gw) continue;
            for (int h = 1; h <= 4 && fy + h <= gh; h++) {
                int g = 0; for (int j = 0; j < h; j++) for (int i = 0; i < w; i++) g += u[fy + j][x + i];
                float s = g - (w * h - g) * 1.6f - peso; s = s / (1.f + .02f * w * h) + .05f * w * h * (g == w * h);
                if (s > best) { best = s; bx = x; bw = w; bh = h; }
            }
        }
        for (int j = 0; j < bh; j++) for (int i = 0; i < bw; i++) u[by + j][bx + i] = 0;
        if (n >= 60) return 1 << 20;
        out[n * 4] = bx; out[n * 4 + 1] = by; out[n * 4 + 2] = bw; out[n * 4 + 3] = bh; n++; til += bw * bh; c += bw * bh + peso;
        if (c >= lim) return 1 << 20;
    }
    return n;
}
// saida: lista de x,y,w,h (x,y em pontos; w,h em tiles). devolve o numero de sprites
int corta(const uint8_t *I, int w, int h, float peso, int *sai)
{
    float best = 1e9; int bn = 0; int tmp[256];
    for (int oy = 0; oy < 8; oy++) for (int ox = 0; ox < 8; ox++) {
        uint8_t oc[MX][MX]; memset(oc, 0, sizeof oc); int gw = 0, gh = 0;
        for (int y = 0; y < h; y++) for (int x = 0; x < w; x++) if (I[y * w + x]) { int a = (x + ox) >> 3, b = (y + oy) >> 3; oc[b][a] = 1; if (a >= gw) gw = a + 1; if (b >= gh) gh = b + 1; }
        int n = cobre(oc, gw, gh, peso, tmp, best); if (n >= (1 << 20)) continue;
        float c = 0; for (int i = 0; i < n; i++) c += tmp[i * 4 + 2] * tmp[i * 4 + 3] + peso;
        if (c < best) { best = c; bn = n; for (int i = 0; i < n; i++) { sai[i * 4] = tmp[i * 4] * 8 - ox; sai[i * 4 + 1] = tmp[i * 4 + 1] * 8 - oy; sai[i * 4 + 2] = tmp[i * 4 + 2]; sai[i * 4 + 3] = tmp[i * 4 + 3]; } }
    }
    return bn;
}
