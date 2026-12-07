// Glance stories: bytecode scripts from the STORIES resource (tools/story/stc.py compiles tools/story/stories.c).
// A story runs twice per frame: PH_DRAW (people and props, after the world) and PH_FRONT (text box, after the HUD).
// Story time S.t is nominal ms 0..6000 (TL). The VM is the one from Pejsek a Kocicka with this world's builtins.
#include "world.h"
#include "story_vm.h"
#include "story_ids.h"
#include "sprite_ids.h"

#define TL 6000
#define KF_L 0x10
#define KF_R 0x20
#define KF_HID 0x40
#define K C_BLACK
#define NI __attribute__((noinline))

static struct {
  int32_t t, tr;
  int ph;
  int L, R;
  uint8_t v;
} S;

// ---------------------------------------------------------------- maths (same semantics as Pejsek's actor.h)
static NI int a_m16(int v, int32_t f) { return (int)(((int64_t)v * f) >> 16); }
static NI int32_t a_prog(int32_t t, int32_t t0, int32_t t1) {
  if (t <= t0) return 0;
  if (t >= t1) return 65536;
  return (int32_t)(((int64_t)(t - t0) << 16) / (t1 - t0));
}
static NI int32_t a_ease(int32_t u) { return (int32_t)(((int64_t)u * u >> 16) * (196608 - 2 * u) >> 16); }
static NI int a_hop(int32_t u, int h) { return (int)((int64_t)4 * h * u / 65536 * (65536 - u) / 65536); }
static int a_min(int a, int b) { return a < b ? a : b; }
static int a_max(int a, int b) { return a > b ? a : b; }
static int a_clamp(int v, int lo, int hi) { return v < lo ? lo : v > hi ? hi : v; }
static int a_abs(int a) { return a < 0 ? -a : a; }
static uint32_t hash32(uint32_t x) { x ^= x >> 16; x *= 0x7feb352dU; x ^= x >> 15; x *= 0x846ca68bU; x ^= x >> 16; return x; }
static NI int lerp(int a, int b, int32_t u) { return a + a_m16(b - a, u); }
static NI int32_t P(int32_t t0, int32_t t1) { return a_prog(S.t, t0, t1); }
static NI int32_t E(int32_t t0, int32_t t1) { return a_ease(a_prog(S.t, t0, t1)); }
static NI bool IN(int32_t t0, int32_t t1) { return S.t >= t0 && S.t < t1; }
static NI int sn(int32_t period_ms, int amp) { return period_ms > 0 ? a_m16(amp, sin_lookup((int32_t)((S.tr % period_ms) * 65536 / period_ms))) : 0; }
static NI bool blink(int32_t ms) { return ms > 0 && ((S.tr / ms) & 1); }
static int rndn(int seed, int n) { return n > 0 ? (int)(hash32((uint32_t)(seed * 131 + S.v)) % (uint32_t)n) : 0; }
static NI int X(int pct) { return S.L + (S.R - S.L) * pct / 100; }

// ---------------------------------------------------------------- overlays
// Word labels and speech bubbles are queued while a story draws and placed last, so they never sit on a face
// (the heads drawn this frame are remembered), on each other, or under a prop drawn after them.
typedef struct { int16_t x0, y0, x1, y1; } Rc;
#define OV_HEADS 8
#define OV_WORDS 4
#define OV_BUBS 4
static Rc s_heads[OV_HEADS]; static int s_nheads;
static struct { int16_t x, y; char s[24]; } s_wq[OV_WORDS]; static int s_nw;
static struct { int16_t x, y, icon; } s_bq[OV_BUBS]; static int s_nb;
static Rc s_taken[OV_WORDS + OV_BUBS]; static int s_ntaken;
#define OV_DECOR 12
static Rc s_decor[OV_DECOR]; static int s_ndecor;
void ov_decor(int x0, int y0, int x1, int y1) {  // backdrop details (windows, wall clocks) labels should rather not cover
  if (s_ndecor < OV_DECOR) s_decor[s_ndecor++] = (Rc){x0, y0, x1, y1};
}
static int rc_over(Rc a, Rc b) {
  int w = a_min(a.x1, b.x1) - a_max(a.x0, b.x0), h = a_min(a.y1, b.y1) - a_max(a.y0, b.y0);
  return w > 0 && h > 0 ? w * h : 0;
}
static int ov_cost(Rc r, bool heads) {
  int c = 0;
  if (heads) for (int i = 0; i < s_nheads; i++) c += 3 * rc_over(r, s_heads[i]);
  for (int i = 0; i < s_ndecor; i++) c += rc_over(r, s_decor[i]);
  for (int i = 0; i < s_ntaken; i++) c += 12 * rc_over(r, s_taken[i]);
  return c;
}

// ---------------------------------------------------------------- people and props
static NI Box who(int spr, int x, int gy, bool flip, int lift) {
  if (spr < 0) spr = leo_sprite(g_w.age);
  Box b = person(spr, x, gy, flip, lift, S.ph == PH_DRAW);
  if (S.ph == PH_DRAW && b.w > 0 && s_nheads < OV_HEADS) {
    int hh = a_min(26, b.h * 3 / 8);
    s_heads[s_nheads++] = (Rc){b.x + 4, b.y, b.x + b.w - 4, b.y + hh};
  }
  return b;
}
static Key KB[16];
static int KB_n;
// keyframes: x in % of the stage; po low nibble = pose (0 stand, 1 walk), KF_L / KF_R facing; hop = arc height
// on the way to that key; lift = px above the ground at that key
static Box track(int spr) {
  Box b = {0, 0, 0, 0};
  if (KB_n <= 0) return b;
  int k = 0;
  while (k + 1 < KB_n && S.t >= KB[k + 1].t) k++;
  const Key *a = &KB[k], *n = k + 1 < KB_n ? &KB[k + 1] : a;
  int32_t u = n == a ? 0 : a_prog(S.t, a->t, n->t);
  int x = lerp(X(a->x), X(n->x), a_ease(u));
  int lift = lerp(a->lift, n->lift, u) + (n != a ? a_hop(u, n->hop) : 0);
  bool moving = n != a && a->x != n->x;
  static bool last_left;
  bool left = (a->po & KF_L) ? true : (a->po & KF_R) ? false : moving ? n->x < a->x : last_left;
  last_left = left;
  if (a->po & KF_HID) return b;
  if ((a->po & 15) == 1 && moving) {  // walking: two frames where the sprite has them, a bob otherwise
    if (spr < 0) spr = leo_sprite(g_w.age);
    int f = walk_frame(spr, blink(160));
    if (f == spr) { if (blink(180)) lift += 2; } else spr = f;
  }
  return who(spr, x, g_w.gy, left, lift);
}

static void say(int32_t t0, int32_t t1, const char *s) { if (S.ph == PH_FRONT && IN(t0, t1)) textbox(s); }

static void p_heart(int x, int y, uint8_t c) {  // 7x6 heart at 2x, (x, y) = centre, screen px
  if (S.ph != PH_DRAW || y - 6 < g_w.top) return;  // hearts fade out below the date row, never over the clock
  static const char *const H[6] = {".kk.kk.", "kcckcck", "kccccck", ".kccck.", "..kck..", "...k..."};
  for (int j = 0; j < 6; j++) for (int i = 0; i < 7; i++) {
    char ch = H[j][i]; if (ch == '.') continue;
    g_rect(x - 7 + 2 * i, y - 6 + 2 * j, 2, 2, ch == 'c' ? c : K);
  }
}
static void p_petals(int n, int seed) {  // blossom drifting down across the screen
  if (S.ph != PH_DRAW) return;
  for (int i = 0; i < n; i++) {
    uint32_t q = hash32((uint32_t)(i * 7919 + seed));
    int x0 = (int)(q % (uint32_t)g_w.W), sp = 20 + (int)((q >> 8) % 30);
    int y = (int)((S.tr * sp / 1000 + (q >> 16)) % (uint32_t)(g_w.gy + 20)) - 10;
    int x = x0 + sn(1400 + (int)(q % 600), 6);
    g_rect(x, y, 2, 2, (i & 1) ? C_WHITE : HX(0xFFAAAA));
  }
}
// carving: the trunk heart appears cell by cell (u 0..65536), (x, y) = grid cell at 2x
static void p_carve(int x, int y, int32_t u) {
  if (S.ph != PH_DRAW) return;
  gfx_set_scale(2, 0, 0);
  tree_heart(x / 2, y / 2, 1, a_m16(7, u));
  gfx_set_scale(1, 0, 0);
}
static void p_ring(int x, int y, uint8_t c) {  // a sparkle star
  if (S.ph != PH_DRAW) return;
  g_rect(x - 1, y - 5, 2, 10, c); g_rect(x - 5, y - 1, 10, 2, c);
  g_rect(x - 3, y - 3, 2, 2, c); g_rect(x + 1, y + 1, 2, 2, c); g_rect(x + 1, y - 3, 2, 2, c); g_rect(x - 3, y + 1, 2, 2, c);
}

// Speech/thought bubble with a pixel icon, so a glance says what is happening without the screenplay.
// (x, y) = tail tip just above a head. Icons: 0 ring, 1 heart, 2 music, 3 sleep, 4 storm (cross), 5 screw,
// 6 tulip, 7 watch, 8 tear, 9 '!', 10 '?'.
static const char *const ICON[11][7] = {
  {"...kck...", "..kkkkk..", ".kyyyyyk.", "kyk...kyk", "kyk...kyk", ".kyyyyyk.", "..kkkkk.."},
  {".rr...rr.", "rrrr.rrrr", "rrrrrrrrr", ".rrrrrrr.", "..rrrrr..", "...rrr...", "....r...."},
  {"...kkkkkk", "...kkkkkk", "...k....k", "...k....k", ".kkk..kkk", "kkkk.kkkk", ".kk...kk."},
  {"kkkk.....", "..k......", ".k...kkkk", "kkkk...k.", "......k..", ".....kkkk", "........."},
  {"..kkkkk..", ".kgggggk.", "kgggggggk", ".kkkykkk.", "...yy....", "..yy.....", "...y....."},
  {"..kkkkk..", ".kgggggk.", ".kkkkkkk.", "..kgggk..", "..kkgkk..", "..kgggk..", "...kgk..."},
  {"..r.r.r..", "..rrrrr..", "...rrr...", "....G....", "..G.G.G..", "...GGG...", "....G...."},
  {"..kkkkk..", ".kwwkwwk.", "kwwwkwwwk", "kwwwkkkwk", "kwwwwwwwk", ".kwwwwwk.", "..kkkkk.."},
  {"....k....", "...kbk...", "..kbbbk..", ".kbwbbbk.", ".kwbbbbk.", ".kbbbbbk.", "..kkkkk.."},
  {"....r....", "..kkkkk..", ".kwwwwwk.", "kwywywywk", "kyyyyyyyk", "kyyyyyyyk", ".kkkkkkk."},
  {".........", ".........", "kkkk.kkkk", "kcckkkcck", "kcck.kcck", "kkkk.kkkk", "........."},
};
static uint8_t icon_col(char ch) {
  switch (ch) {
    case 'k': return K; case 'w': return C_WHITE; case 'y': return HX(0xFFAA00); case 'c': return HX(0x55FFFF);
    case 'r': return HX(0xFF0000); case 'g': return HX(0xAAAAAA); case 'G': return HX(0x00AA00); case 'b': return HX(0x55AAFF);
    default: return 0;
  }
}
static void p_bubble(int x, int y, int icon) {
  if (S.ph != PH_DRAW || s_nb >= OV_BUBS) return;
  s_bq[s_nb].x = x; s_bq[s_nb].y = y; s_bq[s_nb].icon = icon; s_nb++;
}
static void bubble_draw(int x, int y, int icon) {
  int left = x > g_w.W - 50;  // near the right edge the bubble opens to the left
  int bw = 26, bh = 22, bx0 = left ? x - bw + 4 : x - 4, by = y - bh - 8;
  if (by < g_w.top) by = g_w.top;
  // slide sideways until it covers no face, label or other bubble; give up if a label is in the way everywhere
  int m = g_w.rnd ? 30 : 2, best = 0, bc = 1 << 30;
  for (int k = 0; k < 13 && bc; k++) {
    int dx = (k + 1) / 2 * 10 * ((k & 1) == left ? -1 : 1) * (k ? 1 : 0);
    int bx = bx0 + dx;
    if (bx < m || bx + bw > g_w.W - m) continue;
    int c = ov_cost((Rc){bx - 1, by - 1, bx + bw + 1, by + bh + 2}, true);
    if (c < bc) { bc = c; best = dx; }
  }
  int bx = bx0 + best;
  for (int i = 0; i < s_ntaken; i++) if (rc_over((Rc){bx - 1, by - 1, bx + bw + 1, by + bh + 2}, s_taken[i])) return;
  if (s_ntaken < OV_WORDS + OV_BUBS) s_taken[s_ntaken++] = (Rc){bx - 1, by - 1, bx + bw + 1, by + bh + 8};
  g_rect(bx - 1, by, bw + 2, bh, K); g_rect(bx, by - 1, bw, bh + 2, K);
  g_rect(bx, by + 1, bw, bh - 2, C_WHITE); g_rect(bx + 1, by, bw - 2, bh, C_WHITE);
  int tx0 = a_clamp(x, bx + 4, bx + bw - 6);
  for (int j = 0; j < 4; j++) {  // the tail, stepping down to the tip
    int tx = left ? tx0 - j : tx0 + j - 2;
    g_rect(tx - 1, by + bh + 2 * j - 1, 6, 3, K);
    g_rect(tx, by + bh + 2 * j - 1, 4, 2, C_WHITE);
  }
  if (icon == 9 || icon == 10) { font_text(icon == 9 ? "!" : "?", bx + bw / 2 - 5, by + 4, 2, K, 0); return; }
  int ic = icon < 9 ? icon : icon == 13 ? 10 : 9;  // 11 cake, 12 no cake, 13 glasses
  if (ic < 0 || ic > 10) return;
  for (int j = 0; j < 7; j++) for (int i = 0; i < 9; i++) {
    uint8_t c = icon_col(ICON[ic][j][i]);
    if (c) g_rect(bx + 4 + 2 * i, by + 4 + 2 * j, 2, 2, c);
  }
  if (icon == 12) for (int k = 0; k < 16; k++) g_rect(bx + 4 + k, by + 3 + k, 3, 3, HX(0xFF0000));  // crossed out
}
// a small grey cloud raining only on whoever stands under it; (x, y) = cloud centre
static void p_cloud(int x, int y) {
  if (S.ph != PH_DRAW) return;
  g_disc(x - 8, y + 2, 7, K); g_disc(x + 7, y + 2, 7, K); g_disc(x, y - 3, 9, K);
  g_disc(x - 8, y + 2, 6, HX(0x555555)); g_disc(x + 7, y + 2, 6, HX(0x555555)); g_disc(x, y - 3, 8, HX(0x555555));
  g_rect(x - 14, y + 2, 28, 6, HX(0x555555));
  g_rect(x - 14, y + 8, 29, 1, K);
  for (int i = 0; i < 7; i++) {
    int yy = y + 10 + (int)((S.tr / 3 + i * 37) % 70);
    if (yy < g_w.gy - 4) { g_rect(x - 13 + i * 4, yy, 2, 6, C_WHITE); }
  }
}
// music notes drifting up from (x, y)
static void p_notes(int x, int y) {
  if (S.ph != PH_DRAW) return;
  static const char *const N[5] = {".kk", ".k.", ".k.", "kk.", "kk."};
  static const uint8_t NC[3] = {0xFF, 0xFC, 0xF3};
  for (int k = 0; k < 3; k++) {
    int ph = (int)((S.tr + k * 600) % 1800), nx = x + (k - 1) * 18 + sn(900 + k * 150, 5), ny = y - ph / 25;
    if (ny < g_w.top + 4) continue;
    for (int j = 0; j < 5; j++) for (int i = 0; i < 3; i++)
      if (N[j][i] == 'k') { g_rect(nx + 2 * i - 1, ny + 2 * j - 1, 4, 4, K); }
    for (int j = 0; j < 5; j++) for (int i = 0; i < 3; i++)
      if (N[j][i] == 'k') g_rect(nx + 2 * i, ny + 2 * j, 2, 2, NC[k]);
  }
}
// a sound word (TICK, CLINK!) at 2x, white with a shadow, centred on x
static void p_word(int x, int y, const char *s) {  // on a black label so it reads over busy places
  if (S.ph != PH_DRAW || s_nw >= OV_WORDS) return;
  s_wq[s_nw].x = x; s_wq[s_nw].y = y;
  strncpy(s_wq[s_nw].s, s, sizeof s_wq[0].s - 1); s_wq[s_nw].s[sizeof s_wq[0].s - 1] = 0;
  s_nw++;
}
static void word_draw(int x, int y, const char *s) {
  int w = font_w(s, 2);
  if (y - 3 < g_w.top + 2) y = g_w.top + 3;
  int m = g_w.rnd ? 30 : 3;  // keep the label on screen
  int best = x, besty = y, bc = 1 << 30;
  for (int yi = 0; yi < 2 && bc; yi++) {  // slide sideways off faces and other labels; then try hugging the HUD
    int yy = yi ? g_w.top + 3 : y;
    if (yi && yy >= y) break;
    for (int k = 0; k < 21 && bc; k++) {
      int cx = x + (k + 1) / 2 * 8 * ((k & 1) ? -1 : 1) * (k ? 1 : 0);
      if (cx - w / 2 - 3 < m) cx = m + w / 2 + 3;
      if (cx + w / 2 + 3 > g_w.W - m) cx = g_w.W - m - w / 2 - 3;
      int c = ov_cost((Rc){cx - w / 2 - 3, yy - 3, cx + w / 2 + 3, yy + 17}, true) + yi * 40;
      if (c < bc) { bc = c; best = cx; besty = yy; }
    }
  }
  x = best; y = besty;
  if (s_ntaken < OV_WORDS + OV_BUBS) s_taken[s_ntaken++] = (Rc){x - w / 2 - 3, y - 3, x + w / 2 + 3, y + 17};
  g_rect(x - w / 2 - 3, y - 3, w + 6, 20, K);
  font_text(s, x - w / 2, y, 2, HX(0xFFFF00), 0);
}
static void overlays_flush(void) {  // labels first (they carry the joke), then the bubbles around them
  s_ntaken = 0;
  for (int i = 0; i < s_nw; i++) word_draw(s_wq[i].x, s_wq[i].y, s_wq[i].s);
  for (int i = 0; i < s_nb; i++) bubble_draw(s_bq[i].x, s_bq[i].y, s_bq[i].icon);
  s_nw = s_nb = s_nheads = s_ndecor = 0;
}
// the open ring box held at (x, y): red box, gold ring with a stone
static void p_ringbox(int x, int y) {
  if (S.ph != PH_DRAW) return;
  g_rect(x - 7, y - 4, 14, 9, K); g_rect(x - 6, y - 3, 12, 7, HX(0xAA0000));
  g_rect(x - 7, y - 12, 14, 7, K); g_rect(x - 6, y - 11, 12, 5, HX(0xFF0000));
  g_rect(x - 4, y - 9, 8, 6, K); g_rect(x - 3, y - 8, 6, 4, HX(0xFFAA00)); g_rect(x - 1, y - 7, 2, 2, HX(0xAA0000));
  g_rect(x - 1, y - 13, 2, 3, HX(0x55FFFF));
}

// a close-up inset: the bark with the heart being carved (upto cells of 6) and then L + A, linked to (tx, ty)
static void p_closeup(int x, int y, int upto, int tx, int ty) {
  if (S.ph != PH_DRAW) return;
  int w = 56, h = 34, x0 = x - w / 2, y0 = y - h / 2;
  for (int k = 0; k < 6; k++) g_rect(lerp(tx, x, k * 10923) - 1, lerp(ty, y0 + h, k * 10923) - 1, 3, 3, C_WHITE);
  g_rect(x0 - 2, y0 - 2, w + 4, h + 4, K);
  g_rect(x0 - 1, y0 - 1, w + 2, h + 2, C_WHITE);
  g_rect(x0, y0, w, h, HX(0x550000));
  for (int i = 4; i < w; i += 9) g_rect(x0 + i, y0, 2, h, HX(0xAA5500));
  tree_heart(x0 + 4, y0 + 11, 4, upto);
  if (upto >= 6) font_text("L+A", x0 + 19, y0 + 10, 2, HX(0xFFAA55), K);
}
// the flower arch over the couple: a half circle of blossoms on two posts, centre (cx, gy), radius r
static void p_arch(int cx, int gy, int r) {
  if (S.ph != PH_DRAW) return;
  g_rect(cx - r - 2, gy - 76, 4, 76, K); g_rect(cx + r - 2, gy - 76, 4, 76, K);
  g_rect(cx - r - 1, gy - 76, 2, 76, C_WHITE); g_rect(cx + r - 1, gy - 76, 2, 76, C_WHITE);
  for (int k = 0; k <= 16; k++) {
    int32_t a = k * 2048;  // right post, over the top, to the left post
    int x = cx + (r * cos_lookup(a) >> 16), y = gy - 76 - (r * sin_lookup(a) >> 16) / 2;
    g_rect(x - 3, y - 3, 7, 7, K);
    g_rect(x - 2, y - 2, 5, 5, k % 3 == 0 ? HX(0xFF0000) : k % 3 == 1 ? HX(0xFF55AA) : C_WHITE);
  }
}

// ---- childhood props
static void p_desk(int x) { if (S.ph == PH_DRAW) place_desk(x); }
static void p_drums(int x) { if (S.ph == PH_DRAW) place_drums(x, S.tr); }
static void p_bike(int x, int gy) {  // a child's bike, centre x, wheels on gy; drawn in front of the rider
  if (S.ph != PH_DRAW) return;
  for (int k = -1; k <= 1; k += 2) { g_disc(x + k * 15, gy - 9, 9, K); g_disc(x + k * 15, gy - 9, 7, HX(0xAAAAAA)); g_disc(x + k * 15, gy - 9, 5, K); g_disc(x + k * 15, gy - 9, 2, HX(0xAAAAAA)); }
  g_line(x - 15, gy - 9, x - 2, gy - 22, HX(0xFF0000)); g_line(x - 14, gy - 9, x - 1, gy - 22, HX(0xFF0000));
  g_line(x - 2, gy - 22, x + 12, gy - 22, HX(0xFF0000)); g_line(x - 2, gy - 21, x + 12, gy - 21, HX(0xFF0000));
  g_line(x + 12, gy - 22, x + 15, gy - 9, HX(0xFF0000)); g_line(x - 15, gy - 9, x + 5, gy - 9, HX(0xFF0000));
  g_rect(x - 6, gy - 26, 9, 3, K); g_rect(x + 10, gy - 30, 2, 8, K); g_rect(x + 7, gy - 31, 8, 2, K);
}
static void p_satchel(int x, int y) {  // a huge school bag, top centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 26, y - 1, 52, 52, K); g_rect(x - 25, y, 50, 50, HX(0xAA5500));
  g_rect(x - 25, y, 50, 18, HX(0x550000)); g_rect(x - 4, y + 14, 8, 8, K); g_rect(x - 3, y + 15, 6, 6, HX(0xFFAA00));
  g_rect(x - 10, y - 8, 20, 3, K); g_rect(x - 11, y - 8, 3, 9, K); g_rect(x + 8, y - 8, 3, 9, K);
}
static void p_gear(int x, int y, int r) {
  for (int k = 0; k < 8; k++) { int32_t a = k * 8192; g_rect(x + ((r + 1) * sin_lookup(a) >> 16) - 1, y - ((r + 1) * cos_lookup(a) >> 16) - 1, 3, 3, K); }
  g_disc(x, y, r, K); g_disc(x, y, r - 1, HX(0xFFAA00)); g_disc(x, y, r / 3, K);
}
static void p_gears(int x) {  // clock parts scattered on the floor around x
  if (S.ph != PH_DRAW) return;
  static const int8_t G[9][3] = {{-40, -4, 4}, {-26, -2, 3}, {-12, -5, 5}, {14, -3, 3}, {28, -6, 5}, {44, -3, 3}, {-50, -2, 2}, {54, -2, 2}, {2, -2, 2}};
  for (int i = 0; i < 9; i++) p_gear(x + G[i][0], g_w.gy + G[i][1] + 8, G[i][2]);
}
static void p_mound(int x) {  // Bim's grave: an earth mound, a wooden sign with a bone, flowers
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  g_rect(x - 18, gy - 6, 36, 6, K); g_rect(x - 14, gy - 9, 28, 4, K);
  g_rect(x - 17, gy - 5, 34, 5, HX(0x550000)); g_rect(x - 13, gy - 8, 26, 4, HX(0x550000));
  g_rect(x - 2, gy - 30, 4, 22, K); g_rect(x - 9, gy - 30, 18, 10, K); g_rect(x - 8, gy - 29, 16, 8, HX(0xAA5500));
  g_rect(x - 5, gy - 26, 10, 2, C_WHITE); g_rect(x - 6, gy - 27, 2, 4, C_WHITE); g_rect(x + 4, gy - 27, 2, 4, C_WHITE);
  for (int k = 0; k < 3; k++) { g_rect(x - 14 + k * 12, gy - 13, 4, 4, k == 1 ? HX(0xFFFF00) : HX(0xFF55AA)); }
}
static void p_guitar(int x, int y) {  // body at (x, y), neck up to the left
  if (S.ph != PH_DRAW) return;
  g_line(x, y, x - 22, y - 18, K); g_line(x + 1, y, x - 21, y - 18, K); g_line(x, y + 1, x - 22, y - 17, HX(0xAA5500));
  g_rect(x - 25, y - 21, 6, 5, K);
  g_disc(x + 2, y + 3, 9, K); g_disc(x + 2, y + 3, 7, HX(0xFF0000)); g_disc(x + 2, y + 3, 2, K);
}
static void p_cone(int x, int y, int scoop) {  // ice cream held at (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 4, y, 8, 3, K); g_rect(x - 3, y + 3, 6, 3, K); g_rect(x - 2, y + 6, 4, 3, K);
  g_rect(x - 3, y, 6, 3, HX(0xFFAA55)); g_rect(x - 2, y + 3, 4, 3, HX(0xFFAA55));
  if (scoop) { g_disc(x, y - 3, 5, K); g_disc(x, y - 3, 4, HX(0xFF55AA)); g_px(x - 2, y - 5, C_WHITE); }
}
static void p_scoop(int x, int y) { if (S.ph != PH_DRAW) return; g_disc(x, y, 5, K); g_disc(x, y, 4, HX(0xFF55AA)); }

// ---- family years props
static void p_bed(int x) { if (S.ph == PH_DRAW) place_bed(x); }
static void p_sign(int x, int y, const char *s) {  // a shop sign board with 1x text, centred on x
  if (S.ph != PH_DRAW) return;
  int w = font_w(s, 1) + 10;
  if (s_nheads < OV_HEADS) s_heads[s_nheads++] = (Rc){x - w / 2 - 1, y - 1, x + w / 2 + 1, y + 12};  // labels keep off the sign
  g_rect(x - w / 2 - 1, y - 1, w + 2, 13, K); g_rect(x - w / 2, y, w, 11, HX(0x005555));
  font_text(s, x - w / 2 + 5, y + 2, 1, HX(0xFFFF55), 0);
}
static void p_pocket(int x, int y, int h, int m, int open) {  // close-up of Dad's pocket watch showing h:m
  if (S.ph != PH_DRAW) return;
  g_rect(x - 1, y - 30, 3, 6, K); g_disc(x, y - 30, 4, K); g_disc(x, y - 30, 2, HX(0xFFAA00));
  g_disc(x, y, 24, K); g_disc(x, y, 22, HX(0xFFAA00)); g_disc(x, y, 18, C_WHITE);
  for (int k = 0; k < 12; k++) { int32_t a = k * 5461; g_rect(x + (15 * sin_lookup(a) >> 16) - 1, y - (15 * cos_lookup(a) >> 16) - 1, 2, 2, K); }
  int32_t ah = ((h % 12) * 60 + m) * 65536 / 720, am = m * 65536 / 60;
  g_line(x, y, x + (8 * sin_lookup(ah) >> 16), y - (8 * cos_lookup(ah) >> 16), K);
  g_line(x + 1, y, x + 1 + (8 * sin_lookup(ah) >> 16), y - (8 * cos_lookup(ah) >> 16), K);
  g_line(x, y, x + (13 * sin_lookup(am) >> 16), y - (13 * cos_lookup(am) >> 16), open ? HX(0xFF0000) : K);
  g_disc(x, y, 2, K);
}
static void p_suitcase(int x, int y) {  // carried: handle at (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 3, y, 6, 3, K); g_rect(x - 13, y + 3, 26, 18, K); g_rect(x - 12, y + 4, 24, 16, HX(0xAA5500)); g_rect(x - 12, y + 10, 24, 2, HX(0x550000));
}
static void p_pan(int x, int y, int smoke) {  // frying pan held at (x, y), smoke rising
  if (S.ph != PH_DRAW) return;
  g_rect(x, y - 1, 12, 3, K); g_rect(x + 10, y - 4, 18, 8, K); g_rect(x + 11, y - 3, 16, 5, HX(0x555555)); g_rect(x + 13, y - 3, 10, 2, K);
  for (int k = 0; smoke && k < 4; k++) { int ph = (int)((S.tr + k * 400) % 1600); g_disc(x + 18 + sn(700 + k * 90, 5), y - 10 - ph / 20, 4 + ph / 500, HX(0x555555)); }
}
static void p_fly(int x, int y) {  // a fly, big enough to see
  if (S.ph != PH_DRAW) return;
  int f = blink(60) ? 1 : 0;
  g_rect(x - 6, y - 6 + f, 5, 4, K); g_rect(x - 5, y - 5 + f, 3, 2, C_WHITE); g_rect(x + 2, y - 6 + 1 - f, 5, 4, K); g_rect(x + 3, y - 5 + 1 - f, 3, 2, C_WHITE);
  g_rect(x - 3, y - 2, 6, 5, K); g_px(x - 2, y - 1, HX(0x00AA55));
}
static void p_tumble(int x, int y) {  // a tumbleweed rolling through the empty shop
  if (S.ph != PH_DRAW) return;
  g_disc(x, y, 11, K); g_disc(x, y, 10, HX(0xAA5500)); g_disc(x, y, 6, HX(0xFFAA55));
  int32_t a = (S.tr * 65536 / 600) & 0xFFFF;
  for (int k = 0; k < 4; k++) { int32_t b = a + k * 16384; g_line(x, y, x + (10 * sin_lookup(b) >> 16), y - (10 * cos_lookup(b) >> 16), HX(0x550000)); }
}
static void p_bowl(int x, int y, int hot) {  // a soup bowl on the table
  if (S.ph != PH_DRAW) return;
  g_rect(x - 9, y - 6, 18, 7, K); g_rect(x - 8, y - 6, 16, 5, C_WHITE); g_rect(x - 7, y - 7, 14, 2, HX(0xFFAA00));
  for (int k = 0; hot && k < 2; k++) g_rect(x - 3 + k * 5 + sn(500, 1), y - 14 - (int)((S.tr / 40 + k * 5) % 8), 1, 5, HX(0xAAAAAA));
}

// ---- middle-age props
static void p_phone(int x, int y, int hx, int hy) {  // a wall phone at (x, y); the handset at (hx, hy), or on the hook when hx == 0
  if (S.ph != PH_DRAW) return;
  g_rect(x - 8, y, 16, 22, K); g_rect(x - 7, y + 1, 14, 20, HX(0xFF0000)); g_disc(x, y + 13, 4, K); g_disc(x, y + 13, 3, C_WHITE);
  if (!hx) { g_rect(x - 10, y - 4, 20, 5, K); g_rect(x - 9, y - 3, 18, 3, HX(0xAA0000)); return; }
  g_line(x, y + 21, (x + hx) / 2, y + 30, K); g_line((x + hx) / 2, y + 30, hx, hy, K);
  g_rect(hx - 3, hy - 9, 6, 18, K); g_rect(hx - 2, hy - 8, 4, 16, HX(0xAA0000));
}
static void p_door(int x, int shake) {  // a door standing on the floor, centre x; shake = slam wobble
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy, d = shake ? sn(80, 2) : 0;
  g_rect(x - 15 + d, gy - 64, 30, 64, K); g_rect(x - 13 + d, gy - 62, 26, 62, HX(0xAA5500));
  g_rect(x - 10 + d, gy - 58, 20, 22, HX(0x550000)); g_rect(x - 10 + d, gy - 30, 20, 22, HX(0x550000));
  g_disc(x + 9 + d, gy - 32, 2, HX(0xFFAA00));
}
static void p_chair(int x, int flip) {  // a kitchen chair in profile, back on the far side
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy, bx = flip ? x - 11 : x + 9;
  g_rect(x - 12, gy - 22, 24, 5, K); g_rect(x - 11, gy - 21, 22, 3, HX(0xAA5500));
  g_rect(x - 11, gy - 17, 3, 17, K); g_rect(x + 8, gy - 17, 3, 17, K);
  g_rect(bx, gy - 46, 3, 26, K);
}
static void p_bear(int x, int y) {  // a teddy bear, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_disc(x - 5, y - 9, 3, K); g_disc(x + 5, y - 9, 3, K); g_disc(x, y - 5, 6, K); g_disc(x, y + 5, 7, K);
  g_disc(x - 5, y - 9, 2, HX(0xAA5500)); g_disc(x + 5, y - 9, 2, HX(0xAA5500)); g_disc(x, y - 5, 5, HX(0xAA5500)); g_disc(x, y + 5, 6, HX(0xAA5500));
  g_px(x - 2, y - 6, K); g_px(x + 2, y - 6, K); g_rect(x - 1, y - 4, 2, 2, K);
}
static void p_kit(int x, int shake) {  // Max's drum kit, nobody behind it; shake makes the cymbal ring
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy, d = shake ? sn(90, 2) : 0;
  g_disc(x, gy - 14, 14, K); g_disc(x, gy - 14, 12, HX(0xFF0000)); g_disc(x, gy - 14, 8, C_WHITE);
  g_rect(x - 28 + d, gy - 34, 18, 3, K); g_rect(x - 27 + d, gy - 34, 16, 2, HX(0xFFAA00)); g_rect(x - 20, gy - 32, 2, 32, K);
  g_rect(x + 14, gy - 26, 14, 10, K); g_rect(x + 15, gy - 25, 12, 8, C_WHITE);
}
static void p_mirror(int x, int y) {  // a hand mirror held up, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 2, y + 9, 4, 12, K); g_rect(x - 1, y + 10, 2, 10, HX(0xAA5500));
  g_disc(x, y, 10, K); g_disc(x, y, 8, HX(0xAAFFFF)); g_rect(x - 4, y - 5, 2, 5, C_WHITE);
}

// ---- grandpa props
static void p_armchair(int x) {  // a big armchair, drawn behind whoever sits in it (x = centre)
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  g_rect(x - 22, gy - 70, 44, 52, K); g_rect(x - 20, gy - 68, 40, 50, HX(0xAA0000));
  g_rect(x - 26, gy - 34, 52, 26, K); g_rect(x - 24, gy - 32, 48, 22, HX(0xFF0000));
  g_rect(x - 24, gy - 8, 5, 8, K); g_rect(x + 19, gy - 8, 5, 8, K);
}
static void p_book(int x, int y) {  // an open book, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 13, y - 8, 26, 16, K); g_rect(x - 12, y - 7, 24, 14, HX(0xAA0000));
  g_rect(x - 11, y - 6, 10, 11, C_WHITE); g_rect(x + 1, y - 6, 10, 11, C_WHITE);
  for (int k = 0; k < 4; k++) { g_rect(x - 9, y - 4 + 2 * k, 6, 1, HX(0x555555)); g_rect(x + 3, y - 4 + 2 * k, 6, 1, HX(0x555555)); }
}
static void p_blanket(int x, int y, int w) {  // a checked blanket, top left (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 1, y - 1, w + 2, 20, K); g_rect(x, y, w, 18, HX(0x00AA55));
  for (int i = 4; i < w; i += 8) g_rect(x + i, y, 2, 18, HX(0xFFFF55));
  for (int j = 4; j < 18; j += 8) g_rect(x, y + j, w, 2, HX(0xFFFF55));
}
static void p_zoom(int x, int y, int blur, int tx, int ty) {  // a magnified screw in a round inset linked to (tx, ty)
  if (S.ph != PH_DRAW) return;
  for (int k = 1; k < 6; k++) g_rect(lerp(tx, x, k * 10923) - 1, lerp(ty, y, k * 10923) - 1, 3, 3, C_WHITE);
  g_disc(x, y, 22, K); g_disc(x, y, 20, C_WHITE);
  for (int k = blur ? 2 : 0; k >= 0; k--) {
    int d = blur ? (k - 1) * 4 : 0;
    uint8_t c = blur ? HX(0xAAAAAA) : K;
    g_disc(x + d, y - 6 - d / 2, 7, c); g_rect(x - 3 + d, y - 1, 6, 16, c);
    if (!blur) { g_disc(x, y - 6, 5, HX(0xAAAAAA)); g_rect(x - 4, y - 7, 9, 2, K); g_rect(x - 2, y, 4, 13, HX(0xAAAAAA)); for (int j = 0; j < 4; j++) g_rect(x - 3, y + 2 + 3 * j, 6, 1, K); }
  }
}
static void p_glasses(int x, int y) {  // a pair of glasses held at (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 11, y - 4, 10, 8, K); g_rect(x + 1, y - 4, 10, 8, K); g_rect(x - 1, y - 3, 2, 2, K);
  g_rect(x - 9, y - 2, 6, 4, HX(0x55FFFF)); g_rect(x + 3, y - 2, 6, 4, HX(0x55FFFF));
}
static void p_watch(int x, int y) {  // a small gold watch, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_disc(x, y, 6, K); g_disc(x, y, 5, HX(0xFFAA00)); g_disc(x, y, 3, C_WHITE); g_rect(x, y - 2, 1, 3, K);
}
static void p_marrow(int x, int y) {  // a prize marrow, far too big, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_disc(x - 14, y, 10, K); g_disc(x + 14, y, 11, K); g_rect(x - 14, y - 10, 28, 21, K);
  g_disc(x - 14, y, 9, HX(0x00AA00)); g_disc(x + 14, y, 10, HX(0x00AA00)); g_rect(x - 14, y - 9, 28, 19, HX(0x00AA00));
  for (int k = -1; k <= 1; k++) g_rect(x - 22, y + k * 5, 44, 1, HX(0x55FF55));
  g_rect(x - 28, y - 3, 5, 5, K); g_rect(x - 27, y - 2, 3, 3, HX(0x005500));
}
static void p_rod(int x, int y, int tx, int ty) {  // a fishing rod from the hand (x, y) to the tip (tx, ty), the line down to the water
  if (S.ph != PH_DRAW) return;
  g_line(x, y, tx, ty, K); g_line(x, y + 1, tx, ty + 1, HX(0xAA5500)); g_line(x + 1, y, tx + 1, ty, K);
  g_line(tx, ty, tx, g_w.gy + 6, C_WHITE);
  g_rect(tx - 2, g_w.gy + 4, 5, 5, HX(0xFF0000));
}
static void p_fish(int x, int y) {  // a fish flapping on the line, centre (x, y)
  if (S.ph != PH_DRAW) return;
  int f = blink(120) ? 2 : -2;
  g_disc(x, y, 7, K); g_rect(x - 12, y - 5, 8, 10, K);
  g_disc(x, y, 6, HX(0xFF5500)); g_rect(x - 11, y - 4 + f / 2, 6, 8, HX(0xFF5500));
  g_rect(x + 3, y - 2, 2, 2, K); g_line(x, y - 6, x, y - 30, C_WHITE);
}
static void p_monitor(int x, int y, int fast) {  // a heart monitor on a stand, screen centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 1, y + 14, 3, g_w.gy - y - 14, K);
  g_rect(x - 18, y - 14, 36, 28, K); g_rect(x - 16, y - 12, 32, 24, HX(0x005500));
  int per = fast ? 360 : 900, ph = (int)(S.tr % per) * 32 / per;
  g_rect(x - 16, y, 32, 1, HX(0x00FF00));
  int bx = x - 16 + ph;
  if (bx < x + 12) { g_rect(bx, y - 8, 2, 8, HX(0x00FF00)); g_rect(bx + 2, y, 2, 5, HX(0x00FF00)); }
}
static void p_cake(int x, int y) {  // a slice of cake with a cherry on a plate, bottom centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 10, y - 2, 20, 3, K); g_rect(x - 9, y - 2, 18, 2, C_WHITE);
  g_rect(x - 7, y - 13, 14, 11, K); g_rect(x - 6, y - 12, 12, 9, HX(0xFFAA55)); g_rect(x - 6, y - 12, 12, 3, C_WHITE); g_rect(x - 6, y - 7, 12, 1, HX(0xAA0055));
  g_disc(x, y - 15, 2, HX(0xFF0000));
}
static void p_table(int x, int w) {  // a dining table with a white cloth, centre x, half width w, in front
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  g_rect(x - w - 1, gy - 32, 2 * w + 2, 14, K); g_rect(x - w, gy - 31, 2 * w, 12, C_WHITE);
  for (int i = x - w + 3; i < x + w; i += 10) g_rect(i, gy - 20, 4, 2, HX(0xFF0000));
  g_rect(x - w + 4, gy - 18, 4, 18, K); g_rect(x + w - 8, gy - 18, 4, 18, K);
}
// ---- old-age props
static void p_fridge(int x, int open) {  // a kitchen fridge standing on the floor, centre x; open shows the keys inside
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  g_rect(x - 16, gy - 70, 32, 70, K); g_rect(x - 14, gy - 68, 28, 66, C_WHITE); g_rect(x - 14, gy - 46, 28, 2, K);
  if (!open) { g_rect(x + 9, gy - 62, 3, 12, K); g_rect(x + 9, gy - 40, 3, 14, K); return; }
  g_rect(x - 13, gy - 67, 26, 64, HX(0xAAFFFF)); g_rect(x - 13, gy - 46, 26, 2, HX(0xAAAAAA)); g_rect(x - 13, gy - 26, 26, 2, HX(0xAAAAAA));
  g_rect(x + 14, gy - 70, 14, 70, K); g_rect(x + 15, gy - 68, 12, 66, C_WHITE);  // the door, swung open
  g_disc(x - 4, gy - 36, 6, K); g_disc(x - 4, gy - 36, 4, HX(0xFFAA00)); g_disc(x - 4, gy - 36, 2, HX(0xAAFFFF));  // the keys, big
  g_rect(x + 1, gy - 38, 12, 5, K); g_rect(x + 2, gy - 37, 10, 3, HX(0xFFAA00)); g_rect(x + 8, gy - 34, 2, 3, K); g_rect(x + 11, gy - 34, 2, 3, K);
  g_rect(x - 10, gy - 22, 8, 10, K); g_rect(x - 9, gy - 21, 6, 8, C_WHITE);  // a milk carton
}
static void p_smart(int x, int y) {  // close-up of a watch with a screen: a tiny apple tree and the time on it
  if (S.ph != PH_DRAW) return;
  g_rect(x - 6, y - 26, 12, 52, K); g_rect(x - 5, y - 26, 10, 52, HX(0x555555));
  g_rect(x - 17, y - 17, 34, 34, K); g_rect(x - 15, y - 15, 30, 30, HX(0xAAAAAA)); g_rect(x - 13, y - 13, 26, 26, HX(0x0055FF));
  g_rect(x - 13, y + 7, 26, 6, HX(0x00AA00)); g_rect(x - 1, y - 2, 3, 10, HX(0x550000)); g_disc(x, y - 4, 6, HX(0x00AA00)); g_px(x - 2, y - 6, HX(0xFF0000)); g_px(x + 3, y - 3, HX(0xFF0000));
  g_rect(x - 9, y - 11, 6, 2, C_WHITE); g_rect(x + 3, y - 11, 6, 2, C_WHITE);
}
static void p_cane(int x) {  // his cane leaning against the tree trunk on its right, foot at (x, gy)
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  for (int k = 0; k < 3; k++) g_line(x + k - 1, gy, x - 8 + k - 1, gy - 50, K);
  g_line(x, gy, x - 8, gy - 50, HX(0xAA5500));
  g_rect(x - 14, gy - 54, 10, 4, K); g_rect(x - 13, gy - 53, 8, 2, HX(0xAA5500));
}

// ---- seasons and everyday props
static void p_snowman(int x, int parts, int tache) {  // a snowman built up to parts (1-4: base, body, head, carrot and hat)
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  static const int8_t B[3][2] = {{12, 11}, {9, 30}, {7, 45}};
  for (int k = 0; k < 3 && k < parts; k++) { g_disc(x, gy - B[k][1], B[k][0] + 1, K); g_disc(x, gy - B[k][1], B[k][0], C_WHITE); }
  if (parts >= 2) for (int k = 0; k < 3; k++) g_rect(x - 1, gy - 36 + k * 5, 2, 2, K);
  if (parts >= 3) { g_rect(x - 4, gy - 48, 2, 2, K); g_rect(x + 3, gy - 48, 2, 2, K); }
  if (parts >= 4) { g_rect(x + 1, gy - 45, 8, 3, K); g_rect(x + 2, gy - 44, 6, 1, HX(0xFF5500)); g_rect(x - 8, gy - 54, 16, 3, K); g_rect(x - 5, gy - 62, 10, 8, K); }
  if (tache) g_rect(x - 5, gy - 41, 10, 3, K);
}
static void p_xmas(int x, int bent) {  // a Christmas tree on the floor, centre x; bent = the top folds against the ceiling
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  g_rect(x - 3, gy - 10, 6, 10, K); g_rect(x - 8, gy - 6, 16, 6, HX(0xAA0000));
  for (int k = 0; k < 4; k++) { int w = 26 - k * 6, y = gy - 18 - k * 14; g_rect(x - w - 1, y - 1, 2 * w + 2, 12, K); g_rect(x - w, y, 2 * w, 10, HX(0x005500)); g_rect(x - w + 4 + (k * 7) % 9, y + 3, 3, 3, (k & 1) ? HX(0xFF0000) : HX(0xFFFF00)); }
  if (bent) { g_rect(x - 1, gy - 76, 14, 4, K); g_rect(x, gy - 75, 12, 2, HX(0x005500)); g_rect(x + 10, gy - 78, 5, 5, HX(0xFFFF00)); }
  else { g_rect(x - 2, gy - 82, 4, 10, HX(0x005500)); g_rect(x - 3, gy - 86, 6, 5, HX(0xFFFF00)); }
}
static void p_kite(int x, int y, int hx, int hy) {  // a kite at (x, y) on a string from the hand (hx, hy)
  if (S.ph != PH_DRAW) return;
  g_line(hx, hy, x, y + 8, C_WHITE);
  for (int k = 0; k < 9; k++) { int w = k < 4 ? k : 8 - k; g_rect(x - w - 1, y - 8 + 2 * k, 2 * w + 3, 2, K); if (w) g_rect(x - w, y - 8 + 2 * k, 2 * w + 1, 2, (k < 4) ? HX(0xFF0000) : HX(0xFFFF00)); }
  for (int k = 0; k < 3; k++) g_rect(x - 2 + sn(400 + k * 90, 3), y + 10 + k * 5, 4, 2, HX(0x55AAFF));
}
static void p_pile(int x, int burst) {  // a heap of autumn leaves on the ground; burst = 0..65536 scatters it
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  if (!burst) { g_disc(x, gy, 18, K); g_disc(x, gy, 17, HX(0xFF5500)); for (int k = 0; k < 6; k++) g_rect(x - 12 + k * 4, gy - 12 + (k & 1) * 5, 3, 2, HX(0xFFAA00)); return; }
  int r = 18 - a_m16(18, burst); if (r > 2) { g_disc(x, gy, r, K); g_disc(x, gy, r - 1, HX(0xFF5500)); }
  for (int k = 0; k < 14; k++) { int a = k * 4681, lx = x + a_m16(60, burst) * (sin_lookup(a) >> 8) / 256, ly = gy - 8 - a_hop(burst, 30 + (k % 4) * 12);
    g_rect(lx - 1, ly - 1, 7, 6, K); g_rect(lx, ly, 5, 4, (k & 1) ? HX(0xFF5500) : HX(0xFFAA00)); }
}
static void p_sled(int x, int y) {  // a wooden sled, rider's seat at (x, y), the rope to the left
  if (S.ph != PH_DRAW) return;
  g_rect(x - 18, y, 36, 5, K); g_rect(x - 17, y + 1, 34, 3, HX(0xAA5500));
  g_rect(x - 20, y + 7, 40, 3, K); g_rect(x - 14, y + 4, 3, 4, K); g_rect(x + 11, y + 4, 3, 4, K);
}
static void p_bird(int x, int y, int flap) {  // a small blue bird, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 8, y - 5, 16, 11, K); g_rect(x - 7, y - 4, 14, 9, HX(0x55AAFF)); g_rect(x + 8, y - 2, 5, 3, K); g_rect(x + 8, y - 1, 4, 1, HX(0xFFAA00)); g_rect(x + 3, y - 2, 2, 2, K);
  g_rect(x - 12, y - 3, 5, 4, K);
  if (flap) { g_rect(x - 5, y - 13, 8, 10, K); g_rect(x - 4, y - 12, 6, 8, HX(0x0055AA)); } else { g_rect(x - 5, y - 1, 8, 4, HX(0x0055AA)); }
}
static void p_hammock(int x0, int x1, int full) {  // a striped hammock on two posts at x0 and x1; full = someone lies in it (deep cocoon)
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy, top = gy - 58, a = x0 + 7, c = x1 - 7, w = (c - a) / 16 + 1;
  for (int s = 0; s < 2; s++) { int px = s ? x1 : x0; g_rect(px - 3, top - 6, 6, gy - top + 6, K); g_rect(px - 2, top - 5, 4, gy - top + 5, HX(0xAA5500)); }
  g_line(x0, top, a, top + 4, K); g_line(x1, top, c, top + 4, K);
  for (int pass = 0; pass < 2; pass++)
    for (int i = 0; i < 16; i++) { int u = i * 4096 + 2048, xx = a + (c - a) * i / 16;
      int yt = top + 4 + a_hop(u, full ? 10 : 16), yb = full ? top + 8 + a_hop(u, 36) : yt + 6;
      if (!pass) g_rect(xx - 1, yt - 1, w + 2, yb - yt + 2, K); else g_rect(xx, yt, w, yb - yt, (i & 1) ? HX(0xFF0000) : C_WHITE); }
}
static void p_radio(int x, int y) {  // an old radio on a shelf, centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 14, y - 9, 28, 18, K); g_rect(x - 13, y - 8, 26, 16, HX(0xAA5500)); g_disc(x - 5, y, 5, K); g_disc(x - 5, y, 4, HX(0xFFFFAA));
  g_rect(x + 3, y - 5, 7, 2, K); g_rect(x + 3, y + 1, 7, 2, K); g_line(x + 8, y - 9, x + 14, y - 20, K);
}
static void p_ladder(int x, int top) {  // a ladder leaning on the tree, foot at (x, gy), top at y = top
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy;
  g_line(x - 8, gy, x - 2, top, K); g_line(x + 8, gy, x + 10, top, K); g_line(x - 7, gy, x - 1, top, HX(0xAA5500)); g_line(x + 9, gy, x + 11, top, HX(0xAA5500));
  for (int y = gy - 8; y > top + 4; y -= 10) g_rect(lerp(x - 8, x - 2, (gy - y) * 65536 / (gy - top)), y, 18 - lerp(0, 4, (gy - y) * 65536 / (gy - top)), 2, K);
}
static void p_pots(int x, int hit) {  // pots and a pan on the floor in front of a toddler; hit makes them jump
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy, j = hit ? 3 : 0;
  g_rect(x - 22, gy - 12 - j, 18, 12, K); g_rect(x - 21, gy - 11 - j, 16, 10, HX(0xAAAAAA)); g_rect(x - 24, gy - 13 - j, 22, 3, K);
  g_rect(x + 4, gy - 9, 16, 9, K); g_rect(x + 5, gy - 8, 14, 7, HX(0x555555)); g_rect(x + 19, gy - 7, 10, 3, K);
}

// a headstone on the ground at x with the name on it, flowers at its foot: makes a death plain at a glance
static void p_grave(int x, const char *name) {
  if (S.ph != PH_DRAW) return;
  int gy = g_w.gy, w = 46, h = 54, x0 = x - w / 2;
  g_disc(x, gy - h + 12, w / 2 + 1, K); g_rect(x0 - 1, gy - h + 12, w + 2, h - 12, K);
  g_disc(x, gy - h + 12, w / 2, HX(0xAAAAAA)); g_rect(x0, gy - h + 12, w, h - 12, HX(0xAAAAAA));
  g_rect(x - 1, gy - h + 3, 3, 12, HX(0x555555)); g_rect(x - 5, gy - h + 6, 11, 3, HX(0x555555));  // a small cross
  int tw = font_w(name, 2);
  font_text(name, x - tw / 2, gy - h + 20, 2, K, 0);
  for (int k = 0; k < 3; k++) { int fx = x - 10 + k * 10; g_rect(fx, gy - 8, 2, 8, HX(0x005500)); g_rect(fx - 2, gy - 12, 6, 5, K); g_rect(fx - 1, gy - 11, 4, 3, k == 1 ? HX(0xFFFF00) : HX(0xFF0000)); }
}
// a wall clock face (radius 13, as the home clock) showing h:m, drawn over the real-time one
static void p_wallclock(int x, int y, int h, int m) {
  if (S.ph != PH_DRAW) return;
  ov_decor(x - 14, y - 14, x + 14, y + 14);
  g_disc(x, y, 14, K); g_disc(x, y, 13, HX(0x550000)); g_disc(x, y, 11, C_WHITE);
  int32_t ah = ((h % 12) * 60 + m) * 65536 / 720, am = m * 65536 / 60;
  for (int d = 0; d < 2; d++) {
    g_line(x + d, y, x + d + (6 * sin_lookup(ah) >> 16), y - (6 * cos_lookup(ah) >> 16), K);
    g_line(x + d, y, x + d + (10 * sin_lookup(am) >> 16), y - (10 * cos_lookup(am) >> 16), K);
  }
}

static void p_fork(int x0, int y0, int x1, int y1) {  // a long fork from the hand (x0, y0) to its prongs at (x1, y1)
  if (S.ph != PH_DRAW) return;
  for (int k = -1; k <= 1; k++) g_line(x0, y0 + k, x1, y1 + k, K);
  g_line(x0, y0, x1, y1, HX(0xAAAAAA));
  g_rect(x1 - 3, y1 - 4, 7, 9, K); g_rect(x1 - 2, y1 - 3, 1, 7, HX(0xAAAAAA)); g_rect(x1 + 1, y1 - 3, 1, 7, HX(0xAAAAAA));
}

static void p_flowers(int x, int y) {  // tulips held at (x, y) = the hand; three stems, red and yellow heads
  if (S.ph != PH_DRAW) return;
  for (int k = -1; k <= 1; k++) {
    g_line(x, y, x + 4 * k, y - 12, HX(0x005500)); g_line(x + 1, y, x + 4 * k + 1, y - 12, HX(0x005500));
    g_rect(x + 4 * k - 2, y - 17, 6, 6, K);
    g_rect(x + 4 * k - 1, y - 16, 4, 4, k == 0 ? HX(0xFFAA00) : HX(0xFF0000));
  }
}
static void p_umbrella(int x, int y, uint8_t c) {  // canopy top centre (x, y), 30 px half width, handle below
  if (S.ph != PH_DRAW) return;
  static const uint8_t HW[8] = {6, 13, 18, 22, 25, 27, 29, 30};
  for (int j = 0; j < 8; j++) g_rect(x - HW[j] - 1, y + 2 * j - 1, 2 * HW[j] + 2, 4, K);
  for (int j = 0; j < 8; j++) g_rect(x - HW[j], y + 2 * j, 2 * HW[j], 2, (j & 1) ? c : c);
  for (int i = -20; i <= 20; i += 20) g_rect(x + i - 1, y + 13, 2, 3, C_WHITE);
  g_rect(x - 1, y + 16, 2, 26, K);
}
static void p_rain(int n) {  // streaks over the whole sky
  if (S.ph != PH_DRAW) return;
  for (int i = 0; i < n; i++) {
    uint32_t q = hash32((uint32_t)(i * 2654435761u));
    int x = (int)(q % (uint32_t)g_w.W), y = (int)((S.tr / 3 + (q >> 12)) % (uint32_t)(g_w.gy + 10)) - 8;
    g_rect(x, y, 1, 6, HX(0xAAAAFF)); g_px(x, y + 6, C_WHITE);
  }
}
static void p_ball(int x, int y) { if (S.ph != PH_DRAW) return; g_disc(x, y, 5, K); g_disc(x, y, 4, C_WHITE); g_rect(x - 1, y - 1, 3, 3, K); }
static void p_apple(int x, int y) {
  if (S.ph != PH_DRAW) return;
  g_disc(x, y, 7, K); g_disc(x, y, 6, HX(0xFF0000)); g_rect(x - 3, y - 3, 2, 2, C_WHITE);  // big enough to follow as it falls
  g_rect(x - 1, y - 10, 3, 5, K); g_rect(x, y - 9, 1, 4, HX(0x550000)); g_rect(x + 2, y - 10, 5, 4, K); g_rect(x + 3, y - 9, 3, 2, HX(0x00AA00));
}
static void p_place(int id) { if (S.ph == PH_DRAW) place_draw(id, S.tr); }
static void p_bar(int x0, int x1) { if (S.ph == PH_DRAW) place_bar(x0, x1); }
static void p_tram(int x) { if (S.ph == PH_DRAW) place_tram(x); }
static void p_mug(int x, int y) {  // beer mug, bottom centre (x, y)
  if (S.ph != PH_DRAW) return;
  g_rect(x - 5, y - 14, 10, 14, K); g_rect(x - 4, y - 11, 8, 10, HX(0xFFAA00)); g_rect(x - 4, y - 13, 8, 3, C_WHITE);
  g_rect(x + 5, y - 10, 3, 2, K); g_rect(x + 7, y - 10, 2, 7, K); g_rect(x + 5, y - 5, 3, 2, K);
}
static void p_sparks(int x, int y) {  // a burst of sparks that changes every frame
  if (S.ph != PH_DRAW) return;
  for (int i = 0; i < 8; i++) {
    uint32_t q = hash32((uint32_t)(i * 7919 + S.tr / 80));
    int dx = (int)(q % 24) - 12, dy = -(int)((q >> 8) % 16);
    g_rect(x + dx, y + dy, 2, 2, (q >> 16) & 1 ? HX(0xFFFF00) : C_WHITE);
  }
}
static void p_coin(int x, int y) { if (S.ph != PH_DRAW) return; g_rect(x - 3, y - 3, 6, 6, K); g_rect(x - 2, y - 2, 4, 4, HX(0xFFAA00)); g_px(x - 1, y - 1, C_WHITE); }

// ---------------------------------------------------------------- catalogue and VM
typedef struct { uint32_t ages, kind, flags, off; uint16_t len; } Story;  // 20-byte catalogue entries (u16 pad)
static void stories_read(int off, uint8_t *buf, int len) {
  ResHandle h = resource_get_handle(RESOURCE_ID_STORIES);
  int size = (int)resource_size(h);
  memset(buf, 0, (size_t)len);
  if (off < 0 || off >= size) return;
  if (off + len > size) len = size - off;
  resource_load_byte_range(h, (uint32_t)off, buf, (size_t)len);
}
static uint32_t rd32(const uint8_t *p) { return (uint32_t)p[0] | (uint32_t)p[1] << 8 | (uint32_t)p[2] << 16 | (uint32_t)p[3] << 24; }
// The whole catalogue is read once into RAM (12 B a story): reading 295 entries one by one from flash on every
// glance took seconds on the watch, so the story started only after the wrist was already down again.
typedef struct { uint32_t off; uint16_t ages, flags, len; uint8_t kind, pad; } Cat;
static Cat s_cat[STORY_COUNT];
static bool s_cat_ok;
static void cat_load(void) {
  if (s_cat_ok) return;
  s_cat_ok = true;
  uint8_t b[20 * 16];
  for (int i0 = 0; i0 < STORY_COUNT; i0 += 16) {
    int n = STORY_COUNT - i0 < 16 ? STORY_COUNT - i0 : 16;
    stories_read(4 + 20 * i0, b, 20 * n);
    for (int k = 0; k < n; k++) {
      const uint8_t *p = b + 20 * k;
      Cat *c = &s_cat[i0 + k];
      c->ages = (uint16_t)rd32(p); c->kind = (uint8_t)rd32(p + 4); c->flags = (uint16_t)rd32(p + 8);
      c->off = rd32(p + 12); c->len = (uint16_t)(p[16] | p[17] << 8);
    }
  }
}
static void story_entry(int i, Story *e) {
  cat_load();
  const Cat *c = &s_cat[i];
  e->ages = c->ages; e->kind = c->kind; e->flags = c->flags; e->off = c->off; e->len = c->len;
}

static uint8_t SB[512];
static int SB_len, SB_id = -1;
static int32_t R[64];
static char SFB[48];

static bool script_load(int id) {
  if (id == SB_id) return SB_len > 0;
  Story e;
  story_entry(id, &e);
  SB_id = id;
  SB_len = a_min(e.len, (int)sizeof SB);
  stories_read((int)e.off, SB, SB_len);
  return SB_len > 0;
}
static const char *vstr(int32_t h) {
  if (h == -2) return SFB;
  return h >= 0 && h < SB_len ? (const char *)SB + h : "";
}
// The cast around Leo at an age, so one small story can play across many years.
// mate: who is at his side (Dad when he is small, Max, Ada at her age, Kit after Ada, then Vera).
static int mate_sprite(int a) {
  return a < 13 ? SPR_DAD_Y : a < 18 ? SPR_MAX_TEEN : a < 24 ? SPR_MAX : a < 45 ? SPR_ADA_24 : a < 65 ? SPR_ADA_50 : a < 79 ? SPR_ADA_76 : a < 81 ? SPR_KIT : SPR_VERA;
}
// kid: the child in his life at that age (Eva, Tom, then Nina and Kit), 255 = nobody
static int kid_sprite(int a) {
  return a < 29 ? 255 : a < 32 ? SPR_EVA_2 : a < 39 ? SPR_EVA_KID : a < 47 ? SPR_TOM_KID : a < 62 ? 255 : a < 68 ? SPR_NINA_KID : a < 72 ? SPR_KIT_KID : a < 80 ? SPR_KIT_TEEN : SPR_KIT;
}
static int32_t vget(int v) {
  switch (v) {
    case V_S_t: return S.t; case V_S_tr: return S.tr; case V_S_gy: return g_w.gy; case V_S_W: return g_w.W; case V_S_H: return g_w.H;
    case V_S_top: return g_w.top; case V_S_L: return S.L; case V_S_R: return S.R; case V_S_v: return S.v; case V_S_rnd: return g_w.rnd;
    case V_S_age: return g_w.age; case V_S_tree_x: return g_w.tree_x; case V_S_tree_top: return g_w.tree_top;
    case V_S_minute: return g_w.minute; case V_DRAW: return S.ph == PH_DRAW; case V_FRONT: return S.ph == PH_FRONT;
    case V_S_leo: return leo_sprite(g_w.age);
    case V_S_mate: return mate_sprite(g_w.age);
    case V_S_kid: return kid_sprite(g_w.age);
    case V_S_season: return season();
    default: return 0;
  }
}
static int vcall(int f, const int32_t *a, int32_t *r) {
  Box b;
  switch (f) {
    case F_X: r[0] = X(a[0]); return 1;
    case F_lerp: r[0] = lerp(a[0], a[1], a[2]); return 1;
    case F_P: r[0] = P(a[0], a[1]); return 1;
    case F_E: r[0] = E(a[0], a[1]); return 1;
    case F_IN: r[0] = IN(a[0], a[1]); return 1;
    case F_a_hop: r[0] = a_hop(a[0], a[1]); return 1;
    case F_a_m16: r[0] = a_m16(a[0], a[1]); return 1;
    case F_a_ease: r[0] = a_ease(a[0]); return 1;
    case F_sn: r[0] = sn(a[0], a[1]); return 1;
    case F_blink: r[0] = blink(a[0]); return 1;
    case F_a_min: r[0] = a_min(a[0], a[1]); return 1;
    case F_a_max: r[0] = a_max(a[0], a[1]); return 1;
    case F_a_clamp: r[0] = a_clamp(a[0], a[1], a[2]); return 1;
    case F_a_abs: r[0] = a_abs(a[0]); return 1;
    case F_isin: r[0] = sin_lookup(a[0] & 0xFFFF); return 1;
    case F_icos: r[0] = cos_lookup(a[0] & 0xFFFF); return 1;
    case F_rndn: r[0] = rndn(a[0], a[1]); return 1;
    case F_TRACK: b = track(a[0]); break;
    case F_person: b = who(a[0], a[1], a[2], a[3], a[4]); break;
    case F_say: say(a[0], a[1], vstr(a[2])); return 0;
    case F_g_rect: if (S.ph == PH_DRAW) g_rect(a[0], a[1], a[2], a[3], a[4]); return 0;
    case F_g_disc: if (S.ph == PH_DRAW) g_disc(a[0], a[1], a_clamp(a[2], 0, 200), a[3]); return 0;
    case F_g_line: if (S.ph == PH_DRAW) g_line(a[0], a[1], a[2], a[3], a[4]); return 0;
    case F_g_px: if (S.ph == PH_DRAW) g_px(a[0], a[1], a[2]); return 0;
    case F_p_heart: p_heart(a[0], a[1], a[2]); return 0;
    case F_p_petals: p_petals(a_clamp(a[0], 0, 60), a[1]); return 0;
    case F_p_carve: p_carve(a[0], a[1], a[2]); return 0;
    case F_p_ring: p_ring(a[0], a[1], a[2]); return 0;
    case F_p_flowers: p_flowers(a[0], a[1]); return 0;
    case F_p_umbrella: p_umbrella(a[0], a[1], a[2]); return 0;
    case F_p_rain: p_rain(a_clamp(a[0], 0, 80)); return 0;
    case F_p_ball: p_ball(a[0], a[1]); return 0;
    case F_p_apple: p_apple(a[0], a[1]); return 0;
    case F_p_coin: p_coin(a[0], a[1]); return 0;
    case F_place: p_place(a[0]); return 0;
    case F_p_bar: p_bar(a[0], a[1]); return 0;
    case F_p_tram: p_tram(a[0]); return 0;
    case F_p_mug: p_mug(a[0], a[1]); return 0;
    case F_p_sparks: p_sparks(a[0], a[1]); return 0;
    case F_p_bubble: p_bubble(a[0], a[1], a[2]); return 0;
    case F_p_notes: p_notes(a[0], a[1]); return 0;
    case F_p_word: p_word(a[0], a[1], vstr(a[2])); return 0;
    case F_p_ringbox: p_ringbox(a[0], a[1]); return 0;
    case F_p_closeup: p_closeup(a[0], a[1], a[2], a[3], a[4]); return 0;
    case F_p_arch: p_arch(a[0], a[1], a[2]); return 0;
    case F_p_cloud: p_cloud(a[0], a[1]); return 0;
    case F_p_desk: p_desk(a[0]); return 0;
    case F_p_drums: p_drums(a[0]); return 0;
    case F_p_bike: p_bike(a[0], a[1]); return 0;
    case F_p_satchel: p_satchel(a[0], a[1]); return 0;
    case F_p_gears: p_gears(a[0]); return 0;
    case F_p_gear: if (S.ph == PH_DRAW) p_gear(a[0], a[1], a_clamp(a[2], 1, 12)); return 0;
    case F_p_mound: p_mound(a[0]); return 0;
    case F_p_guitar: p_guitar(a[0], a[1]); return 0;
    case F_p_cone: p_cone(a[0], a[1], a[2]); return 0;
    case F_p_scoop: p_scoop(a[0], a[1]); return 0;
    case F_p_bed: p_bed(a[0]); return 0;
    case F_p_sign: p_sign(a[0], a[1], vstr(a[2])); return 0;
    case F_p_pocket: p_pocket(a[0], a[1], a[2], a[3], a[4]); return 0;
    case F_p_suitcase: p_suitcase(a[0], a[1]); return 0;
    case F_p_pan: p_pan(a[0], a[1], a[2]); return 0;
    case F_p_fly: p_fly(a[0], a[1]); return 0;
    case F_p_tumble: p_tumble(a[0], a[1]); return 0;
    case F_p_bowl: p_bowl(a[0], a[1], a[2]); return 0;
    case F_p_phone: p_phone(a[0], a[1], a[2], a[3]); return 0;
    case F_p_door: p_door(a[0], a[1]); return 0;
    case F_p_chair: p_chair(a[0], a[1]); return 0;
    case F_p_bear: p_bear(a[0], a[1]); return 0;
    case F_p_kit: p_kit(a[0], a[1]); return 0;
    case F_p_mirror: p_mirror(a[0], a[1]); return 0;
    case F_p_armchair: p_armchair(a[0]); return 0;
    case F_p_book: p_book(a[0], a[1]); return 0;
    case F_p_blanket: p_blanket(a[0], a[1], a_clamp(a[2], 0, 120)); return 0;
    case F_p_zoom: p_zoom(a[0], a[1], a[2], a[3], a[4]); return 0;
    case F_p_glasses: p_glasses(a[0], a[1]); return 0;
    case F_p_watch: p_watch(a[0], a[1]); return 0;
    case F_p_marrow: p_marrow(a[0], a[1]); return 0;
    case F_p_rod: p_rod(a[0], a[1], a[2], a[3]); return 0;
    case F_p_fish: p_fish(a[0], a[1]); return 0;
    case F_p_monitor: p_monitor(a[0], a[1], a[2]); return 0;
    case F_p_cake: p_cake(a[0], a[1]); return 0;
    case F_p_table: p_table(a[0], a_clamp(a[1], 4, 120)); return 0;
    case F_p_fridge: p_fridge(a[0], a[1]); return 0;
    case F_p_smart: p_smart(a[0], a[1]); return 0;
    case F_p_cane: p_cane(a[0]); return 0;
    case F_p_sapling: if (S.ph == PH_DRAW) sapling(a[0], a_clamp(a[1], 0, 80)); return 0;
    case F_p_snowman: p_snowman(a[0], a[1], a[2]); return 0;
    case F_p_xmas: p_xmas(a[0], a[1]); return 0;
    case F_p_kite: p_kite(a[0], a[1], a[2], a[3]); return 0;
    case F_p_pile: p_pile(a[0], a[1]); return 0;
    case F_p_sled: p_sled(a[0], a[1]); return 0;
    case F_p_bird: p_bird(a[0], a[1], a[2]); return 0;
    case F_p_hammock: p_hammock(a[0], a[1], a_clamp(a[2], 0, 40)); return 0;
    case F_p_radio: p_radio(a[0], a[1]); return 0;
    case F_p_ladder: p_ladder(a[0], a[1]); return 0;
    case F_p_pots: p_pots(a[0], a[1]); return 0;
    case F_p_grave: p_grave(a[0], vstr(a[1])); return 0;
    case F_p_wallclock: p_wallclock(a[0], a[1], a[2], a[3]); return 0;
    case F_p_fork: p_fork(a[0], a[1], a[2], a[3]); return 0;
    default: return 0;
  }
  r[0] = b.x; r[1] = b.y; r[2] = b.w; r[3] = b.h;
  return 4;
}

static void vm_run(void) {
  int32_t st[24], a[8], res[4];
  int sp = 0, pc = 0, budget = 40000;
#define POP() (sp > 0 ? st[--sp] : 0)
#define PUSH(x) do { int32_t v_ = (x); if (sp < 24) st[sp++] = v_; } while (0)
#define U8() (pc < SB_len ? SB[pc++] : 0)
  while (pc < SB_len && --budget > 0) {
    int op = SB[pc++];
    if (op >= 0xC0) { PUSH(vget(op & 63)); continue; }
    if (op >= 0x80) { PUSH(R[op & 63]); continue; }
    if (op >= 0x60) { R[op & 31] = POP(); continue; }
    if (op >= 0x40) { PUSH(op - 0x48); continue; }
    int f = -1;
    if (op >= OP_FAST) { if (op - OP_FAST >= (int)sizeof F_FAST) return; f = F_FAST[op - OP_FAST]; }
    else if (op == OP_CALL) { f = U8(); if (f >= F_COUNT) return; }
    if (f >= 0) {
      int n = F_ARGC[f];
      for (int i = n - 1; i >= 0; i--) a[i] = POP();
      int k = vcall(f, a, res);
      for (int i = 0; i < k; i++) PUSH(res[i]);
      continue;
    }
    int32_t x, y;
    switch (op) {
      case OP_END: return;
      case OP_PUSH8: PUSH((int8_t)U8()); break;
      case OP_PUSH16: x = U8(); x |= U8() << 8; PUSH((int16_t)x); break;
      case OP_PUSH32: x = U8(); x |= U8() << 8; x |= U8() << 16; x = (int32_t)((uint32_t)x | (uint32_t)U8() << 24); PUSH(x); break;
      case OP_PUSHC: PUSH(U8() * 100); break;
      case OP_LD: PUSH(R[U8() & 63]); break;
      case OP_ST: x = U8() & 63; R[x] = POP(); break;
      case OP_LDV: PUSH(vget(U8())); break;
      case OP_STV: (void)U8(); (void)POP(); break;
      case OP_STR: x = U8(); x |= U8() << 8; PUSH(x); break;
      case OP_NEG: x = POP(); PUSH((int32_t)(0u - (uint32_t)x)); break;
      case OP_NOT: x = POP(); PUSH(!x); break;
      case OP_BNOT: x = POP(); PUSH(~x); break;
      case OP_BOOL: x = POP(); PUSH(x != 0); break;
      case OP_CAST8: x = POP(); PUSH((int8_t)(uint8_t)x); break;
      case OP_CASTU8: x = POP(); PUSH(x & 255); break;
      case OP_DUP: x = POP(); PUSH(x); PUSH(x); break;
      case OP_POP: (void)POP(); break;
      case OP_POPN: x = U8(); while (x-- > 0) (void)POP(); break;
      case OP_JMP: x = U8(); x |= U8() << 8; pc = x; break;
      case OP_JZ: case OP_JNZ: x = U8(); x |= U8() << 8; y = POP(); if ((y == 0) == (op == OP_JZ)) pc = x; break;
      case OP_JMPS: x = U8(); pc += x; break;
      case OP_JZS: case OP_JNZS: x = U8(); y = POP(); if ((y == 0) == (op == OP_JZS)) pc += x; break;
      case OP_TAB: {
        int n = U8(); x = POP(); y = 0;
        if (x >= 0 && x < n && pc + 2 * x + 1 < SB_len) y = (int16_t)(SB[pc + 2 * x] | SB[pc + 2 * x + 1] << 8);
        pc += 2 * n; PUSH(y); break;
      }
      case OP_KEYS: {
        int n = U8(), np = U8(), p0 = pc;
        pc += np;
        if (n > 16 || pc + 6 * n > SB_len) return;
        for (int i = 0; i < n; i++, pc += 6) {
          KB[i].t = (int16_t)(SB[pc] | SB[pc + 1] << 8); KB[i].x = (int8_t)SB[pc + 2];
          KB[i].po = SB[pc + 3]; KB[i].lift = SB[pc + 4]; KB[i].hop = SB[pc + 5];
        }
        for (int i = np - 1; i >= 0; i--) {
          int k = SB[p0 + i] >> 3, fl = SB[p0 + i] & 7;
          x = POP();
          if (k >= n) continue;
          if (fl == 0) KB[k].t = (int16_t)x; else if (fl == 1) KB[k].x = (int8_t)x;
          else if (fl == 2) KB[k].po = (uint8_t)x; else if (fl == 3) KB[k].lift = (uint8_t)x; else KB[k].hop = (uint8_t)x;
        }
        KB_n = n; break;
      }
      case OP_SFMT: {
        int n = U8();
        x = POP();
        for (int i = n - 1; i >= 0; i--) a[i] = i < 8 ? POP() : 0;
        snprintf(SFB, sizeof SFB, vstr(x), (int)(n > 0 ? a[0] : 0), (int)(n > 1 ? a[1] : 0));
        PUSH(-2); break;
      }
      default:
        y = POP(); x = POP();
        switch (op) {
          case OP_ADD: PUSH((int32_t)((uint32_t)x + (uint32_t)y)); break;
          case OP_SUB: PUSH((int32_t)((uint32_t)x - (uint32_t)y)); break;
          case OP_MUL: PUSH((int32_t)((uint32_t)x * (uint32_t)y)); break;
          case OP_DIV: PUSH(y == 0 || (y == -1 && x == INT32_MIN) ? 0 : x / y); break;
          case OP_MOD: PUSH(y == 0 || (y == -1 && x == INT32_MIN) ? 0 : x % y); break;
          case OP_AND: PUSH(x & y); break;
          case OP_OR: PUSH(x | y); break;
          case OP_XOR: PUSH(x ^ y); break;
          case OP_SHL: PUSH((int32_t)((uint32_t)x << (y & 31))); break;
          case OP_SHR: PUSH(x >> (y & 31)); break;
          case OP_LT: PUSH(x < y); break;
          case OP_LE: PUSH(x <= y); break;
          case OP_GT: PUSH(x > y); break;
          case OP_GE: PUSH(x >= y); break;
          case OP_EQ: PUSH(x == y); break;
          case OP_NE: PUSH(x != y); break;
          default: return;
        }
    }
  }
#undef POP
#undef PUSH
#undef U8
}

// ---------------------------------------------------------------- choosing
static int s_cur = -1;
#define RECENT 32  // the last stories played: like a shuffled deck, every story of the age plays before one repeats
static int16_t s_recent[RECENT];
static int s_rpos;
// The ring lives in persistent storage: the system relaunches a watchface after every app and many notifications,
// and a RAM-only ring forgot what was just shown. Key 4 = RECENT story ids + the write position.
#define KEY_RECENT 4
static bool s_recent_loaded;
static void recent_load(void) {
  if (s_recent_loaded) return;
  s_recent_loaded = true;
  for (int i = 0; i < RECENT; i++) s_recent[i] = -1;
  int16_t buf[RECENT + 1];
  if (persist_get_size(KEY_RECENT) == (int)sizeof(buf) && persist_read_data(KEY_RECENT, buf, sizeof(buf)) == (int)sizeof(buf)) {
    for (int i = 0; i < RECENT; i++) s_recent[i] = buf[i] < STORY_COUNT ? buf[i] : -1;
    s_rpos = buf[RECENT] >= 0 && buf[RECENT] < RECENT ? buf[RECENT] : 0;
  }
}
static void recent_push(int id) {
  s_recent[s_rpos] = (int16_t)id; s_rpos = (s_rpos + 1) % RECENT;
  int16_t buf[RECENT + 1];
  for (int i = 0; i < RECENT; i++) buf[i] = s_recent[i];
  buf[RECENT] = (int16_t)s_rpos;
  persist_write_data(KEY_RECENT, buf, sizeof(buf));
}
// how many glances ago a story last played (RECENT or more = not in the ring)
static int since(int id) {
  for (int k = 1; k <= RECENT; k++) if (s_recent[(s_rpos - k + RECENT) % RECENT] == id) return k;
  return RECENT;
}
static bool recent(int id) { return since(id) < RECENT; }
bool story_on(void) { return s_cur >= 0; }
const char *story_name_cur(void) { return s_cur >= 0 ? "story" : "idle"; }

int g_reel_age = -1;
int g_reel_minute = -1;
#ifdef DEV_REEL
// development showreel: every glance plays the next story in age order, at its first age
// review builds (LIFE_REVIEW): the buttons set g_review_dir (+1 next, -1 previous, 0 replay) before each glance
static int16_t s_order[STORY_COUNT];
static bool s_ordered;
int g_review_pos = -1, g_review_dir = 1;
static void reel_order(void) {
  static int key[STORY_COUNT];
  for (int i = 0; i < STORY_COUNT; i++) { Story e; story_entry(i, &e); key[i] = (int)(e.ages & 255) * 256 + i; s_order[i] = (int16_t)i; }
  for (int i = 1; i < STORY_COUNT; i++) for (int j = i; j > 0 && key[s_order[j]] < key[s_order[j - 1]]; j--) { int16_t x = s_order[j]; s_order[j] = s_order[j - 1]; s_order[j - 1] = x; }
  s_ordered = true;
}
#ifdef DEV_REVIEW
static const char *const NAMES[STORY_COUNT] = {STORY_NAME_LIST};
const char *review_name(void) { if (!s_ordered) reel_order(); return g_review_pos >= 0 ? NAMES[s_order[g_review_pos % STORY_COUNT]] : ""; }
#endif
static void reel_next(void) {
  if (!s_ordered) reel_order();
  g_review_pos = ((g_review_pos + g_review_dir) % STORY_COUNT + STORY_COUNT) % STORY_COUNT;
  int cur = s_order[g_review_pos];
  Story e; story_entry(cur, &e);
  g_reel_age = g_w.age = e.ages & 255;
  if (g_w.age > 87) { g_w.after = g_w.age - 87; g_w.age = 87; }
  g_reel_minute = -1;  // seasonal stories play in their own season: Feb, May, Aug, Nov
  for (int k = 0; k < 4; k++) if (e.flags & (0x200 << k)) { g_reel_minute = (k * 3 + 1) % 12 * 120 + 60; break; }
  // time-of-day stories play at their hour: NIGHT and LATE 23:00, MORN 8:00, NOON 13:00, AFTN 17:00, EVEN 20:00
  if (e.flags & 0x108) g_reel_minute = 23 * 60;
  else if (e.flags & 0x10) g_reel_minute = 8 * 60;
  else if (e.flags & 0x20) g_reel_minute = 13 * 60;
  else if (e.flags & 0x40) g_reel_minute = 17 * 60;
  else if (e.flags & 0x80) g_reel_minute = 20 * 60;
  else if ((e.flags & 4) && g_reel_minute < 0 && (g_w.minute < 6 * 60 || g_w.minute >= 21 * 60)) g_reel_minute = 12 * 60;
  if (g_reel_minute >= 0) g_w.minute = g_reel_minute;
  s_cur = cur;
}
#endif

// Memory mode (3+ days after his last day): every glance replays a main event from his life, in that year.
static int s_last_mem = -1;
static int memory_pick(void) {
  static int16_t ids[STORY_COUNT];
  int n = 0;
  for (int i = 0; i < STORY_COUNT; i++) {
    Story e; story_entry(i, &e);
    if (e.kind == 1 && (e.ages & 255) <= 86 && !(e.flags & 0x1F0) && i != s_last_mem) ids[n++] = i;
  }
  if (!n) return -1;
  int id = ids[hash32((uint32_t)time(NULL) * 7 + 3) % (uint32_t)n];
  Story e; story_entry(id, &e);
  s_last_mem = id;
  g_w.memory = true;
  g_w.age = e.ages & 255;
  return id;
}

void story_begin(bool first_today) {
  recent_load();
  cat_load();
  static int16_t small[STORY_COUNT];  // static: with ~260 stories these would crowd the app stack
  int main_id = -1, ns = 0;
  int sel = g_w.after ? 87 + g_w.after : g_w.age;  // 88 the funeral, 89 the sapling
  for (int i = 0; i < STORY_COUNT && g_w.after < 3; i++) {
    Story e; story_entry(i, &e);
    int lo = e.ages & 255, hi = (e.ages >> 8) & 255;
    if (sel < lo || sel > hi) continue;
    bool day = g_w.minute >= 6 * 60 && g_w.minute < 21 * 60;
    if (((e.flags & 4) && !day) || ((e.flags & 8) && day)) continue;  // DAY / NIGHT only
    if ((e.flags & 0x1E00) && !(e.flags & (0x200 << season()))) continue;  // WINTER / SPRING / SUMMER / AUTUMN only
    if (e.flags & 0x1F0) {  // the last day is told across the hours: MORN 5-11, NOON 11-15, AFTN 15-19, EVEN 19-22, LATE 22-5
      int m = g_w.minute, w = m < 5 * 60 ? 0x100 : m < 11 * 60 ? 0x10 : m < 15 * 60 ? 0x20 : m < 19 * 60 ? 0x40 : m < 22 * 60 ? 0x80 : 0x100;
      if (!(e.flags & w)) continue;
    }
    if (e.kind == 1) main_id = i; else small[ns++] = i;
  }
  S.v = (uint8_t)(hash32((uint32_t)time(NULL)) & 255);
  // the year's main event on the first glance, now and then again; otherwise a small story not seen lately
  bool main_again = main_id >= 0 && !recent(main_id) && S.v % 6 == 0;
  if (g_w.after >= 3) s_cur = memory_pick();
  else if (main_id >= 0 && (first_today || ns == 0 || main_again || g_w.age >= 87)) s_cur = main_id;  // the last day and after: always
  else if (ns > 0) {
    static int16_t fresh[STORY_COUNT];
    int nf = 0;
    for (int i = 0; i < ns; i++) if (!recent(small[i])) fresh[nf++] = small[i];
    if (nf) s_cur = fresh[S.v % nf];
    else {  // every one played lately: the one seen longest ago, never a repeat of the last glance
      int best = -1;
      for (int i = 0; i < ns; i++) if (best < 0 || since(small[i]) > since(best)) best = small[i];
      s_cur = best;
    }
  } else s_cur = -1;
  if (s_cur >= 0) recent_push(s_cur);
#ifdef DEV_STORY
  s_cur = DEV_STORY;  // development: always this story
#endif
#ifdef DEV_REEL
  reel_next();
#endif
  if (s_cur >= 0) script_load(s_cur);
  g_w.carving = s_cur == SID_CARVE;
  g_w.blown = s_cur == SID_ACHOO;
  g_w.planting = s_cur == SID_SAPLING;
  APP_LOG(APP_LOG_LEVEL_INFO, "glance: age %d story %d (main %d, small %d)", g_w.age, s_cur, main_id, ns);
}

void story_phase(int ph, int32_t t, int32_t tr) {
  if (s_cur < 0) return;
  S.ph = ph; S.t = t; S.tr = tr;
  int m = g_w.rnd ? 46 : 24;
  S.L = m; S.R = g_w.W - m;
  if (!script_load(s_cur)) return;
  memset(R, 0, sizeof R);
  s_nw = s_nb = s_nheads = s_ndecor = 0;
  vm_run();
  if (ph == PH_DRAW) overlays_flush();
}
void story_end(void) {
  s_cur = -1; g_w.carving = false; g_w.planting = false; g_w.blown = false;
  if (g_w.memory) { g_w.memory = false; g_w.age = 87; }
}

void story_idle(void) {  // between glances: Leo stands by the tree; Ada beside him in the years they share
  int x = g_w.rnd ? 140 : 70;
  if (g_w.after) {  // after his last day the garden is empty; the funeral day leaves flowers and his cane on the bench
    S.ph = PH_DRAW;
    if (g_w.after == 1) { p_cane(g_w.tree_x + (g_w.rnd ? 66 : -30)); p_flowers(g_w.tree_x + (g_w.rnd ? 46 : -50), g_w.gy - 18); }
    return;
  }
  if (g_w.age == 87 && (g_w.minute >= 22 * 60 || g_w.minute < 5 * 60)) { S.ph = PH_DRAW; p_cane(g_w.tree_x + (g_w.rnd ? 66 : -30)); return; }  // only his cane remains
  person(leo_sprite(g_w.age), x, g_w.gy, false, 0, true);
  if (g_w.age >= 25 && g_w.age < 79) {
    int ada = g_w.age < 40 ? SPR_ADA_24 : g_w.age < 70 ? SPR_ADA_50 : SPR_ADA_76;
    person(ada, x + 40, g_w.gy, true, 0, true);
  }
}
