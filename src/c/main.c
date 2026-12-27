// A Life a Day: one day = one year of Leo's life.
// Age = local calendar days since the first launch (his birthday), stored in persistent storage, so life keeps
// going on days the watch is off. Raising the wrist to look (or a flick) plays a 6 s story; the first glance of each day plays the year's
// main event. Development overrides (wscript env): LIFE_AGE=n fixes the age, LIFE_T=ms freezes a story frame.
#include <pebble.h>
#include "world.h"

#define KEY_BIRTH 1     // time_t of local midnight of the birth day
#define KEY_MAIN_DAY 2  // day index whose main event already played
#define KEY_REVIEW 3    // review builds: the story index on screen, to resume where the review stopped
#define GLANCE_MS 10000  // the whole glance: the story plays over MOTION_MS, then its last frame holds to be read
#define MOTION_MS 7000   // the 6000 story units play a little slower than real time
#define FRAME_MS 80
#define HOLD_FRAME_MS 160  // the held last frame: only rain, snow and blinking still move

static Window *s_win;
static Layer *s_layer;
static AppTimer *s_timer;
static int32_t s_t0;      // ms when the current glance began
static bool s_playing;
static bool s_by_raise;   // this glance began with a wrist raise
static bool s_first;      // it plays the main event of the day

static int32_t now_ms(void) { time_t s; uint16_t ms; time_ms(&s, &ms); return (int32_t)((s % 100000) * 1000 + ms); }

static time_t local_midnight(time_t t) {
  struct tm tm = *localtime(&t);
  tm.tm_hour = 0; tm.tm_min = 0; tm.tm_sec = 0;
  return mktime(&tm);
}
static int day_index(time_t t) { return (int)((local_midnight(t) + 43200) / 86400); }

static void update_world(void) {
  time_t t = time(NULL);
  struct tm *tm = localtime(&t);
  g_w.hour = tm->tm_hour; g_w.min = tm->tm_min; g_w.minute = tm->tm_hour * 60 + tm->tm_min;
#ifdef DEV_MIN
  g_w.minute = DEV_MIN;  // development: fixed Leo month (2 h per month)
#ifdef DEV_CAPTURE
  g_w.hour = DEV_MIN / 60; g_w.min = DEV_MIN % 60;  // capture builds: the clock matches the scene's time of day
#endif
#endif
  g_w.wday = tm->tm_wday; g_w.mday = tm->tm_mday; g_w.mon = tm->tm_mon;
  g_w.h24 = clock_is_24h_style();
  time_t birth = persist_exists(KEY_BIRTH) ? (time_t)persist_read_int(KEY_BIRTH) : 0;
  if (!birth) { birth = local_midnight(t); persist_write_int(KEY_BIRTH, (int32_t)birth); }
  int age = day_index(t) - day_index(birth);
#ifdef DEV_AGE
  age = DEV_AGE;
#endif
  if (g_reel_age >= 0) age = g_reel_age;
  if (g_reel_minute >= 0) g_w.minute = g_reel_minute;
  if (g_w.memory) return;  // a memory is playing: keep its year until the glance ends
  g_w.after = age > 87 ? age - 87 : 0;  // after his last day: the funeral, Kit's baby, then memories
  g_w.age = age < 0 ? 0 : age > 87 ? 87 : age;
}

// Settings: "Start a new life" (config.html -> pkjs -> RESET) makes today his birthday again.
static void inbox(DictionaryIterator *it, void *ctx) {
  if (!dict_find(it, MESSAGE_KEY_RESET)) return;
  persist_write_int(KEY_BIRTH, (int32_t)local_midnight(time(NULL)));
  persist_delete(KEY_MAIN_DAY);
  update_world();
  layer_mark_dirty(s_layer);
}

static void draw(Layer *layer, GContext *ctx) {
  GRect ub = layer_get_unobstructed_bounds(layer);
  g_w.obst = g_w.H - (ub.origin.y + ub.size.h);
  if (g_w.obst < 0) g_w.obst = 0;
  if (!gfx_begin(ctx, GFX_FB)) return;
  int32_t tr = s_playing ? now_ms() - s_t0 : 0;
  int32_t t = tr * 6000 / MOTION_MS;
  if (t > 5999) t = 5999;  // hold the last frame (text boxes run to TL = 6000)
#ifdef DEV_T
  if (s_playing) { t = DEV_T; tr = DEV_T; }
#endif
#ifdef DEV_CAPTURE
  // capture builds (tools/capture.sh): the story frame comes from the clock, 10:00:00 + 4 s per frame
  if (s_playing) {
    time_t now = time(NULL); struct tm *m = localtime(&now);
    int k = ((m->tm_hour - 10) * 3600 + m->tm_min * 60 + m->tm_sec) / 4;
    t = k * DEV_CAPTURE; if (t < 0) t = 0; if (t > 5999) t = 5999;
    tr = t * MOTION_MS / 6000;
  }
#endif
  g_w.tr = tr;
  world_draw();
  if (s_playing) story_phase(PH_DRAW, t, tr); else story_idle();
  hud_draw();
  if (s_playing) story_phase(PH_FRONT, t, tr);
  gfx_end();
}

static void glance(void);
#ifdef DEV_AUTO
static void auto_glance(void *data) { glance(); }
#endif
static void frame(void *data) {
  s_timer = NULL;
  if (!s_playing) return;
#if !defined(DEV_T) && !defined(DEV_CAPTURE)
  int32_t el = now_ms() - s_t0;
  if (el < -2000 || el >= GLANCE_MS) {  // far below 0: the clock was set back or now_ms() wrapped (small steps back are normal)
    s_playing = false; story_end(); layer_mark_dirty(s_layer);
#ifdef DEV_AUTO
    app_timer_register(2000, auto_glance, NULL);
#endif
    return;
  }
#endif
  layer_mark_dirty(s_layer);
#if !defined(DEV_T) && !defined(DEV_CAPTURE)
  s_timer = app_timer_register(el < MOTION_MS ? FRAME_MS : HOLD_FRAME_MS, frame, NULL);
#else
  s_timer = app_timer_register(FRAME_MS, frame, NULL);
#endif
}
// The arm came down: nobody is looking, so stop drawing. A main event cut short plays again at the next look.
static void stop_early(void) {
  if (s_first && now_ms() - s_t0 < 5000) persist_delete(KEY_MAIN_DAY);
  s_playing = false; story_end(); layer_mark_dirty(s_layer);
  APP_LOG(APP_LOG_LEVEL_INFO, "arm lowered");
}

static void glance(void) {
  update_world();
  int today = day_index(time(NULL));
  bool first = !persist_exists(KEY_MAIN_DAY) || persist_read_int(KEY_MAIN_DAY) != today;
#if defined(DEV_T) || defined(DEV_CAPTURE)
  first = true;  // frozen-frame builds always show the main event when there is one
#endif
  story_begin(first);
  if (!story_on()) return;
  if (first) persist_write_int(KEY_MAIN_DAY, today);
  s_playing = true; s_t0 = now_ms(); s_by_raise = false; s_first = first;
  if (!s_timer) s_timer = app_timer_register(FRAME_MS, frame, NULL);
  APP_LOG(APP_LOG_LEVEL_INFO, "heap free %d used %d", (int)heap_bytes_free(), (int)heap_bytes_used());
}

static time_t s_last_trigger;
static void trigger(void) {
  time_t now = time(NULL);
  if (s_playing || now - s_last_trigger < 3) return;
  s_last_trigger = now;
  glance();
}

// Raise-to-look, from Pejsek a Kocicka 1.1 (tuned on the owner's Time 2): the screen turns to face up, tilted
// towards the face (y low), and holds still for 4 samples. Typing on a desk tilts the other way (y > +676 mg);
// a watch lying still stays "facing" and is not re-armed. Thresholds in milli-g, 10 Hz in batches of 5 (half a second at most before a look is seen).
#define GLANCE_MAX_Y 600
static int s_look_run, s_look_ysum;
static bool s_look_armed = true;
static bool asleep(void) {
#if defined(PBL_HEALTH)
  return (health_service_peek_current_activities() & (HealthActivitySleep | HealthActivityRestfulSleep)) != 0;
#else
  return false;
#endif
}
// A wrist flick still works too, but turning over in bed doesn't count.
static __attribute__((unused)) void tap(AccelAxisType axis, int32_t dir) { if (!quiet_time_is_active() && !asleep()) trigger(); }
#define LOW_SAMPLES 8  // 0.8 s with the screen upright or turned away
static void accel_handler(AccelData *d, uint32_t n) {
  static int low;
  for (uint32_t i = 0; i < n; i++) {
    if (d[i].did_vibrate) continue;
    int x = d[i].x, z = d[i].z;
    low = z > -250 ? low + 1 : 0;
    if (low == LOW_SAMPLES && s_playing && s_by_raise) stop_early();
    static int px, pz;
    bool steady = (x - px) * (x - px) + (z - pz) * (z - pz) < 180 * 180;
    px = x; pz = z;
    bool facing = z < -550 && x > -450 && x < 450;
    if (!facing) { s_look_run = 0; s_look_armed = true; continue; }
    if (!steady) { s_look_run = 0; continue; }
    if (s_look_run < 3) s_look_ysum = (s_look_run ? s_look_ysum : 0) + d[i].y;
    if (++s_look_run >= 4 && s_look_armed) {
      s_look_armed = false;
      if (s_look_ysum / 3 < GLANCE_MAX_Y && !asleep()) { trigger(); s_by_raise = s_playing; }
    }
  }
}
// the accelerometer stream pauses in Quiet Time (battery while you sleep)
static bool s_accel_on;
static __attribute__((unused)) void update_accel(void) {
  bool want = !quiet_time_is_active();
  if (want == s_accel_on) return;
  s_accel_on = want;
  if (want) { accel_data_service_subscribe(5, accel_handler); accel_service_set_sampling_rate(ACCEL_SAMPLING_10HZ); }
  else accel_data_service_unsubscribe();
}
static void tick(struct tm *tm, TimeUnits changed) {
  update_world();
#ifndef DEV_REVIEW
  update_accel();
#endif
  if (!s_playing) layer_mark_dirty(s_layer);
}

#ifdef DEV_REVIEW
// review watchapp: Down = next story, Up = previous, Select = play it again; the position survives closing the app
static void review_go(int dir) {
  if (s_playing) { s_playing = false; story_end(); }
  g_review_dir = dir;
  glance();
  persist_write_int(KEY_REVIEW, g_review_pos);
}
static void up(ClickRecognizerRef r, void *c) { review_go(-1); }
static void down(ClickRecognizerRef r, void *c) { review_go(1); }
static void select(ClickRecognizerRef r, void *c) { review_go(0); }
static void clicks(void *c) {
  window_single_repeating_click_subscribe(BUTTON_ID_UP, 400, up);
  window_single_repeating_click_subscribe(BUTTON_ID_DOWN, 400, down);
  window_single_click_subscribe(BUTTON_ID_SELECT, select);
}
#endif

static void win_load(Window *w) {
  Layer *root = window_get_root_layer(w);
  GRect b = layer_get_bounds(root);
  world_layout(b.size.w, b.size.h, PBL_IF_ROUND_ELSE(true, false));
  s_layer = layer_create(b);
  layer_set_update_proc(s_layer, draw);
  layer_add_child(root, s_layer);
  update_world();
#ifdef DEV_REVIEW
  g_review_pos = persist_exists(KEY_REVIEW) ? persist_read_int(KEY_REVIEW) : DEV_REVIEW_START - 1;  // first launch: the scene number given at build time
  g_review_dir = 0;
#endif
  glance();  // play once on launch
}
static void win_unload(Window *w) { layer_destroy(s_layer); }
static void obstruction(AnimationProgress progress, void *ctx) { layer_mark_dirty(s_layer); }  // Quick View slides in or out

int main(void) {
  s_win = window_create();
  window_set_window_handlers(s_win, (WindowHandlers){.load = win_load, .unload = win_unload});
#ifdef DEV_REVIEW
  window_set_click_config_provider(s_win, clicks);
#endif
  window_stack_push(s_win, false);
  tick_timer_service_subscribe(MINUTE_UNIT, tick);
  unobstructed_area_service_subscribe((UnobstructedAreaHandlers){.change = obstruction}, NULL);
#ifndef DEV_REVIEW
  accel_tap_service_subscribe(tap);
  update_accel();
#endif
  app_message_register_inbox_received(inbox);
  app_message_open(64, 16);
  app_event_loop();
  if (s_accel_on) accel_data_service_unsubscribe();
  accel_tap_service_unsubscribe();
  tick_timer_service_unsubscribe();
  unobstructed_area_service_unsubscribe();
  window_destroy(s_win);
}
