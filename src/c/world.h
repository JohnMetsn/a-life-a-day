// A Life a Day: shared state and drawing entry points.
// One day of real time = one year of Leo's life. The world (sky, ground, apple tree) is drawn in code;
// people are 4 bpp sprites from the SPRITES resource drawn at 2x; stories are bytecode from STORIES.
#pragma once
#include <pebble.h>
#include "gfx.h"

// #RRGGBB (channels 00/55/AA/FF) -> ARGB8
#define HX(rgb) ((uint8_t)(0xC0 | (((((rgb) >> 16) & 255) / 85) << 4) | (((((rgb) >> 8) & 255) / 85) << 2) | (((rgb) & 255) / 85)))
#define C_BLACK 0xC0
#define C_WHITE 0xFF

typedef struct { int16_t x, y, w, h; } Box;
typedef struct { int16_t t; int8_t x; uint8_t po, lift, hop; } Key;

typedef struct {
  int W, H;
  bool rnd;
  int age;         // Leo's age in years = days since his birth
  int minute;      // minute of the day
  int wday, mday, mon;
  int hour, min;
  bool h24;
  // layout (screen px)
  int clock_y, clock_sc, date_y;
  int gy;          // ground line
  int top;         // first y below the HUD
  int box_y, box_x, box_w;  // the text box
  int obst;                 // pixels hidden at the bottom by Timeline Quick View (0 = none)
  bool peek;                // it is there: Leo stands in the garden, no stories
  int tree_x;      // trunk centre
  int tree_top;    // crown top
  bool blown;      // the ACHOO story: the blossom leaves the crown once he sneezes
  bool carving;    // the AGE 25 story is carving the heart right now: the tree leaves it out
  int after;       // days after his last day (age stays 87): 1 the funeral, 2 Kit's baby and the sapling, 3+ memories
  bool memory;     // a memory from his life is playing (age is that year's for the glance)
  int32_t tr;      // ms into the current glance (0 between glances): snow, petals and leaves drift with it
  bool planting;   // the day-2 story plants the sapling itself: the world leaves it out
} World;
extern World g_w;

// world.c
void world_layout(int W, int H, bool rnd, int free_h);  // free_h: rows not covered by Timeline Quick View
void world_draw(void);                      // sky, ground, tree, bench
void hud_draw(void);                        // clock, date, AGE badge
void textbox(const char *s);                // bottom box, lines split at '|'
void font_text(const char *s, int x, int y, int sc, uint8_t col, uint8_t shadow);
int font_w(const char *s, int sc);
void tree_heart(int x, int y, int cell, int upto);
int season(void);                  // Leo's season from his month (2 h each): 0 winter, 1 spring, 2 summer, 3 autumn
void sapling(int x, int h);        // the young apple tree Kit plants, base centre (x, gy), h px tall
int sapling_x(void);  // the carved heart, upto = pixels drawn (99 = all)

// places.c: PL_ ids 1 workshop, 2 factory, 3 pub, 4 dance hall, 5 flat, 6 street, 7 home, 8 school, 9 pond,
// 10 garage, 11 behind the dance hall
void place_draw(int id, int32_t tr);
void ov_decor(int x0, int y0, int x1, int y1);  // story.c: backdrop details labels avoid
void place_bar(int x0, int x1);   // the pub bar, in front of whoever stands behind it
void place_tram(int x);           // the tram, nose at x
void place_desk(int x);           // a school desk, in front
void place_drums(int x, int32_t tr);  // the drum kit, in front
void place_bed(int x);            // the hospital bed, in front

// people.c
int walk_frame(int spr, int phase);  // a walking frame for sprites that have them, else spr
int leo_sprite(int age);
Box person(int spr, int cx, int gy, bool flip, int lift, bool draw);  // feet centre (cx, gy)
int sprite_h(int spr);

// story.c
extern int g_review_pos, g_review_dir;       // showreel/review builds: index in age order, and the step of the next glance
const char *review_name(void);              // review builds: the story name on screen
extern int g_reel_minute;                   // showreel builds: a minute in the season a seasonal story needs, else -1
extern int g_reel_age;                      // showreel builds: the age of the story on screen, else -1
void story_begin(bool first_today);         // choose this glance's story
void story_phase(int ph, int32_t t, int32_t tr);  // ph: 0 = draw people, 1 = front (text)
bool story_on(void);
void story_end(void);
void story_idle(void);                      // between glances: people standing
const char *story_name_cur(void);
enum { PH_DRAW, PH_FRONT };
