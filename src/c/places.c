// Places other than the garden, drawn in code over the whole screen before the people (the HUD stays on top).
// A story calls place(PL_...) first. Everything is laid out from the stage edges (L..R), the HUD line (top) and the
// floor line (gy), so the same drawing fits the Time 2 rectangle and the Round 2 circle.
// The wall clocks in the workshop show the real time; the factory moon crosses its window during the glance.
#include "world.h"

#define K C_BLACK
#define WOOD HX(0xAA5500)
#define WOOD_D HX(0x550000)
#define WOOD_HI HX(0xFFAA55)

static int s_L, s_R;
static int sx(int pct) { return s_L + (s_R - s_L) * pct / 100; }

static void floor_boards(uint8_t base, uint8_t line) {
  int gy = g_w.gy;
  g_rect(0, gy, g_w.W, g_w.H - gy, base);
  for (int y = gy + 6; y < g_w.H; y += 8) g_rect(0, y, g_w.W, 1, line);
  for (int y = gy + 6, r = 0; y < g_w.H; y += 8, r++)
    for (int x = (r & 1) * 18; x < g_w.W; x += 36) g_rect(x, y - 7, 1, 7, line);
  g_rect(0, gy, g_w.W, 2, K);
}

static void clock_face(int cx, int cy, int r, uint8_t rim) {
  ov_decor(cx - r - 1, cy - r - 1, cx + r + 1, cy + r + 1);
  g_disc(cx, cy, r + 1, K);
  g_disc(cx, cy, r, rim);
  g_disc(cx, cy, r - 2, C_WHITE);
  int32_t ah = (g_w.minute % 720) * 65536 / 720, am = g_w.min * 65536 / 60;
  int lh = r * 5 / 10, lm = r * 8 / 10;
  g_line(cx, cy, cx + (lh * sin_lookup(ah) >> 16), cy - (lh * cos_lookup(ah) >> 16), K);
  g_line(cx, cy, cx + (lm * sin_lookup(am) >> 16), cy - (lm * cos_lookup(am) >> 16), K);
}

static void window_frame(int x, int y, int w, int h, uint8_t sky) {
  ov_decor(x - 3, y - 3, x + w + 3, y + h + 3);
  g_rect(x - 3, y - 3, w + 6, h + 6, K);
  g_rect(x - 2, y - 2, w + 4, h + 4, C_WHITE);
  g_rect(x, y, w, h, sky);
  g_rect(x + w / 2 - 1, y, 2, h, C_WHITE);
  g_rect(x, y + h / 2 - 1, w, 2, C_WHITE);
}

// ---------------------------------------------------------------- Mr. Hora's workshop: forty clocks, one counter
static void workshop(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0xAA5500));
  for (int x = 6; x < W; x += 14) g_rect(x, 0, 2, gy - 30, HX(0xAA5555));  // wallpaper stripes
  g_rect(0, gy - 30, W, 30, WOOD_D);                                        // wainscot
  g_rect(0, gy - 30, W, 2, K);
  // the wall of clocks, all telling the real time
  static const int8_t CL[9][3] = {{8, 20, 9}, {26, 12, 6}, {40, 30, 8}, {55, 14, 7}, {70, 28, 6}, {84, 16, 9}, {18, 44, 6}, {64, 46, 5}, {94, 40, 6}};
  int band = gy - 34 - top;
  for (int i = 0; i < 9; i++) {
    int cx = sx(CL[i][0]), cy = top + 4 + CL[i][1] * band / 60, r = CL[i][2];
    if (cy + r > gy - 34) continue;
    clock_face(cx, cy, r, i % 3 == 0 ? WOOD_D : i % 3 == 1 ? HX(0xFFAA00) : K);
  }
  // the long-case clock on the left, its pendulum still for a frame
  int lx = sx(2) - 4;
  g_rect(lx - 1, gy - 74, 20, 74, K);
  g_rect(lx, gy - 73, 18, 73, WOOD_D);
  g_rect(lx + 1, gy - 73, 1, 73, WOOD);
  clock_face(lx + 9, gy - 62, 7, HX(0xFFAA00));
  g_rect(lx + 4, gy - 48, 10, 34, K);
  g_rect(lx + 8, gy - 47, 2, 22, HX(0xFFAA00));
  g_disc(lx + 9, gy - 23, 3, HX(0xFFAA00));
  floor_boards(HX(0x555555), K);
}

// ---------------------------------------------------------------- the factory at night
static void factory(int32_t tr) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0x000055));
  g_rect(0, gy - 40, W, 40, HX(0x555555));
  for (int x = 0; x < W; x += 20) g_rect(x, gy - 40, 1, 40, K);
  g_rect(0, gy - 41, W, 2, K);
  // the big window, the moon sliding across it during the glance
  int wx = sx(6), wy = top + 6, ww = sx(46) - wx, wh = gy - 52 - wy;
  if (wh > 50) wh = 50;
  window_frame(wx, wy, ww, wh, K);
  for (int i = 0; i < 10; i++) g_px(wx + 3 + (i * 37) % (ww - 6), wy + 3 + (i * 23) % (wh - 6), C_WHITE);
  int mx = wx + 6 + (int)(tr * (ww - 12) / 6000), my = wy + wh / 3;
  g_disc(mx, my, 6, HX(0xFFFFAA));
  g_disc(mx + 3, my - 2, 5, K);
  g_rect(wx + ww / 2 - 1, wy, 2, wh, C_WHITE);
  g_rect(wx, wy + wh / 2 - 1, ww, 2, C_WHITE);
  // the machine
  int mx0 = sx(60), mw = sx(98) - mx0, mh = 58;
  g_rect(mx0 + mw / 2 - 4, 0, 8, gy - mh, K);
  g_rect(mx0 + mw / 2 - 3, 0, 6, gy - mh, HX(0xAAAAAA));
  g_rect(mx0 - 1, gy - mh - 1, mw + 2, mh + 1, K);
  g_rect(mx0, gy - mh, mw, mh, HX(0xAAAAAA));
  g_rect(mx0, gy - mh, mw, 3, C_WHITE);
  g_rect(mx0 + 6, gy - mh + 10, mw - 12, 18, K);
  g_rect(mx0 + 7, gy - mh + 11, mw - 14, 16, HX(0x005555));
  for (int k = 0; k < 3; k++) g_rect(mx0 + 10 + k * 8, gy - mh + 16, 4, 4, k == 0 ? (((tr / 400) & 1) ? HX(0xFF0000) : HX(0x550000)) : k == 1 ? HX(0xFFFF00) : HX(0x00FF00));
  g_disc(mx0 + mw - 14, gy - 16, 9, K);
  g_disc(mx0 + mw - 14, gy - 16, 7, HX(0x555555));
  int32_t a = (tr * 65536 / 1500) & 0xFFFF;
  for (int k = 0; k < 4; k++) {
    int32_t b = a + k * 16384;
    g_rect(mx0 + mw - 15 + (8 * sin_lookup(b) >> 16), gy - 17 - (8 * cos_lookup(b) >> 16), 3, 3, K);
  }
  g_rect(0, gy, W, g_w.H - gy, HX(0x000000));
  for (int x = -8; x < W; x += 16) { g_rect(x + 4, gy + 4, 8, 3, HX(0xFFFF00)); }
  g_rect(0, gy, W, 2, HX(0x555555));
}

// ---------------------------------------------------------------- the pub
static void pub(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0x005500));
  g_rect(0, gy - 38, W, 38, WOOD_D);
  g_rect(0, gy - 38, W, 2, K);
  for (int x = 10; x < W; x += 24) { g_rect(x, gy - 32, 16, 26, K); g_rect(x + 1, gy - 31, 14, 24, WOOD_D); }
  // the back shelf with bottles
  int sy = top + 26;
  if (sy > gy - 60) sy = gy - 60;
  g_rect(sx(4), sy, sx(96) - sx(4), 3, WOOD);
  g_rect(sx(4), sy + 3, sx(96) - sx(4), 1, K);
  static const uint8_t BC[6] = {0xC4, 0xD4, 0xE0, 0xC8, 0xF4, 0xD9};  // green, dark red, yellow-ish, blue...
  for (int i = 0, x = sx(6); x < sx(94) - 4; i++, x += 9) {
    int h = 10 + (i * 7) % 6;
    g_rect(x - 1, sy - h - 1, 6, h + 1, K);
    g_rect(x, sy - h, 4, h, BC[i % 6]);
    g_rect(x + 1, sy - h - 4, 2, 4, K);
  }
  floor_boards(WOOD_D, K);
}
// the bar: drawn by a story in front of whoever stands behind it
void place_bar(int x0, int x1) {
  int gy = g_w.gy;
  g_rect(x0 - 1, gy - 34, x1 - x0 + 2, 34, K);
  g_rect(x0, gy - 32, x1 - x0, 32, WOOD);
  g_rect(x0, gy - 33, x1 - x0, 3, WOOD_HI);
  for (int x = x0 + 8; x < x1 - 4; x += 16) g_rect(x, gy - 26, 8, 20, WOOD_D);
}

// ---------------------------------------------------------------- the dance hall
static void dance_hall(int32_t tr) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0x550055));
  for (int k = 0; k < 2; k++) {  // red curtains at both sides
    int x0 = k ? sx(90) : 0, x1 = k ? W : sx(10);
    g_rect(x0, 0, x1 - x0, gy, HX(0xAA0000));
    for (int x = x0 + 3; x < x1; x += 6) g_rect(x, 0, 2, gy, HX(0x550000));
  }
  // string of lights, sagging
  static const uint8_t LC[4] = {0xF0, 0xFC, 0xCF, 0xF3};
  for (int i = 0; i <= 12; i++) {
    int x = sx(i * 100 / 12), d = i - 6, y = top + 2 + (36 - d * d) / 3;
    g_rect(x - 2, y - 2, 4, 4, ((i + tr / 300) & 1) ? LC[i % 4] : K);
  }
  // the mirror ball and its spots
  int bx = W / 2, by = top + 22;
  g_rect(bx, top + 2, 1, 12, K);
  g_disc(bx, by, 8, K);
  g_disc(bx, by, 7, HX(0xAAAAAA));
  for (int j = -6; j <= 6; j += 3) for (int i = -6; i <= 6; i += 3) if (i * i + j * j < 40 && ((i + j + tr / 200) & 3) == 0) g_rect(bx + i, by + j, 2, 2, C_WHITE);
  for (int k = 0; k < 7; k++) {
    uint32_t q = (uint32_t)(k * 2654435761u + (uint32_t)(tr / 250) * 40503u);
    g_rect(sx((int)(q % 100)), by + 14 + (int)((q >> 8) % (uint32_t)(gy - by - 24)), 2, 2, C_WHITE);
  }
  // parquet
  g_rect(0, gy, W, g_w.H - gy, WOOD);
  for (int y = gy + 4, r = 0; y < g_w.H; y += 6, r++) for (int x = (r & 1) * 6; x < W; x += 12) g_rect(x, y, 6, 3, HX(0xFFAA55));
  g_rect(0, gy, W, 2, K);
}

// ---------------------------------------------------------------- the one-room flat
static void flat(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top, hr = g_w.minute / 60;
  g_rect(0, 0, W, gy, HX(0xAA5555));
  for (int y = 4, r = 0; y < gy; y += 10, r++) for (int x = (r & 1) * 8; x < W; x += 16) g_rect(x, y, 2, 2, HX(0xFF5555));
  g_rect(0, gy - 8, W, 8, C_WHITE);  // skirting board
  g_rect(0, gy - 9, W, 1, K);
  // window: the real sky outside, yellow curtains
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  int wx = sx(10), wy = top + 6, ww = 44, wh = gy - 44 - wy;
  if (wh > 40) wh = 40;
  window_frame(wx, wy, ww, wh, night ? HX(0x000055) : eve ? HX(0x0000AA) : HX(0x55AAFF));
  if (night) { g_px(wx + 8, wy + 6, C_WHITE); g_px(wx + 30, wy + 12, C_WHITE); g_disc(wx + 34, wy + 7, 3, HX(0xFFFFAA)); }
  for (int k = 0; k < 2; k++) {
    int cx = k ? wx + ww - 2 : wx - 8;
    g_rect(cx - 1, wy - 5, 12, wh + 14, K);
    g_rect(cx, wy - 4, 10, wh + 12, HX(0xFFFF00));
    g_rect(cx + 4, wy - 4, 1, wh + 12, HX(0xAAAA00));
  }
  g_rect(wx - 12, wy - 7, ww + 24, 3, K);
  // a picture on the wall: the sea (the postcard he keeps)
  int px = sx(78), py = top + 8;
  g_rect(px - 1, py - 1, 26, 20, K);
  g_rect(px, py, 24, 18, WOOD);
  g_rect(px + 3, py + 3, 18, 6, HX(0x55AAFF));
  g_rect(px + 3, py + 9, 18, 6, HX(0x0055AA));
  // the only chair (seat at gy-12), a little table, a bulb
  int cx = sx(62);
  g_rect(cx - 11, gy - 44, 4, 44, K); g_rect(cx - 10, gy - 43, 2, 43, WOOD);
  g_rect(cx - 12, gy - 14, 26, 5, K); g_rect(cx - 11, gy - 13, 24, 3, WOOD);
  g_rect(cx + 9, gy - 10, 4, 10, K); g_rect(cx + 10, gy - 10, 2, 10, WOOD);
  int tx = sx(86);
  g_rect(tx - 14, gy - 24, 28, 4, K); g_rect(tx - 13, gy - 23, 26, 2, WOOD);
  g_rect(tx - 10, gy - 20, 3, 20, K); g_rect(tx + 7, gy - 20, 3, 20, K);
  g_rect(tx - 2, gy - 32, 5, 8, K); g_rect(tx - 1, gy - 31, 3, 6, HX(0xFF5500));  // a mug
  floor_boards(WOOD_D, K);
}

// ---------------------------------------------------------------- the street with the tram line
static void street(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top, hr = g_w.minute / 60;
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  g_rect(0, 0, W, gy, night ? HX(0x000055) : eve ? HX(0x0000AA) : HX(0x0055FF));
  static const uint8_t HC[5] = {0xE5, 0xEA, 0xD6, 0xEE, 0xE9};
  static const int8_t HH[5] = {20, 6, 14, 2, 10};
  for (int i = 0, x = -6; x < W; i++) {
    int w = 38 + (i * 13) % 14, y = top + HH[i % 5];
    g_rect(x - 1, y - 1, w + 2, gy - y + 1, K);
    g_rect(x, y, w, gy - y, HC[i % 5]);
    g_rect(x, y, w, 3, HX(0x550000));
    for (int wy2 = y + 8; wy2 < gy - 22; wy2 += 13)
      for (int wx2 = x + 5; wx2 < x + w - 8; wx2 += 11)
        g_rect(wx2, wy2, 6, 8, night || eve ? (((wx2 + wy2) / 11) % 3 ? HX(0xFFFF55) : K) : HX(0x005555));
    x += w + 2;
  }
  // the pavement and the stop
  g_rect(0, gy - 6, W, 6, HX(0xAAAAAA));
  g_rect(0, gy - 7, W, 1, K);
  int sx0 = sx(88);
  g_rect(sx0, gy - 50, 2, 44, K);
  g_rect(sx0 - 7, gy - 58, 16, 12, K);
  g_rect(sx0 - 6, gy - 57, 14, 10, HX(0x00AA00));
  g_rect(sx0 - 3, gy - 54, 8, 4, C_WHITE);
  // the road and the rails
  g_rect(0, gy, W, g_w.H - gy, HX(0x555555));
  g_rect(0, gy, W, 2, K);
  g_rect(0, gy + 8, W, 2, HX(0xAAAAAA));
  g_rect(0, gy + 18, W, 2, HX(0xAAAAAA));
}
// the tram, nose at x (moving right), standing on the pavement line
void place_tram(int x) {
  int gy = g_w.gy - 4, w = 110, h = 46, x0 = x - w;
  g_rect(x0 + 40, gy - h - 14, 2, 14, K);
  g_line(x0 + 30, gy - h - 14, x0 + 52, gy - h - 14, K);
  g_rect(x0 - 1, gy - h - 1, w + 2, h + 1, K);
  g_rect(x0, gy - h, w, h, HX(0xFF0000));
  g_rect(x0, gy - h + 18, w, h - 26, HX(0xFFFF55));
  for (int wx = x0 + 6; wx < x - 12; wx += 18) { g_rect(wx, gy - h + 5, 13, 11, K); g_rect(wx + 1, gy - h + 6, 11, 9, HX(0x55AAFF)); }
  g_rect(x - 10, gy - h + 5, 7, 22, K); g_rect(x - 9, gy - h + 6, 5, 20, HX(0x55AAFF));
  g_rect(x0, gy - 8, w, 2, K);
  for (int k = 0; k < 2; k++) { g_disc(x0 + 18 + k * 70, gy - 1, 5, K); g_disc(x0 + 18 + k * 70, gy - 1, 2, HX(0xAAAAAA)); }
  font_text("7", x0 + w - 26, gy - h + 23, 1, K, 0);
}

// ---------------------------------------------------------------- the family home: kitchen with the big wall clock
static void home(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top, hr = g_w.minute / 60;
  g_rect(0, 0, W, gy, HX(0xFFFFAA));
  for (int x = 0; x < W; x += 12) g_rect(x, 0, 6, gy - 30, HX(0xFFFF55));   // striped wallpaper
  g_rect(0, gy - 30, W, 30, HX(0x55AAAA));                                    // tiles
  for (int x = 0; x < W; x += 10) g_rect(x, gy - 30, 1, 30, HX(0x005555));
  for (int y = gy - 20; y < gy; y += 10) g_rect(0, y, W, 1, HX(0x005555));
  g_rect(0, gy - 31, W, 2, K);
  // the window with the real sky
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  int wx = sx(4), wy = top + 8;
  window_frame(wx, wy, 34, 30, night ? HX(0x000055) : eve ? HX(0x0000AA) : HX(0x55AAFF));
  // the big wall clock, real time, with a pendulum box
  int cx = sx(74), cy = top + 22;
  g_rect(cx - 7, cy + 10, 14, 26, K); g_rect(cx - 6, cy + 10, 12, 25, WOOD);
  g_rect(cx - 1, cy + 12, 2, 16, HX(0xFFAA00)); g_disc(cx, cy + 29, 3, HX(0xFFAA00));
  clock_face(cx, cy, 13, WOOD_D);
  // shelf with cups
  int shx = sx(38);
  g_rect(shx, top + 26, 34, 3, WOOD_D);
  for (int k = 0; k < 3; k++) { g_rect(shx + 3 + k * 11, top + 18, 7, 8, K); g_rect(shx + 4 + k * 11, top + 19, 5, 6, k == 1 ? HX(0xFF0000) : C_WHITE); }
  floor_boards(WOOD, WOOD_D);
}

// ---------------------------------------------------------------- the school class
static void school(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0xAAAA55));
  g_rect(0, gy - 26, W, 26, HX(0x555500));
  g_rect(0, gy - 27, W, 2, K);
  // the blackboard
  int bx = sx(8), bw = sx(92) - bx, by = top + 4, bh = gy - 60 - by;
  if (bh > 42) bh = 42;
  g_rect(bx - 3, by - 3, bw + 6, bh + 6, WOOD_D);
  g_rect(bx - 1, by - 1, bw + 2, bh + 2, K);
  g_rect(bx, by, bw, bh, HX(0x005500));
  font_text("A B C", bx + 6, by + 5, 1, C_WHITE, 0);
  font_text("1 2 3", bx + 6, by + 16, 1, C_WHITE, 0);
  if (bh > 30) font_text("ABC", bx + bw - 26, by + bh - 12, 1, HX(0xFFFF55), 0);
  g_rect(bx + 10, by + bh + 2, 10, 3, C_WHITE);  // chalk on the ledge
  floor_boards(WOOD, WOOD_D);
}
// a school desk in front of whoever sits behind it (x = centre)
void place_desk(int x) {
  int gy = g_w.gy;
  g_rect(x - 22, gy - 30, 44, 6, K); g_rect(x - 21, gy - 29, 42, 4, WOOD);
  g_rect(x - 20, gy - 24, 4, 24, K); g_rect(x + 16, gy - 24, 4, 24, K);
}

// ---------------------------------------------------------------- the pond
static void pond(int32_t tr) {
  int W = g_w.W, H = g_w.H, gy = g_w.gy, hr = g_w.minute / 60;
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  g_rect(0, 0, W, gy, night ? HX(0x000055) : eve ? HX(0x0000AA) : HX(0x0055FF));
  g_rect(0, gy - 30, W, 30, HX(0x005500));  // the far bank, bushes
  for (int x = -6; x < W; x += 22) g_disc(x, gy - 30, 12, HX(0x005500));
  g_rect(0, gy, W, H - gy, HX(0x005500));
  // the water fills the right part of the scene, in front of the bank
  int px = sx(58);
  g_rect(px, gy - 10, W - px, H - gy + 10, K);
  g_rect(px + 2, gy - 8, W - px, H - gy + 8, HX(0x0055AA));
  for (int k = 0; k < 4; k++) g_rect(px + 10 + ((k * 23 + (int)(tr / 60)) % (W - px)), gy - 2 + k * 6, 8, 1, HX(0x55AAFF));
  for (int k = 0; k < 3; k++) {  // reeds
    int rx = px - 6 + k * 4;
    g_rect(rx, gy - 30, 2, 30, HX(0x00AA00)); g_rect(rx - 1, gy - 34, 4, 8, HX(0x550000));
  }
  g_rect(0, gy, px, 2, K);
}

// ---------------------------------------------------------------- the garage
static void garage(int32_t tr) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0x555555));
  for (int y = 4; y < gy; y += 8) g_rect(0, y, W, 1, HX(0x000000));  // the ribbed door
  // tools on a board
  int tx = sx(4);
  g_rect(tx, top + 6, 44, 30, WOOD);
  g_rect(tx + 4, top + 9, 3, 20, K); g_rect(tx + 2, top + 9, 7, 5, HX(0xAAAAAA));     // hammer
  g_rect(tx + 14, top + 9, 2, 22, HX(0xAAAAAA)); g_rect(tx + 13, top + 26, 4, 6, HX(0xFF0000));  // screwdriver
  g_disc(tx + 32, top + 20, 8, K); g_disc(tx + 32, top + 20, 6, HX(0xAAAAAA)); g_disc(tx + 32, top + 20, 3, WOOD);  // a tyre
  // the swinging bulb
  int bx = W / 2 + (8 * sin_lookup((int32_t)(tr * 65536 / 1600)) >> 16);
  g_line(W / 2, top, bx, top + 14, K);
  g_disc(bx, top + 17, 4, HX(0xFFFF55));
  g_rect(0, gy, W, g_w.H - gy, HX(0xAAAAAA));
  for (int x = 0; x < W; x += 30) g_rect(x, gy, 1, g_w.H - gy, HX(0x555555));
  g_rect(0, gy, W, 2, K);
}
// the drum kit (x = centre), in front of the drummer
void place_drums(int x, int32_t tr) {
  int gy = g_w.gy, hit = (tr / 250) & 1;
  g_disc(x, gy - 14, 14, K); g_disc(x, gy - 14, 12, HX(0xFF0000)); g_disc(x, gy - 14, 8, C_WHITE);
  g_rect(x - 26, gy - 30 - hit, 14, 3, K); g_rect(x - 25, gy - 30 - hit, 12, 2, HX(0xFFAA00)); g_rect(x - 20, gy - 28, 2, 28, K);
  g_rect(x + 14, gy - 26, 14, 10, K); g_rect(x + 15, gy - 25, 12, 8, C_WHITE);
}

// ---------------------------------------------------------------- behind the dance hall, at night
static void backdoor(int32_t tr) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top;
  g_rect(0, 0, W, gy, HX(0xAA5555));
  for (int y = 0, r = 0; y < gy; y += 7, r++) {  // bricks
    g_rect(0, y, W, 1, HX(0x550000));
    for (int x = (r & 1) * 8; x < W; x += 16) g_rect(x, y, 1, 7, HX(0x550000));
  }
  // the door with light and music leaking out
  int dx = sx(70);
  g_rect(dx - 15, gy - 64, 30, 64, K);
  g_rect(dx - 13, gy - 62, 26, 62, HX(0xFFFF55));
  g_rect(dx - 13, gy - 62, 6, 62, HX(0xFFAA00));
  g_disc(dx, gy - 72, 4, HX(0xFFFFAA));  // the lamp over it
  // the moon and stars in a strip of sky above the wall
  g_rect(0, 0, W, top + 6, HX(0x000055));
  for (int i = 0; i < 8; i++) g_px((i * 53 + 11) % W, top - 4 + (i * 7) % 8, C_WHITE);
  // bins on the left
  int bx = sx(6);
  for (int k = 0; k < 2; k++) { g_rect(bx + k * 22 - 1, gy - 26, 20, 26, K); g_rect(bx + k * 22, gy - 25, 18, 25, HX(0x555555)); g_rect(bx + k * 22 - 2, gy - 29, 22, 4, K); }
  g_rect(0, gy, W, g_w.H - gy, HX(0x555555));
  g_rect(0, gy, W, 2, K);
}

// ---------------------------------------------------------------- the maternity ward
static void hospital(void) {
  int W = g_w.W, gy = g_w.gy, top = g_w.top, hr = g_w.minute / 60;
  g_rect(0, 0, W, gy, HX(0xAAFFAA));
  g_rect(0, gy - 24, W, 24, HX(0x55AA55));
  g_rect(0, gy - 25, W, 2, K);
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  window_frame(sx(8), top + 8, 36, 30, night ? HX(0x000055) : eve ? HX(0x0000AA) : HX(0x55AAFF));
  // a red cross on the wall
  int cx = sx(50);
  g_rect(cx - 9, top + 12, 18, 18, C_WHITE); g_rect(cx - 2, top + 15, 4, 12, HX(0xFF0000)); g_rect(cx - 6, top + 19, 12, 4, HX(0xFF0000));
  g_rect(0, gy, W, g_w.H - gy, C_WHITE);
  for (int x = 0; x < W; x += 16) g_rect(x, gy, 1, g_w.H - gy, HX(0xAAAAAA));
  g_rect(0, gy, W, 2, K);
}
// the hospital bed, drawn in front of whoever sits in it (x = centre)
void place_bed(int x) {
  int gy = g_w.gy;
  g_rect(x - 32, gy - 30, 64, 22, K); g_rect(x - 31, gy - 29, 62, 20, C_WHITE);
  g_rect(x - 31, gy - 29, 62, 4, HX(0x55AAFF));
  g_rect(x - 30, gy - 8, 4, 8, K); g_rect(x + 26, gy - 8, 4, 8, K);
  g_rect(x + 28, gy - 46, 4, 40, K);
}

// ---------------------------------------------------------------- the seaside: sky, the sea to the horizon, sand
static void seaside(int32_t tr) {
  int W = g_w.W, H = g_w.H, gy = g_w.gy, top = g_w.top, hr = g_w.minute / 60;
  bool night = hr < 6 || hr >= 21, eve = !night && (hr < 8 || hr >= 18);
  g_rect(0, 0, W, gy, night ? HX(0x000055) : eve ? HX(0xFF5500) : HX(0x55AAFF));
  int sea = gy - 44;
  if (sea < top + 30) sea = top + 30;
  g_disc(sx(80), sea - 4, 10, night ? HX(0xFFFFFF) : HX(0xFFFF55));  // the sun (or moon) on the horizon
  g_rect(0, sea, W, gy - sea, HX(0x0055AA));
  g_rect(0, sea, W, 1, HX(0x000055));
  for (int k = 0; k < 7; k++) {  // wave crests sliding along
    int y = sea + 5 + (k % 4) * 9, x = (int)((k * 47 + tr / (40 + 10 * (k & 1))) % (W + 20)) - 10;
    g_rect(x, y, 12, 2, HX(0x55AAFF)); g_rect(x + 3, y - 1, 6, 1, C_WHITE);
  }
  g_rect(0, gy - 4, W, 4, C_WHITE);  // the foam line
  g_rect(0, gy, W, H - gy, HX(0xFFFFAA));
  for (int i = 0; i < 24; i++) g_px((i * 37) % W, gy + 6 + (i * 13) % (H - gy - 6 > 0 ? H - gy - 6 : 1), HX(0xAAAA55));
  // a beach umbrella stuck in the sand on the left
  int ux = sx(4);
  g_rect(ux, gy - 50, 2, 54, K);
  for (int k = -3; k <= 3; k++) g_rect(ux + k * 6 - 3, gy - 56 + (k < 0 ? -k : k) * 2, 6, 6, (k & 1) ? HX(0xFF0000) : C_WHITE);
}

// ---------------------------------------------------------------- entry
void place_draw(int id, int32_t tr) {
  int m = g_w.rnd ? 46 : 24;
  s_L = m; s_R = g_w.W - m;
  switch (id) {
    case 1: workshop(); break;
    case 2: factory(tr); break;
    case 3: pub(); break;
    case 4: dance_hall(tr); break;
    case 5: flat(); break;
    case 6: street(); break;
    case 7: home(); break;
    case 8: school(); break;
    case 9: pond(tr); break;
    case 10: garage(tr); break;
    case 11: backdoor(tr); break;
    case 12: hospital(); break;
    case 13: seaside(tr); break;
    default: break;
  }
}
