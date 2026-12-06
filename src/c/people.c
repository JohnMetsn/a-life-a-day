// People: 4 bpp sprites from the SPRITES resource (tools/sprites/bake.js), drawn as 2x2 blocks.
// A small cache keeps the last few sprites in RAM (each is 16 B palette + about 360 B pixels).
#include "world.h"
#include "sprite_ids.h"

#define SLOTS 4
#define SLOT_BYTES 640
static struct { int16_t id; uint8_t w, h, age; uint8_t buf[SLOT_BYTES]; } s_slot[SLOTS];
static uint8_t s_tick;
static bool s_init;

static int load(int id) {
  if (!s_init) { for (int i = 0; i < SLOTS; i++) s_slot[i].id = -1; s_init = true; }
  s_tick++;
  for (int i = 0; i < SLOTS; i++) if (s_slot[i].id == id) { s_slot[i].age = s_tick; return i; }
  int v = 0;
  for (int i = 1; i < SLOTS; i++) if ((uint8_t)(s_tick - s_slot[i].age) > (uint8_t)(s_tick - s_slot[v].age)) v = i;
  ResHandle h = resource_get_handle(RESOURCE_ID_SPRITES);
  uint8_t e[4];
  resource_load_byte_range(h, 4 + 4 * id, e, 4);
  int w = e[0], hh = e[1], off = e[2] | e[3] << 8;
  int len = 16 + ((w + 1) >> 1) * hh;
  if (len > SLOT_BYTES) { APP_LOG(APP_LOG_LEVEL_ERROR, "sprite %d too big (%d)", id, len); return -1; }
  resource_load_byte_range(h, off, s_slot[v].buf, len);
  s_slot[v].id = id; s_slot[v].w = w; s_slot[v].h = hh; s_slot[v].age = s_tick;
  return v;
}

int sprite_h(int spr) { int i = load(spr); return i < 0 ? 0 : s_slot[i].h; }

// Leo's sprite for an age (concept stages 0, 2, 8, 15, 25, 40, 55, 68, 85)
int leo_sprite(int age) {
  if (age < 1) return SPR_LEO_0;  // walking from his first birthday (the AGE 1 first steps)
  if (age < 5) return SPR_LEO_2;
  if (age < 13) return SPR_LEO_8;
  if (age < 18) return SPR_LEO_15;
  if (age < 35) return SPR_LEO_25;
  if (age < 50) return SPR_LEO_40;
  if (age < 63) return SPR_LEO_55;
  if (age < 78) return SPR_LEO_68;
  return SPR_LEO_85;
}

int walk_frame(int spr, int phase) {
  if (spr == SPR_LEO_25) return phase ? SPR_LEO_25_WB : SPR_LEO_25_WA;
  if (spr == SPR_ADA_24) return phase ? SPR_ADA_24_WB : SPR_ADA_24_WA;
  if (spr == SPR_LEO_8) return phase ? SPR_LEO_8_WB : SPR_LEO_8_WA;
  if (spr == SPR_LEO_15) return phase ? SPR_LEO_15_WB : SPR_LEO_15_WA;
  if (spr == SPR_LEO_40) return phase ? SPR_LEO_40_WB : SPR_LEO_40_WA;
  if (spr == SPR_LEO_55) return phase ? SPR_LEO_55_WB : SPR_LEO_55_WA;
  if (spr == SPR_ADA_50) return phase ? SPR_ADA_50_WB : SPR_ADA_50_WA;
  if (spr == SPR_LEO_68) return phase ? SPR_LEO_68_WB : SPR_LEO_68_WA;
  if (spr == SPR_ADA_76) return phase ? SPR_ADA_76_WB : SPR_ADA_76_WA;
  if (spr == SPR_LEO_85) return phase ? SPR_LEO_85_WB : SPR_LEO_85_WA;
  if (spr == SPR_NINA_KID) return phase ? SPR_NINA_KID_WB : SPR_NINA_KID_WA;
  return spr;
}

Box person(int spr, int cx, int gy, bool flip, int lift, bool draw) {
  Box b = {0, 0, 0, 0};
  if (spr < 0 || spr >= SPR_COUNT) return b;
  int i = load(spr);
  if (i < 0) return b;
  int w = s_slot[i].w, h = s_slot[i].h;
  b.w = 2 * w; b.h = 2 * h; b.x = cx - w; b.y = gy - 2 * h - lift;
  if (draw) {
    Sprite s = {.w = w, .h = h, .px = s_slot[i].buf + 16, .pal = s_slot[i].buf};
    gfx_set_scale(2, b.x, b.y);
    g_sprite(&s, 0, 0, flip);
    gfx_set_scale(1, 0, 0);
  }
  return b;
}
