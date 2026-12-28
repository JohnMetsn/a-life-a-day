// The world drawn in code: sky by the real time of day, ground, the apple tree that grows with Leo's age
// (with the carved heart from AGE 25), the bench (from AGE 60), and the HUD (clock, date, AGE badge, text box).
// Inside one day Leo's months pass: about two hours per month, midnight = January. The tree follows them:
// blossom 04-10, leaves 10-16, apples then autumn colours 16-22, snow 22-04, on the ground and in the air as well.
#include "world.h"
#include "font_data.h"

World g_w;

#define C_SKY_DAY HX(0x0055FF)
#define C_SKY_EVE HX(0x0000AA)
#define C_SKY_NIGHT HX(0x000055)
#define C_GRASS HX(0x005500)
#define C_GRASS_HI HX(0x00AA00)
#define C_BARK HX(0x550000)
#define C_BARK_HI HX(0xAA5500)
#define C_LEAF HX(0x005500)
#define C_CARVE HX(0xFFAA55)
#define C_RED HX(0xFF0000)

void world_layout(int W, int H, bool rnd, int free_h) {
  g_w.W = W; g_w.H = H; g_w.rnd = rnd;
  if (rnd) {
    g_w.clock_sc = 5; g_w.clock_y = 30; g_w.date_y = 76;
    g_w.box_w = 164; g_w.box_x = (W - 164) / 2; g_w.box_y = 196;
    g_w.gy = 190; g_w.tree_x = 84;
  } else {
    g_w.clock_sc = 6; g_w.clock_y = 8; g_w.date_y = 58;
    g_w.box_w = W - 8; g_w.box_x = 4; g_w.box_y = H - 44;
    g_w.gy = H - 48; g_w.tree_x = 150;
  }
  g_w.peek = H - free_h > 30;
  if (g_w.peek) {  // Timeline Quick View: the garden comes up above the banner, on Round 2 the clock makes room for heads
    g_w.gy = free_h - (rnd ? 13 : 16);
    if (rnd) { g_w.clock_sc = 4; g_w.clock_y = 23; g_w.date_y = 57; }
  }
  g_w.top = g_w.date_y + 18;
}

// ---------------------------------------------------------------- font
static const uint8_t *glyph(char ch) {
  if (ch >= 'a' && ch <= 'z') ch -= 32;
  if (ch < 32 || ch > 90) ch = ' ';
  return FONT57[ch - 32];
}
int font_w(const char *s, int sc) { int n = (int)strlen(s); return n ? n * 6 * sc - sc : 0; }
void font_text(const char *s, int x, int y, int sc, uint8_t col, uint8_t shadow) {
  for (int pass = shadow ? 0 : 1; pass < 2; pass++) {
    int cx = x, o = pass ? 0 : (sc > 2 ? sc / 2 + 1 : 1);
    uint8_t c = pass ? col : shadow;
    for (const char *p = s; *p; p++, cx += 6 * sc) {
      const uint8_t *g = glyph(*p);
      for (int i = 0; i < 5; i++) for (int j = 0; j < 7; j++)
        if (g[i] >> j & 1) g_rect(cx + i * sc + o, y + j * sc + o, sc, sc, c);
    }
  }
}

// ---------------------------------------------------------------- tree (drawn on a 2x grid: 1 cell = 2 px)
static uint32_t hash32(uint32_t x) { x ^= x >> 16; x *= 0x7feb352dU; x ^= x >> 15; x *= 0x846ca68bU; x ^= x >> 16; return x; }

// the carved heart: 6 cells (3x3 pattern), cell = size in grid cells; upto < 6 draws the first cells only (carving)
void tree_heart(int x, int y, int cell, int upto) {
  static const int8_t P[6][2] = {{0, 0}, {0, 1}, {1, 2}, {2, 1}, {2, 0}, {1, 1}};
  for (int i = 0; i < 6 && i < upto; i++) g_rect(x + P[i][0] * cell, y + P[i][1] * cell, cell, cell, C_CARVE);
}

int season(void) { int m = g_w.minute / 120; return m == 11 || m < 2 ? 0 : m < 5 ? 1 : m < 8 ? 2 : 3; }

static void tree(int age) {
  int bx = g_w.tree_x / 2, by = g_w.gy / 2;
  int h = 10 + 2 * age; if (h > 34) h = 34;  // a fast grower: taller than Leo from his first years, full-grown at 12
  int r = 6 + 2 * age; if (r > 26) r = 26;
  int tw = (age + 7) / 14 + 2;
  if (age == 0) { h = 5; r = 3; tw = 1; }
  gfx_set_scale(2, 0, 0);
  g_rect(bx - tw / 2 - 1, by - h, tw + 2, h, C_BLACK);
  g_rect(bx - tw / 2, by - h, tw, h, C_BARK);
  g_rect(bx - tw / 2, by - h, 1, h, C_BARK_HI);
  int cy = by - h - r * 6 / 10;
  static const int16_t BL[5][3] = {{0, 0, 1000}, {-550, 250, 700}, {550, 250, 700}, {-300, -450, 600}, {350, -400, 600}};
  int month = g_w.minute / 120, sea = season();  // 0 = January
  uint8_t crown = sea == 0 ? HX(0x555555) : month == 9 ? HX(0xAA5500) : month == 10 ? HX(0xFF5500) : C_LEAF;
  for (int pass = 0; pass < 3; pass++)  // outline, then (winter) a snow layer that shows as a white cap, then the crown
    for (int k = 0; k < 5; k++) {
      if (pass == 1 && sea != 0) continue;
      int rr = r * BL[k][2] / 1000 + (pass ? 0 : 1);
      int dy = pass == 2 && sea == 0 ? 1 : 0;
      g_disc(bx + r * BL[k][0] / 1000, cy + r * BL[k][1] / 1000 + dy, rr - dy, pass == 0 ? C_BLACK : pass == 1 ? C_WHITE : crown);
    }
  g_w.tree_top = 2 * (cy - r - 1);
  // dots by Leo's month (two real hours per month)
  int n = r * 3 / 2 + 2;
  if (sea == 1) n *= 2;  // spring: the crown is full of blossom
  if (sea == 1 && g_w.blown && g_w.tr > 2800) { int left = 4000 - (int)g_w.tr; if (left < 0) left = 0; n = n * left / 1200 + 3; }  // ACHOO: it all blows away
  for (int i = 0; i < n; i++) {
    uint32_t q = hash32((uint32_t)(i * 977 + age * 31 + 7));
    int ang = q & 0xFFFF, d = (int)((q >> 16) % 100) * r * 85 / 10000;
    int px = bx + (d * cos_lookup(ang) >> 16), py = cy + (d * sin_lookup(ang) >> 16) * 8 / 10;
    uint8_t c;
    if (sea == 1) c = (i % 3) ? C_WHITE : HX(0xFFAAAA);                     // blossom
    else if (sea == 2) c = (i % 4) ? HX(0x00AA00) : HX(0x55FF00);            // leaves catch the light, small apples
    else if (month == 8) c = (i % 2) ? C_RED : HX(0x00AA00);                 // apples
    else if (sea == 3) c = (i % 2) ? HX(0xFFAA00) : HX(0x550000);            // autumn leaves
    else c = (i % 3) ? 0 : C_WHITE;                                          // snow
    if (c) g_px(px, py, c);
  }
  if (age > 25 || (age == 25 && !g_w.carving)) {  // L + A, carved at 25; the bark stretches it as the trunk grows
    int cell = age >= 55 ? 2 : 1;
    tree_heart(bx - (3 * cell) / 2, by - h * 55 / 100, cell, 99);
    if (age >= 84) tree_heart(bx - 1, by - h * 55 / 100 + 3 * cell + 1, 1, 99);  // Nina's, below theirs
  }
  gfx_set_scale(1, 0, 0);
}

int sapling_x(void) { return g_w.tree_x + (g_w.rnd ? 84 : -84); }
void sapling(int x, int h) {
  int gy = g_w.gy, r = 4 + h / 6;
  g_rect(x - 2, gy - h, 4, h, C_BLACK); g_rect(x - 1, gy - h, 2, h, C_BARK_HI);
  g_rect(x - 9, gy - 6, 4, 6, C_BLACK); g_rect(x + 5, gy - 6, 4, 6, C_BLACK); g_rect(x - 8, gy - 8, 16, 3, C_BLACK);  // the stake ties
  g_disc(x, gy - h, r + 1, C_BLACK); g_disc(x, gy - h, r, HX(0x00AA00)); g_disc(x - r / 2, gy - h - r / 3, r / 2, HX(0x55FF55));
  if (season() == 1) for (int k = 0; k < 3; k++) g_px(x - r / 2 + k * r / 2, gy - h - 1 + (k & 1) * 2, C_WHITE);
}

static void bench(void) {
  int x = g_w.tree_x + (g_w.rnd ? 30 : -66), y = g_w.gy;
  g_rect(x, y - 18, 40, 4, C_BLACK); g_rect(x + 1, y - 17, 38, 2, C_BARK_HI);
  g_rect(x, y - 10, 40, 4, C_BLACK); g_rect(x + 1, y - 9, 38, 2, C_BARK_HI);
  g_rect(x + 3, y - 6, 3, 6, C_BLACK); g_rect(x + 34, y - 6, 3, 6, C_BLACK);
  if (season() == 0) { g_rect(x, y - 21, 40, 3, C_WHITE); g_rect(x, y - 13, 40, 3, C_WHITE); }  // snow on the slats
}

// what drifts through the garden in Leo's season: snowflakes, blossom petals, autumn leaves (the summer has a sun)
static void weather(bool night) {
  int W = g_w.W, gy = g_w.gy, sea = season(), top = g_w.top;
  if (sea == 2) {
    if (night) return;
    int sx = g_w.tree_x > W / 2 ? 34 : W - 40;
    g_disc(sx, top + 14, 13, HX(0xFFAA00)); g_disc(sx, top + 14, 11, HX(0xFFFF00));
    return;
  }
  int n = sea == 0 ? 22 : 12;
  for (int i = 0; i < n; i++) {
    int sp = 18 + (i % 4) * 6;
    int y = (int)((i * 37 + g_w.tr / sp) % (gy - top)) + top;
    int x = (int)((i * 53 + g_w.tr / (sp * 3) * (sea == 3 ? 2 : 1)) % W) + ((y / 9 + i) % 3) - 1;
    if (sea == 0) g_rect(x, y, 2, 2, C_WHITE);
    else if (sea == 1) { g_rect(x, y, 3, 2, (i % 3) ? C_WHITE : HX(0xFFAAAA)); }
    else { g_rect(x - 1, y - 1, 5, 4, C_BLACK); g_rect(x, y, 3, 2, (i % 2) ? HX(0xFF5500) : HX(0xFFAA00)); }
  }
}

void world_draw(void) {
  int W = g_w.W, H = g_w.H, hr = g_w.minute / 60;
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  g_rect(0, 0, W, g_w.gy, night ? C_SKY_NIGHT : eve ? C_SKY_EVE : C_SKY_DAY);
  if (night) for (int i = 0; i < 40; i++) g_px((i * 67) % W, (i * 41) % (g_w.gy - 40), C_WHITE);
  else if (!eve) for (int k = 0; k < 2; k++) {  // two clouds drifting with the minutes
    int cx = (g_w.minute * (k + 2) / 3 + k * 97) % (W + 40) - 20, cy = g_w.top + 6 + k * 14;
    g_rect(cx, cy, 22, 5, C_WHITE); g_rect(cx + 5, cy - 3, 12, 3, C_WHITE);
  }
  int sea = season();
  uint8_t base = sea == 0 ? (night ? HX(0x5555AA) : C_WHITE) : sea == 3 ? HX(0x555500) : C_GRASS;
  g_rect(0, g_w.gy, W, H - g_w.gy, base);
  for (int i = 0; i < W * (H - g_w.gy) / 90; i++) {
    uint8_t c = sea == 0 ? HX(0xAAAAAA) : night ? C_BLACK : sea == 3 ? ((i % 3) ? HX(0xFF5500) : HX(0xAA5500))
              : sea == 1 && i % 4 == 0 ? ((i / 4) % 3 == 0 ? HX(0xFFFF00) : (i / 4) % 3 == 1 ? C_WHITE : HX(0xFF55AA)) : C_GRASS_HI;
    g_rect((i * 53) % W, g_w.gy + 3 + (i * 29) % (H - g_w.gy - 3), 2, 2, c);
  }
  g_rect(0, g_w.gy, W, 2, C_BLACK);
  tree(g_w.age);
  if (g_w.age >= 31) {  // the small rose they planted at 31, beside the tree
    int rx = g_w.tree_x + (g_w.rnd ? -22 : 20), y = g_w.gy;
    g_rect(rx - 1, y - 14, 2, 14, HX(0x005500)); g_rect(rx - 5, y - 8, 4, 2, HX(0x005500)); g_rect(rx + 1, y - 11, 4, 2, HX(0x005500));
    g_rect(rx - 3, y - 19, 6, 6, C_BLACK); g_rect(rx - 2, y - 18, 4, 4, HX(0xFF0055));
  }
  if (g_w.age >= 60) bench();
  weather(night);
  if (g_w.after >= 2 && !g_w.memory && !g_w.planting) { int a = g_w.after - 2; sapling(sapling_x(), 14 + (a / 3 > 46 ? 46 : a / 3)); }
}

// ---------------------------------------------------------------- HUD
static const char *const WD[7] = {"SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT"};
void hud_draw(void) {
  char t[16], d[16], a[12];
  int hh = g_w.hour;
  if (!g_w.h24) { hh %= 12; if (hh == 0) hh = 12; }
  snprintf(t, sizeof t, g_w.h24 ? "%02d:%02d" : "%d:%02d", hh, g_w.min);
#ifdef DEV_REVIEW
  snprintf(t, sizeof t, "%d", g_review_pos + 1);  // review builds: the story number instead of the time
#endif
  int sc = g_w.clock_sc;
  // a full black outline (plus the drop shadow) so the digits read over light walls, sand and sky alike
  int tx = (g_w.W - font_w(t, sc)) / 2, o = sc > 2 ? 2 : 1;
  for (const char *p = t; *p; p++, tx += 6 * sc) {
    const uint8_t *g = glyph(*p);
    for (int i = 0; i < 5; i++) for (int j = 0; j < 7; j++)
      if (g[i] >> j & 1) g_rect(tx + i * sc - o, g_w.clock_y + j * sc - o, sc + 2 * o + 1, sc + 2 * o + 1, C_BLACK);
  }
  font_text(t, (g_w.W - font_w(t, sc)) / 2, g_w.clock_y, sc, C_WHITE, 0);
  snprintf(d, sizeof d, "%s %d", WD[g_w.wday % 7], g_w.mday);
#ifdef DEV_REVIEW
  snprintf(d, sizeof d, "%s", review_name());  // review builds: the story name instead of the date
  for (char *p = d; *p; p++) { if (*p == '_') *p = ' '; else if (*p >= 'a' && *p <= 'z') *p -= 32; }
#endif
  snprintf(a, sizeof a, g_w.after && !g_w.memory ? "LEO 0-87" : "AGE %d", g_w.age);
  if (g_w.memory) snprintf(d, sizeof d, "MEMORY");  // a year of his life replays: the panel says so
  int gap = 10;
#ifdef DEV_REVIEW
  snprintf(a, sizeof a, "%d", g_w.after ? 87 + g_w.after : g_w.age); gap = 4;  // the age alone, so long names fit
#endif
  int dw = font_w(d, 2), aw = font_w(a, 2) + 8, tot = dw + 8 + gap + aw;
  int x = (g_w.W - tot) / 2, y = g_w.date_y;
  g_rect(x - 1, y - 1, dw + 10, 18, C_BLACK);
  font_text(d, x + 4, y + 1, 2, C_WHITE, 0);  // 14 px text centred in the 16 px panel
  int ax = x + dw + 8 + gap;
  g_rect(ax - 1, y - 1, aw + 2, 18, C_BLACK);
  g_rect(ax, y, aw, 16, g_w.memory ? HX(0x0055AA) : g_w.after ? HX(0x555555) : C_RED);
  font_text(a, ax + 4, y + 1, 2, C_WHITE, 0);
}

// bottom text box: words wrap to the box at 2x; '|' forces a line break; at most 3 lines
void textbox(const char *s) {
  char lines[3][24];
  int nl = 0, maxc = (g_w.box_w - 8 + 2) / 12;
  if (maxc > 23) maxc = 23;
  const char *p = s;
  while (*p && nl < 3) {
    int len = 0, last_sp = -1;
    while (p[len] && p[len] != '|' && len < maxc) { if (p[len] == ' ') last_sp = len; len++; }
    int cut = len;
    if (p[len] && p[len] != '|' && last_sp > 0) cut = last_sp;
    memcpy(lines[nl], p, cut); lines[nl][cut] = 0; nl++;
    p += cut;
    while (*p == ' ' || *p == '|') { bool br = *p == '|'; p++; if (br) break; }
  }
  if (!nl) return;
  int bottom = g_w.box_y + 40;  // the box grows upwards from a fixed bottom...
  if (g_w.obst && bottom > g_w.H - g_w.obst - 3) bottom = g_w.H - g_w.obst - 3;  // ...kept above Timeline Quick View
  int h = nl * 16 + 8, y = bottom - h;
  g_rect(g_w.box_x, y, g_w.box_w, h, C_BLACK);
  g_rect(g_w.box_x + 2, y + 2, g_w.box_w - 4, 1, C_WHITE); g_rect(g_w.box_x + 2, y + h - 3, g_w.box_w - 4, 1, C_WHITE);
  g_rect(g_w.box_x + 2, y + 2, 1, h - 4, C_WHITE); g_rect(g_w.box_x + g_w.box_w - 3, y + 2, 1, h - 4, C_WHITE);
  for (int i = 0; i < nl; i++) font_text(lines[i], g_w.box_x + (g_w.box_w - font_w(lines[i], 2)) / 2, y + 5 + i * 16, 2, C_WHITE, 0);
}
