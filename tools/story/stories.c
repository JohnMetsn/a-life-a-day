// A Life a Day: glance stories, written in the C subset that tools/story/stc.py compiles to bytecode.
// STORY(name, age_min, age_max, kind, flags): kind MAIN = the year's main event, SMALL = a small story.
// Story time S.t runs 0..TL (6000) over the glance. Keys: {t, x % of stage, pose | KF_L/KF_R, lift, hop}.
// Pose 0 = stand, 1 = walk. Sprite -1 = Leo at his current age. Text box lines: '|' breaks, 15 chars per line
// on Time 2 and 13 on Round 2 (longer lines wrap at spaces). Write for 13.
#define C_PINK HX(0xFF55AA)
#define C_RED HX(0xFF0000)
#define C_YEL HX(0xFFFF00)

STORY(wedding, 27, 27, MAIN, 0)
STORY(carve, 25, 25, MAIN, 0)
STORY(screws, 21, 34, SMALL, 0)
STORY(old_tree, 80, 87, SMALL, SUMMER|AUTUMN)
STORY(not_bad, 2, 79, SMALL, 0)
STORY(payday, 18, 28, SMALL, 0)
STORY(rain, 18, 28, SMALL, SPRING|SUMMER|AUTUMN)
STORY(goal, 18, 23, SMALL, DAY)
STORY(tulips, 25, 28, SMALL, SPRING|SUMMER)
STORY(night_shift, 19, 19, MAIN, 0)
STORY(apprentice, 21, 21, MAIN, 0)
STORY(too_small, 26, 26, MAIN, 0)
STORY(beers, 18, 28, SMALL, 0)
STORY(dance, 18, 26, SMALL, 0)
STORY(tram, 18, 24, SMALL, 0)
STORY(born, 0, 0, MAIN, 0)
STORY(steps, 1, 1, MAIN, 0)
STORY(first_word, 2, 2, MAIN, 0)
STORY(bim, 3, 3, MAIN, 0)
STORY(bike, 5, 5, MAIN, 0)
STORY(school, 6, 6, MAIN, 0)
STORY(alarm, 8, 8, MAIN, 0)
STORY(pond, 10, 10, MAIN, 0)
STORY(bim_bye, 12, 12, MAIN, 0)
STORY(mila, 13, 13, MAIN, 0)
STORY(band, 15, 15, MAIN, 0)
STORY(kiss, 16, 16, MAIN, 0)
STORY(rosa, 17, 17, MAIN, 0)
STORY(nap, 0, 0, SMALL, 0)
STORY(chase, 3, 11, SMALL, 0)
STORY(ice_cream, 4, 10, SMALL, SPRING|SUMMER)
STORY(hide, 6, 12, SMALL, DAY)
STORY(maths, 7, 14, SMALL, 0)
STORY(quiff, 13, 17, SMALL, 0)
STORY(leave_home, 18, 18, MAIN, 0)
STORY(best_man, 20, 20, MAIN, 0)
STORY(sit_still, 22, 22, MAIN, 0)
STORY(first_fix, 23, 23, MAIN, 0)
STORY(stopped_watch, 24, 24, MAIN, 0)
STORY(burnt, 28, 28, MAIN, 0)
STORY(eva, 29, 29, MAIN, 0)
STORY(eva_steps, 30, 30, MAIN, 0)
STORY(rose, 31, 31, MAIN, 0)
STORY(tom, 33, 33, MAIN, 0)
STORY(shop, 35, 35, MAIN, 0)
STORY(dad_watch, 38, 38, MAIN, 0)
STORY(wind, 39, 39, MAIN, 0)
STORY(empty_shop, 41, 41, MAIN, 0)
STORY(cold_soup, 44, 44, MAIN, 0)
STORY(night_feed, 29, 35, SMALL, 0)
STORY(cuckoo, 35, 60, SMALL, 0)
STORY(sent_away, 45, 45, MAIN, 0)
STORY(salty_soup, 46, 46, MAIN, 0)
STORY(eva_leaves, 48, 48, MAIN, 0)
STORY(tom_door, 50, 50, MAIN, 0)
STORY(two_chairs, 52, 52, MAIN, 0)
STORY(no_max, 55, 55, MAIN, 0)
STORY(grandpa, 57, 57, MAIN, 0)
STORY(tom_calls, 58, 58, MAIN, 0)
STORY(kit, 60, 60, MAIN, 0)
STORY(grey_hair, 45, 59, SMALL, 0)
STORY(bad_back, 50, 60, SMALL, 0)
STORY(glasses, 63, 63, MAIN, 0)
STORY(bedtime, 64, 64, MAIN, 0)
STORY(last_customer, 65, 65, MAIN, 0)
STORY(dumpling, 66, 66, MAIN, 0)
STORY(nina_bike, 67, 67, MAIN, 0)
STORY(kit_clock, 68, 68, MAIN, 0)
STORY(sea, 70, 70, MAIN, 0)
STORY(heart, 72, 72, MAIN, 0)
STORY(same_pond, 74, 74, MAIN, 0)
STORY(kit_bench, 75, 75, MAIN, 0)
STORY(marrow, 61, 78, SMALL, SUMMER|AUTUMN)
STORY(lost_glasses, 64, 78, SMALL, 0)
STORY(keys, 76, 76, MAIN, 0)
STORY(still_leads, 78, 78, MAIN, 0)
STORY(goodbye_ada, 79, 79, MAIN, 0)
STORY(creak, 80, 80, MAIN, 0)
STORY(vera, 81, 81, MAIN, 0)
STORY(smartwatch, 82, 82, MAIN, 0)
STORY(nina_wedding, 84, 84, MAIN, 0)
STORY(keep_wound, 86, 86, MAIN, 0)
STORY(two_cups, 87, 87, MAIN, MORN)
STORY(everyone, 87, 87, MAIN, NOON)
STORY(grew, 87, 87, MAIN, AFTN)
STORY(dozes, 87, 87, MAIN, EVEN)
STORY(empty_bench, 87, 87, MAIN, LATE)
STORY(bench_nap, 80, 86, SMALL, SPRING|SUMMER|AUTUMN)
STORY(cards, 82, 86, SMALL, 0)
STORY(funeral, 88, 88, MAIN, 0)
STORY(sapling, 89, 89, MAIN, 0)
STORY(snowman, 3, 79, SMALL, WINTER)
STORY(snowball, 6, 79, SMALL, WINTER)
STORY(xmas, 3, 87, SMALL, WINTER)
STORY(sled, 3, 72, SMALL, WINTER)
STORY(kite, 5, 79, SMALL, SPRING)
STORY(achoo, 13, 87, SMALL, SPRING)
STORY(seeds, 25, 87, SMALL, SPRING)
STORY(puddle, 3, 79, SMALL, SPRING|AUTUMN)
STORY(hose, 3, 75, SMALL, SUMMER)
STORY(wasp, 6, 87, SMALL, SUMMER)
STORY(hammock, 18, 75, SMALL, SUMMER)
STORY(bbq, 25, 75, SMALL, SUMMER)
STORY(leaves, 3, 79, SMALL, AUTUMN)
STORY(bonk, 3, 87, SMALL, AUTUMN)
STORY(windy, 18, 87, SMALL, AUTUMN|WINTER)
STORY(harvest, 13, 79, SMALL, AUTUMN)
STORY(peekaboo, 0, 0, SMALL, 0)
STORY(plane, 1, 1, SMALL, 0)
STORY(pots, 2, 3, SMALL, 0)
STORY(hiccups, 5, 87, SMALL, 0)
STORY(choir, 21, 64, SMALL, 0)
STORY(monster, 29, 44, SMALL, 0)
STORY(nice_shot, 39, 46, SMALL, 0)
STORY(recorder, 32, 38, SMALL, 0)
STORY(horsey, 29, 46, SMALL, 0)
STORY(horsey2, 62, 71, SMALL, 0)
STORY(crossword, 61, 78, SMALL, 0)
STORY(birds, 70, 87, SMALL, 0)
STORY(slippers, 79, 80, SMALL, 0)
STORY(radio, 80, 87, SMALL, 0)
STORY(late_home, 15, 17, SMALL, 0)
STORY(loud, 13, 17, SMALL, 0)
STORY(bath, 0, 0, SMALL, 0)
STORY(burp, 0, 0, SMALL, 0)
STORY(nappy, 0, 0, SMALL, 0)
STORY(lullaby, 0, 0, SMALL, 0)
STORY(rattle, 0, 0, SMALL, 0)
STORY(tooth, 0, 0, SMALL, 0)
STORY(pram, 0, 0, SMALL, 0)
STORY(three_am, 0, 0, SMALL, 0)
STORY(wobble, 1, 1, SMALL, 0)
STORY(dinner, 1, 1, SMALL, 0)
STORY(bird, 1, 1, SMALL, 0)
STORY(shoes, 1, 1, SMALL, 0)
STORY(lost_keys, 1, 1, SMALL, 0)
STORY(no, 1, 1, SMALL, 0)
STORY(dance_radio, 1, 1, SMALL, 0)
STORY(bubbles, 1, 1, SMALL, 0)
STORY(hide_feet, 1, 1, SMALL, 0)
STORY(why, 2, 2, SMALL, 0)
STORY(tower, 2, 2, SMALL, 0)
STORY(broom, 2, 2, SMALL, 0)
STORY(tantrum, 2, 2, SMALL, 0)
STORY(snail, 2, 2, SMALL, 0)
STORY(clap, 2, 2, SMALL, 0)
STORY(tea, 2, 2, SMALL, 0)
STORY(big_shoes, 2, 2, SMALL, 0)
STORY(crayon, 3, 4, SMALL, 0)
STORY(bim_bath, 3, 4, SMALL, 0)
STORY(super, 3, 4, SMALL, 0)
STORY(story_dad, 3, 4, SMALL, 0)
STORY(peas, 3, 4, SMALL, 0)
STORY(haircut, 3, 4, SMALL, 0)
STORY(worm, 4, 5, SMALL, 0)
STORY(fort, 4, 5, SMALL, 0)
STORY(whistle, 4, 5, SMALL, 0)
STORY(laces, 4, 5, SMALL, 0)
STORY(faces, 4, 5, SMALL, 0)
STORY(wobbly, 5, 6, SMALL, 0)

// --- AGE 27, main event: the wedding under the apple tree. Family and friends at both sides, a flower arch,
// Leo in a suit waits, Ada walks in in her gown, the rings, then everyone cheers.
static void st_wedding(void) {
  p_arch(X(50), S.gy, 34);
  int cheer = S.t > 3800;
  person(SPR_MUM, X(2), S.gy, false, cheer && blink(260) ? 4 : 0);
  person(SPR_DAD, X(16), S.gy, false, cheer && !blink(260) ? 4 : 0);
  person(SPR_MAX, X(98), S.gy, true, cheer && blink(220) ? 5 : 0);
  person(SPR_HORA, X(84), S.gy, true, cheer && !blink(300) ? 2 : 0);
  person(SPR_LEO_WED, X(40), S.gy, false, IN(3800, 4100) ? 6 : 0);
  static const Key A[] = {{0, 125, 1 | KF_L, 0, 0}, {2400, 60, 1, 0, 0}, {2600, 60, KF_L, 0, 0}, {6000, 60, KF_L, 0, 0}};
  TRACK(SPR_ADA_27, A);
  if (IN(2600, 3800)) p_bubble(X(50) - 6, S.gy - 80, B_RING);
  if (S.t > 3800) {
    p_petals(30, 3);
    for (int k = 0; k < 3; k++) {
      int ph = (S.tr + k * 650) % 1950;
      p_heart(X(50) + (k - 1) * 16, S.gy - 70 - ph / 40, k == 1 ? C_RED : C_PINK);
    }
  }
  if (S.t > 4500) p_bubble(X(2) + 4, S.gy - 76, B_TEAR);
  if (S.t > 5200) p_bubble(X(16) + 4, S.gy - 60, B_TEAR);
  say(600, 3800, "LEO AND ADA|GET MARRIED.");
  say(3800, 4800, "JUST|MARRIED!");
  say(4800, TL, "MUM CRIED.|DAD 'DIDN'T'.");
}

// --- AGE 25, main event: Ada meets his parents' tree. Leo carves L + A into the trunk, cell by cell.
static void st_carve(void) {
  int h = 10 + 2 * S.age;
  if (h > 34) h = 34;
  int hx = S.tree_x - 2, hy = S.gy - 2 * (h * 55 / 100);
  int lx = lerp(-30, S.tree_x - 26, E(0, 1800));
  int ax = S.rnd ? lerp(S.W + 30, S.tree_x + 70, E(300, 2200)) : lerp(-70, S.tree_x - 68, E(300, 2200));
  int carving = IN(2000, 4400);
  person(SPR_ADA_24, ax, S.gy, S.rnd ? 1 : S.t > 2200, 0);
  person(-1, lx, S.gy, false, (S.t < 1800 && blink(180)) ? 2 : (carving && blink(150)) ? 1 : 0);
  p_carve(hx, hy, P(2000, 4000));
  if (carving) g_rect(hx - 9 + (blink(150) ? 2 : 0), hy + 3, 8, 2, HX(0xAAAAAA));  // the knife
  if (S.t > 1800) p_closeup(S.rnd ? S.tree_x + 22 : S.W - 30, S.top + 19, a_m16(6, P(2000, 4000)), hx + 3, hy);
  if (S.t > 4400) p_bubble(ax + 4, S.gy - 76, B_HEART);
  say(800, 4200, "LEO CARVES|A HEART.");
  say(4200, TL, "L + A,|FOR KEEPS.");
}

// --- AGE 21-34, small: he holds up a screw he can barely see... and sneezes it away.
static void st_screws(void) {
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {2000, 40, 1, 0, 0}, {2300, 40, KF_R, 0, 0}, {3700, 40, KF_R, 0, 0}, {3800, 40, KF_R, 6, 0}, {4000, 40, KF_R, 0, 0}, {6000, 40, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  int sx = b.x + b.w - 2, sy = b.y + 41;
  if (S.t > 3700) { int32_t u = P(3700, 4400); sx = sx + a_m16(70, u); sy = sy - a_hop(u, 30) + a_m16(S.gy - 2 - sy, u); }
  if (S.t > 2300 && S.t < 4400) { g_rect(sx - 1, sy - 1, 3, 3, K); g_px(sx, sy, HX(0xAAAAAA)); }
  if (IN(2400, 3600)) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_SCREW);
  if (IN(3700, 4400)) p_word(b.x + b.w / 2, b.y - 22, "ACHOO!");
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_ASK);
  say(2400, 3700, "ONE TINY|SCREW...");
  say(3700, TL, "...ONE BIG|SNEEZE.");
}

// --- AGE 80-87, small: the old man walks slowly to the tree, one hand on the carved heart.
static void st_old_tree(void) {
  static const Key L[] = {{0, 140, 1 | KF_L, 0, 0}, {4200, 68, 1, 0, 0}, {6000, 68, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.t > 4300) {  // an apple drops into his hand
    int32_t u = E(4300, 4900);
    int qx = b.x - 6, qy = lerp(S.tree_top + 30, b.y + 36, u);
    g_disc(qx, qy, 7, K); g_disc(qx, qy, 6, HX(0xFF0000)); g_rect(qx - 3, qy - 3, 2, 2, WH); g_rect(qx, qy - 10, 2, 4, HX(0x00AA00));
  }
  if (S.t > 5000) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_HEART);
  static char buf[32];
  snprintf(buf, sizeof buf, "THE TREE AND|ME: BOTH %d.", S.age);
  say(2400, 4600, buf);
  say(4600, TL, "IT STILL|SPOILS ME.");
}

// --- AGE 2-79, small: Leo crosses the garden and does a little hop. Tests snprintf with the age.
static void st_not_bad(void) {
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {2400, 45, 1, 0, 0}, {2700, 45, KF_R, 0, 14}, {3000, 45, KF_R, 0, 0}, {6000, 45, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  static char buf[32];
  if (S.age >= 40) {
    if (S.t > 3000) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_BANG);
    snprintf(buf, sizeof buf, "AGE %d. HOP!|KNEES: NO.", S.age);
  } else snprintf(buf, sizeof buf, "AGE %d.|NOT BAD YET.", S.age);
  say(2800, TL, buf);
}

// --- AGE 18-28, small: coins burst out of his pocket and roll away in every direction.
static void st_payday(void) {
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {1800, 45, 1, 0, 0}, {2000, 45, KF_R, 0, 0}, {2300, 45, KF_R, 0, 10}, {2600, 45, KF_R, 0, 0}, {6000, 45, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  int cx = b.x + b.w / 2, cy = b.y + 40;
  int32_t u = P(2200, 3400), r = E(3400, 5400);
  if (u > 0) {
    for (int k = 0; k < 6; k++) {
      int x = cx + (2 * k - 5) * a_m16(9, u) + (2 * k - 5) * a_m16(30, r);
      int y = cy - a_hop(u, 26 + k * 7) + a_m16(S.gy - 4 - cy, u);
      if (u >= 65536) y = S.gy - 4 - (blink(120) ? 1 : 0);
      p_coin(x, y);
    }
  }
  if (IN(2200, 3400)) p_bubble(cx + 4, b.y - 2, B_BANG);
  if (S.t > 5000) {  // the loyal coin, held up big
    int qx = b.x + b.w + 6, qy = b.y + 34 - a_hop(P(5000, 5400), 20);
    g_disc(qx, qy, 7, K); g_disc(qx, qy, 6, HX(0xFFAA00)); g_disc(qx, qy, 3, HX(0xFFFF55)); g_rect(qx - 3, qy - 4, 2, 2, WH);
    p_bubble(cx + 4, b.y - 2, B_HEART);
  }
  say(2600, 5000, "PAYDAY!|BYE, MONEY.");
  say(5000, TL, "ONE COIN|STAYED LOYAL.");
}

// --- AGE 18-28, small: rain. Alone he just gets wet; from 24 Ada walks in with her red umbrella.
static void st_rain(void) {
  if (S.age >= 24) p_rain(44);
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {1600, 36, 1, 0, 0}, {1900, 36, KF_R, 0, 0}, {6000, 36, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.age >= 24) {
    static const Key A[] = {{0, 145, 1 | KF_L, 0, 0}, {1400, 145, 1 | KF_L, 0, 0}, {3000, 62, 1, 0, 0}, {3300, 62, KF_L, 0, 0}, {6000, 62, KF_L, 0, 0}};
    Box a = TRACK(SPR_ADA_24, A);
    int ux = a.x + a.w / 2;
    if (S.t > 3000) ux = lerp(ux, (a.x + b.x + b.w) / 2, E(3000, 3500));
    p_umbrella(ux, a.y - 18, C_RED);
    if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y + 2, B_HEART);
    say(3400, TL, "SHE BROUGHT|AN UMBRELLA.");
  } else {
    p_cloud(b.x + b.w / 2, b.y - 8);
    if (S.t > 2400) p_bubble(b.x + b.w + 2, b.y + 22, B_TEAR);
    say(2000, TL, "A CLOUD JUST|FOR HIM.");
  }
}

// --- AGE 18-23, small (daytime): he kicks a ball into the crown. Apple season: apples rain on his head.
static void st_goal(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int sx = dir > 0 ? X(10) : X(90);
  int lx = sx;
  if (S.t > 2000) lx = lerp(sx, S.tree_x - dir * 38, E(2000, 3000));
  int fx0 = sx + dir * 20, fy0 = S.gy - 5, cx = S.tree_x, cy = S.tree_top + 26;
  int month = S.minute / 120;
  int apples = month >= 8 && month <= 9;
  int bx = fx0, by = fy0;
  if (S.t >= 900 && S.t < 1700) { int32_t u = P(900, 1700); bx = lerp(fx0, cx, u); by = lerp(fy0, cy, u) - a_hop(u, 40); }
  if (S.t >= 1700) { bx = cx; by = cy; }  // stuck in the crown
  if (!apples && S.t > 4400) { int32_t u = P(4400, 4800); bx = lerp(cx, lx, u); by = lerp(cy, S.gy - 74, u); if (u >= 65536) { bx = lx + 26; by = S.gy - 5; } }
  int lift = 0;
  if (IN(700, 1000)) lift = 5;
  if (S.t > 2000 && S.t < 3000 && blink(180)) lift = 2;
  if (!apples && S.t > 3000 && S.t < 4300) lift = a_hop((S.tr % 450) * 145, 10);  // jumps for it
  if (apples && IN(3150, 3500)) lift = 4;
  person(-1, lx, S.gy, dir < 0, lift);
  p_ball(bx, by);
  if (S.t > 3000) p_bubble(lx + 4, S.gy - 78, (!apples && S.t > 4800) || (apples && S.t > 3300) ? B_BANG : B_ASK);
  if (apples) {
    for (int k = 0; k < 4; k++) {
      int32_t w = P(2700 + k * 180, 3200 + k * 180);
      if (w <= 0) continue;
      int ax = lx + (k * 2 - 3) * 13, ay = lerp(cy, S.gy - 4 - k * 2, w);
      if (k == 1) { ax = lx; ay = lerp(cy, S.gy - 76, w); if (w >= 65536) { ax = lx - 18; ay = S.gy - 4; } }  // one bonks his head
      p_apple(ax, ay);
    }
    say(3000, TL, "BALL STUCK.|APPLES FALL.");
  } else {
    say(2200, 4800, "BALL STUCK|IN THE TREE.");
    say(4800, TL, "THE TREE GAVE|IT BACK. OW.");
  }
}

// --- AGE 25-28, small: Ada turns her back; Leo leaves, comes back with tulips; she turns round.
static void st_tulips(void) {
  static const Key L[] = {{0, 32, KF_R, 0, 0}, {900, 32, KF_R, 0, 0}, {2100, -45, 1, 0, 0}, {2600, -45, 1, 0, 0}, {3800, 34, 1, 0, 0}, {6000, 34, KF_R, 0, 0}};
  static const Key A[] = {{0, 64, KF_L, 0, 0}, {600, 64, KF_R, 0, 0}, {4000, 64, KF_R, 0, 0}, {4200, 64, KF_L, 0, 6}, {6000, 64, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  TRACK(SPR_ADA_24, A);
  if (S.t > 2600) p_flowers(b.x + b.w - 4, b.y + 46);
  if (IN(600, 2600)) p_bubble(X(64) + 4, S.gy - 76, B_STORM);
  if (S.t > 4300) p_bubble(X(64) + 4, S.gy - 76, B_HEART);
  say(600, 2400, "HMPF.");
  say(4200, TL, "SORRY, SAID|THE TULIPS.");
}

// --- AGE 19, main event: night shifts. Sparks at the machine, the moon crosses the window, a yawn.
static void st_night_shift(void) {
  place(PL_FACTORY);
  int lift = IN(4400, 4700) ? 12 : 0;
  person(-1, X(46), S.gy, false, lift);
  if ((S.t < 2400 && blink(120)) || IN(4300, 5000)) p_sparks(X(60), S.gy - 34);
  if (IN(2600, 4300)) p_bubble(X(46) + 4, S.gy - 76, B_SLEEP);
  if (IN(4300, 5000)) p_word(X(62), S.gy - 98, "BZZT!");
  if (S.t > 4600) p_bubble(X(46) + 4, S.gy - 76, B_BANG);
  say(1000, 4300, "NIGHT SHIFT.|SO SLEEPY...");
  say(4300, TL, "THE MACHINE|SAID NO.");
}

// --- AGE 21, main event: Leo brings Dad's stopped watch to Mr. Hora. It ticks again. He is hired.
static void st_apprentice(void) {
  place(PL_WORKSHOP);
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {2000, 38, 1, 0, 0}, {2200, 38, KF_R, 0, 0}, {4400, 38, KF_R, 0, 0}, {4700, 38, KF_R, 0, 12}, {5000, 38, KF_R, 0, 0}, {6000, 38, KF_R, 0, 0}};
  person(SPR_HORA, X(76), S.gy, true, IN(2800, 3600) && blink(200) ? 2 : 0);
  p_bar(X(58), S.W + 4);
  TRACK(-1, L);
  int wx = X(62), wy = S.gy - 40;
  if (S.t > 2100) { g_disc(wx, wy, 5, K); g_disc(wx, wy, 4, HX(0xFFAA00)); g_disc(wx, wy, 2, WH); }
  if (S.t < 2000) p_bubble(X(16), S.gy - 76, B_WATCH);
  if (IN(2800, 4400)) p_word(wx, wy - 46, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4400) p_bubble(X(76) - 6, S.gy - 76, B_BANG);
  if (S.t > 5000) p_bubble(X(38) + 4, S.gy - 76, B_HEART);
  say(2600, 4400, "DAD'S WATCH|TICKS AGAIN.");
  say(4400, TL, "MR. HORA:|YOU'RE HIRED.");
}

// --- AGE 26, main event: one room, one chair. Ada sits; Leo kneels with a ring he made himself.
static void st_too_small(void) {
  place(PL_FLAT);
  int ada = S.t < 3800 ? SPR_ADA_24_SIT : SPR_ADA_24;
  person(ada, X(62), S.gy, true, S.t > 3800 && S.t < 4400 ? a_hop(P(3800, 4400), 26) : 0);
  if (S.t < 3800) {  // the chair seat and legs in front of her lap
    g_rect(X(62) - 15, S.gy - 22, 30, 6, K); g_rect(X(62) - 14, S.gy - 21, 28, 4, HX(0xAA5500));
    g_rect(X(62) - 14, S.gy - 16, 4, 16, K); g_rect(X(62) + 10, S.gy - 16, 4, 16, K);
  }
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {1800, 32, 1, 0, 0}};
  if (S.t < 1800) {
    TRACK(-1, L);
  } else {
    person(SPR_LEO_25_KNEEL, X(32), S.gy, false, 0);
    p_ringbox(X(32) + 18, S.gy - 22);
    if (S.t < 3800) p_bubble(X(32) + 4, S.gy - 68, B_RING);
  }
  if (IN(2800, 3800)) p_bubble(X(62) - 2, S.gy - 70, B_BANG);
  if (S.t > 3800) p_bubble(X(62) + 2, S.gy - 84, B_HEART);
  say(1900, 3800, "ONE KNEE,|ONE RING.");
  if (IN(3800, 4600)) p_word(X(28), S.gy - 104, "YES!!!");
  say(3800, TL, "SHE SAID YES.|VERY LOUDLY.");
}

// --- AGE 18-28, small: the pub with Max. Clink, foam everywhere, the same nod.
static void st_beers(void) {
  place(PL_PUB);
  p_bar(X(84), S.W + 4);
  int nod = IN(3400, 3700) || IN(4000, 4300);
  Box m = person(SPR_MAX, X(64), S.gy, true, nod ? 2 : 0);
  Box b = person(-1, X(34), S.gy, false, nod ? 2 : 0);
  int c = (b.x + b.w + m.x) / 2;
  int32_t u = E(1400, 2100) - E(2600, 3200);
  int lx = lerp(b.x + b.w - 2, c - 6, u), rx = lerp(m.x + 2, c + 6, u);
  int ly = b.y + 52 - a_m16(16, u), ry = m.y + 52 - a_m16(16, u);
  p_mug(lx, ly);
  p_mug(rx, ry);
  if (IN(2100, 2900)) {
    for (int i = 0; i < 8; i++) {
      int32_t w = P(2100, 2900);
      g_rect(c + (i - 4) * a_m16(6, w) * 2, ly - 16 - a_hop(w, 10 + i * 3), 2, 2, WH);
    }
  }
  if (IN(2100, 2900)) p_word(c, ly - 44, "CLINK!");
  if (S.t > 3200) { g_rect(b.x + 12, b.y + 24, 16, 3, WH); g_rect(m.x + 12, m.y + 24, 16, 3, WH); }
  say(3000, TL, "TWO BEERS.|ONE OPINION.");
}

// --- AGE 18-26, small: the dance hall. Alone he dances with conviction; from 24 Ada steers him into a hug.
static void st_dance(void) {
  place(PL_DANCE);
  int beat = (S.tr / 300) & 1;
  p_notes(X(18), S.gy - 30);
  p_notes(X(82), S.gy - 40);
  if (S.age < 24) {
    person(-1, X(50), S.gy, beat, S.t < 4200 ? a_hop((S.tr) % 600 * 109, 10) : 0);
    if (S.t > 4200) p_bubble(X(50) + 4, S.gy - 76, B_HEART);
    say(2000, 4200, "TWO LEFT FEET|FULL EFFORT.");
    say(4200, TL, "NOBODY SAW.|HE HOPES.");
  } else if (S.t < 3400) {
    person(-1, X(38), S.gy, beat, a_hop((S.tr) % 600 * 109, 8));
    person(SPR_ADA_24, X(62), S.gy, true, a_hop((S.tr + 300) % 600 * 109, 6));
    say(1800, TL, "TWO LEFT FEET|BOTH TRYING.");
  } else {
    person(SPR_HUG_25, X(50) + sn(1200, 4), S.gy, false, 0);
    p_bubble(X(50) + 6, S.gy - 76, B_HEART);
    say(1800, TL, "TWO LEFT FEET|BOTH TRYING.");
  }
}

// --- AGE 18-24, small: he sprints for the tram; it pulls away just as he gets there.
static void st_tram(void) {
  place(PL_STREET);
  p_tram(X(100) + a_m16(S.W + 140, E(1500, 3200)));
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {2700, 62, 1, 0, 0}, {6000, 62, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_STORM);
  say(2900, TL, "THE 7:15|NEVER WAITS.");
}

// ================================================================ AGE 0-17

// --- AGE 0, main event: Leo is born. Mum holds him; Dad pats the soil round the new apple sapling.
static void st_born(void) {
  int mx = S.rnd ? X(72) : X(24), dx = S.tree_x + (S.rnd ? 28 : -28);
  person(SPR_DAD_Y, dx, S.gy, !S.rnd ? false : true, IN(600, 2600) && blink(200) ? 2 : 0);
  if (IN(600, 2600)) { int hx = S.rnd ? dx - 14 : dx + 14; g_rect(hx - 1, S.gy - 30, 3, 28, K); g_rect(hx - 4, S.gy - 6, 9, 6, HX(0xAAAAAA)); }
  person(SPR_MUM_BABY, mx, S.gy, S.rnd, 0);
  if (IN(2600, 4000)) p_bubble(mx + 2, S.gy - 40, B_BANG);
  if (S.t > 4000) p_bubble(mx + 4, S.gy - 76, B_HEART);
  if (S.t > 4600) p_bubble(dx + 4, S.gy - 76, B_HEART);
  say(400, 3400, "LEO IS BORN.|DAD PLANTS|A TREE.");
  say(3400, TL, "HELLO,|WORLD.");
}

// --- AGE 1, main event: first steps, away from Mum and straight to the ticking wall clock.
static void st_steps(void) {
  place(PL_HOME);
  person(SPR_MUM_Y, X(12), S.gy, false, 0);
  int x = lerp(X(28), X(66), E(800, 4200));
  int plop = IN(2200, 2800);
  int wob = S.t > 800 && S.t < 4200 && !plop && blink(200) ? 2 : 0;
  person(SPR_LEO_2, x, plop ? S.gy + 8 : S.gy, false, wob);
  if (plop) p_bubble(x + 4, S.gy - 30, B_BANG);
  if (S.t > 4200) p_word(X(52), S.top + 10, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4400) p_bubble(X(12) + 4, S.gy - 76, B_HEART);
  say(600, 4200, "FIRST STEPS");
  say(4200, TL, "...TO THE|CLOCK.");
}

// --- AGE 2, main event: first word. Mum points at herself; he says TICK. Dad laughs.
static void st_first_word(void) {
  place(PL_HOME);
  person(SPR_MUM_Y, X(26), S.gy, false, 0);
  person(SPR_DAD_Y, X(80), S.gy, true, S.t > 3400 ? a_hop((S.tr % 500) * 131, 8) : 0);
  person(-1, X(52), S.gy, false, IN(2200, 2500) ? 4 : 0);
  if (IN(600, 2200)) p_bubble(X(26) + 4, S.gy - 76, B_ASK);
  if (IN(2200, 3600)) p_word(X(52), S.gy - 64, "TICK!");
  if (S.t > 3400) p_bubble(X(26) + 4, S.gy - 76, B_STORM);
  say(600, 3400, "FIRST WORD:|'TICK'.");
  say(3400, TL, "MUM WANTED|'MUM'.");
}

// --- AGE 3, main event: Dad brings a box; a puppy jumps out and knocks Leo over with love.
static void st_bim(void) {
  static const Key D[] = {{0, 125, 1 | KF_L, 0, 0}, {1600, 74, 1, 0, 0}, {1800, 74, KF_L, 0, 0}, {6000, 74, KF_L, 0, 0}};
  Box d = TRACK(SPR_DAD_Y, D);
  int bxx = S.t < 1800 ? d.x + 6 : X(60), byy = S.t < 1800 ? d.y + 40 : S.gy - 14;
  g_rect(bxx - 11, byy - 1, 22, 15, K); g_rect(bxx - 10, byy, 20, 13, HX(0xAA5500));
  if (S.t > 2400) { g_rect(bxx - 14, byy - 4, 8, 3, K); g_rect(bxx + 6, byy - 4, 8, 3, K); }
  int down = S.t > 3000;
  person(-1, X(34), down ? S.gy + 8 : S.gy, false, 0);
  if (S.t > 2400) {
    int32_t u = P(2400, 3000);
    person(SPR_BIM, lerp(X(60), X(46), u), S.gy, true, a_hop(u, 24) + (S.t > 3000 ? a_hop((S.tr % 400) * 163, 6) : 0));
  }
  if (IN(2500, 3300)) p_word(X(56), S.gy - 64, "WOOF!");
  if (S.t > 3400) { p_bubble(X(34) + 4, S.gy - 60, B_HEART); p_bubble(X(74) + 4, S.gy - 76, B_HEART); }
  say(1800, 3600, "A NEW FRIEND:|BIM!");
  say(3600, TL, "BIM LICKS.|LEO LAUGHS.");
}

// --- AGE 5, main event: Dad lets go of the saddle. He rides! Straight into the apple tree.
static void st_bike(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int sx = dir > 0 ? X(-5) : X(105), ex = S.tree_x - dir * 30;
  int x = S.t < 3600 ? lerp(sx, ex, P(300, 3600)) : ex;
  int dxx = S.t < 1800 ? x - dir * 26 : lerp(sx, ex, P(300, 1800)) - dir * 26;
  person(SPR_DAD_Y, dxx, S.gy, dir < 0, S.t < 1800 && blink(180) ? 2 : 0);
  int crash = S.t > 3600;
  person(-1, x, crash ? S.gy + 8 : S.gy, dir < 0, crash ? 0 : 8);
  p_bike(x, S.gy);
  if (IN(1900, 3400)) p_bubble(x + 4, S.gy - 68, B_BANG);
  if (IN(3600, 4400)) p_word(S.tree_x, S.gy - 90, "BONK!");
  if (crash) for (int k = 0; k < 3; k++) if (blink(150 + k * 40)) p_ring(x - 10 + k * 10, S.gy - 52 - (k & 1) * 6, HX(0xFFFF00));
  if (S.t > 4400) p_bubble(dxx + 4, S.gy - 76, B_BANG);
  say(1800, 3600, "DAD LET GO.|HE RIDES!");
  say(3600, TL, "THE TREE|WON.");
}

// --- AGE 6, main event: first day at school with a satchel bigger than he is... and Bim inside it.
static void st_school(void) {
  place(PL_SCHOOL);
  static const Key L[] = {{0, -35, 1 | KF_R, 0, 0}, {2600, 46, 1, 0, 0}, {2800, 46, KF_R, 0, 0}, {6000, 46, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  p_desk(X(76));
  if (S.t < 3200) p_satchel(b.x + b.w / 2, b.y - 8);
  else {
    p_satchel(X(46) + 34, S.gy - 52);
    int32_t u = P(3200, 3700);
    person(SPR_BIM, X(46) + 34, S.gy - 40 + a_m16(40, u), false, a_hop(u, 24) + (S.t > 3700 ? a_hop((S.tr % 400) * 163, 5) : 0));
    p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_BANG);
  }
  say(600, 3200, "FIRST DAY|AT SCHOOL.");
  say(3200, TL, "BIG BAG.|BIM INSIDE.");
}

// --- AGE 8, main event: Dad's alarm clock in pieces all over the floor; one piece left over.
static void st_alarm(void) {
  place(PL_HOME);
  p_gears(X(36));
  static const Key D[] = {{0, 125, 1 | KF_L, 0, 0}, {1800, 78, 1, 0, 0}, {2000, 78, KF_L, 0, 0}, {6000, 78, KF_L, 0, 0}};
  TRACK(SPR_DAD_Y, D);
  if (S.t > 4400) { int hop = a_hop((S.tr % 500) * 131, 6); person(SPR_DAD_Y, X(78), S.gy, true, hop); }
  Box b = person(-1, X(36), S.gy, false, IN(3000, 3200) ? 4 : 0);
  if (S.t > 3000) p_gear(b.x + b.w + 4, b.y + 22, 6);
  if (IN(1800, 3000)) p_bubble(X(78) - 6, S.gy - 76, B_BANG);
  if (IN(3000, 4400)) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_ASK);
  if (S.t > 4400) p_bubble(X(78) - 6, S.gy - 76, B_HEART);
  say(300, 3000, "HE TOOK DAD'S|CLOCK APART.");
  say(3000, TL, "ONE PIECE|LEFT OVER.");
}

// --- AGE 10, main event: blood brothers with Max by the pond. A serious handshake, a slip, a splash.
static void st_pond(void) {
  place(PL_POND);
  int32_t u = P(2600, 3100);
  int lx = lerp(X(26), X(66), u), mx = lerp(X(44), X(86), u);
  int wet = S.t > 3100;
  int bob = IN(800, 2400) && blink(250) ? 2 : 0;
  person(-1, lx, wet ? S.gy + 24 : S.gy, false, bob + a_hop(u, 16));
  person(SPR_MAX_KID, mx, wet ? S.gy + 24 : S.gy, true, bob + a_hop(u, 16));
  if (wet) {  // the water in front of them
    g_rect(X(58) + 2, S.gy - 8, S.W, S.H - S.gy + 8, HX(0x0055AA));
    for (int k = 0; k < 3; k++) g_rect(X(60) + k * 26 + sn(800, 3), S.gy - 2 + k * 5, 10, 1, HX(0x55AAFF));
  }
  if (IN(3000, 3900)) {
    p_word((lx + mx) / 2, S.gy - 90, "SPLASH!");
    for (int i = 0; i < 8; i++) g_rect((lx + mx) / 2 + (i - 4) * 9, S.gy - 20 - a_hop(P(3000, 3800), 14 + (i & 3) * 6), 3, 3, WH);
  }
  if (S.t > 4200) p_bubble(lx + 4, S.gy - 52, B_HEART);
  if (IN(600, 1800)) p_word(mx, S.top + 12, "MAX");
  say(600, 1800, "LEO AND MAX.");
  say(1800, 3000, "BEST FRIENDS|FOREVER.");
  say(3000, TL, "SEALED IN|POND WATER.");
}

// --- AGE 12, main event: Bim is buried under the apple tree. Leo puts his ball on the grave.
static void st_bim_bye(void) {
  int side = S.rnd ? 1 : -1;
  int mx = S.tree_x + side * 28;
  p_mound(mx);
  person(SPR_DAD_Y, mx + side * 72, S.gy, side > 0, 0);
  int lx = lerp(mx + side * 80, mx + side * 34, E(300, 2200));
  Box b = person(-1, lx, S.gy, side > 0, 0);
  if (S.t < 2400) p_ball(b.x + (side > 0 ? 2 : b.w - 2), b.y + 44);
  else p_ball(mx, S.gy - 14);
  if (S.t > 2600) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_TEAR);
  if (S.t > 4200) p_bubble(mx + side * 72 + 4, S.gy - 76, B_HEART);
  say(600, 3800, "GOODBYE, BIM.");
  say(3800, TL, "GOOD BOY.|BEST BOY.");
}

// --- AGE 13, main event: "Hi, Mila!" comes out as a squeak. She walks past without noticing.
static void st_mila(void) {
  static const Key M[] = {{0, 125, 1 | KF_L, 0, 0}, {5400, -30, 1, 0, 0}};
  TRACK(SPR_MILA, M);
  Box b = person(-1, X(30), S.gy, false, 0);
  if (IN(1600, 2400)) p_word(X(34), S.gy - 98, "HI, MILA!");
  if (IN(2400, 3400)) p_word(X(34), S.gy - 98, "SQUEAK!");
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 4, b.y - 2, S.t > 4400 ? B_TEAR : B_BANG);
  say(1600, 3400, "HIS VOICE|BROKE...");
  say(3400, TL, "...MID-HELLO.");
}

// --- AGE 15, main event: The Loose Screws rehearse in the garage. Mum knocks. They play on.
static void st_band(void) {
  place(PL_GARAGE);
  person(SPR_MAX_TEEN, X(72), S.gy, true, (S.tr / 250) & 1 ? 2 : 0);
  p_drums(X(72));
  Box b = person(-1, X(34), S.gy, false, a_hop((S.tr % 500) * 131, 4));
  p_guitar(b.x + b.w / 2 + 6, b.y + 44);
  p_notes(X(52), S.gy - 50);
  if (S.t > 3200) person(SPR_MUM_Y, X(-2), S.gy, false, 0);
  if (S.t > 3800) p_bubble(X(-2) + 8, S.gy - 76, B_STORM);
  if (IN(2600, 3800)) p_word(X(20), S.gy - 100, "KNOCK!");
  say(300, 3200, "THE LOOSE|SCREWS!");
  say(3200, TL, "THREE CHORDS.|NO MERCY.");
}

// --- AGE 16, main event: first kiss with Rosa behind the dance hall. Then he walks into the bins.
static void st_kiss(void) {
  place(PL_BACKDOOR);
  p_notes(X(70), S.gy - 70);
  int32_t near = E(600, 1800);
  int rx = lerp(X(66), X(56), near);
  person(SPR_ROSA, rx, S.gy, true, 0);
  int lx = S.t < 3400 ? lerp(X(36), X(44), near) : lerp(X(44), X(18), E(3400, 4300));
  int wob = S.t > 3400 && S.t < 4300 && blink(160) ? 2 : 0;
  person(-1, lx, S.gy, S.t > 3400, wob);
  if (IN(1800, 3400)) p_bubble((lx + rx) / 2, S.gy - 80, B_HEART);
  if (IN(4300, 5100)) p_word(X(14), S.gy - 96, "CRASH!");
  if (S.t > 4300) p_bubble(rx + 4, S.gy - 76, B_HEART);
  if (S.t > 5100) p_bubble(lx + 4, S.gy - 76, B_BANG);
  say(1200, 3600, "FIRST KISS:|ROSA.");
  say(3600, TL, "HE FORGOT|TO BREATHE.");
}

// --- AGE 17, main event: Rosa leaves for the city on the tram. Leo waves; his own rain cloud gathers.
static void st_rosa(void) {
  place(PL_STREET);
  static const Key R[] = {{0, 60, 1 | KF_R, 0, 0}, {1500, 82, 1, 0, 0}, {1600, 82, KF_HID, 0, 0}, {6000, 82, KF_HID, 0, 0}};
  TRACK(SPR_ROSA, R);
  p_tram(X(100) + a_m16(S.W + 140, E(2000, 3600)));
  Box b = person(-1, X(30), S.gy, false, IN(1600, 3600) && blink(220) ? 3 : 0);
  if (IN(800, 2000)) p_bubble(X(60) + 4, S.gy - 76, B_HEART);
  if (S.t > 3800) { p_cloud(b.x + b.w / 2, b.y - 8); p_bubble(b.x + b.w + 2, b.y + 22, B_TEAR); }
  say(300, 3600, "ROSA LEFT FOR|THE CITY.");
  say(3600, TL, "SAD SONGS|NOW MAKE|SENSE.");
}

// --- AGE 0-2, small: Dad rocks the baby to sleep... and falls asleep himself.
static void st_nap(void) {
  person(SPR_DAD_BABY, X(46), S.gy, false, S.t < 3200 ? sn(1200, 2) + 2 : 0);
  if (S.t > 1000) p_bubble(X(46) + 2, S.gy - 40, B_SLEEP);
  if (S.t > 3200) p_bubble(X(46) + 4, S.gy - 76, B_SLEEP);
  say(600, 3200, "BABY ASLEEP.");
  say(3200, TL, "DAD TOO.");
}

// --- AGE 3-11, small: Leo chases Bim across the garden; then Bim chases Leo back.
static void st_chase(void) {
  if (S.t < 2800) {
    int32_t u = P(0, 2600);
    person(SPR_BIM, lerp(X(-10), X(125), u), S.gy, false, a_hop((S.tr % 400) * 163, 6));
    person(-1, lerp(X(-35), X(100), u), S.gy, false, blink(160) ? 3 : 0);
  } else {
    int32_t u = P(3000, 5600);
    Box b = person(-1, lerp(X(125), X(-10), u), S.gy, true, blink(160) ? 3 : 0);
    person(SPR_BIM, lerp(X(150), X(15), u), S.gy, true, a_hop((S.tr % 400) * 163, 6));
    p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_BANG);
  }
  say(2600, TL, "WHO CHASES|WHO?");
}

// --- AGE 4-10, small: one scoop on a cone. It falls. Bim is very fast.
static void st_ice_cream(void) {
  Box b = person(-1, X(40), S.gy, false, 0);
  int hx = b.x + b.w - 2, hy = b.y + b.h / 2 + 4;
  p_cone(hx, hy, S.t < 2000);
  if (IN(2000, 2400)) p_scoop(hx, lerp(hy - 3, S.gy - 4, P(2000, 2400)));
  if (S.t >= 2400 && S.t < 3400) p_scoop(hx, S.gy - 4);
  static const Key B[] = {{0, 130, 1 | KF_L, 0, 0}, {2400, 130, 1 | KF_L, 0, 0}, {3000, 64, 1, 0, 0}, {3200, 64, KF_L, 0, 0}, {6000, 64, KF_L, 0, 0}};
  TRACK(SPR_BIM, B);
  if (S.t > 3400) { p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_TEAR); p_bubble(X(64) + 4, S.gy - 34, B_HEART); }
  say(1000, 3400, "ONE SCOOP.");
  say(3400, TL, "BIM'S NOW.");
}

// --- AGE 6-12, small (daytime): hide and seek. Leo peeks out of the crown; an apple drops on Mum.
static void st_hide(void) {
  int ex = S.tree_x - 4, ey = S.tree_top + 22;
  if (!blink(900) || S.t > 3600) { g_rect(ex - 6, ey - 2, 5, 5, WH); g_rect(ex + 3, ey - 2, 5, 5, WH); g_rect(ex - 4, ey, 2, 2, K); g_rect(ex + 5, ey, 2, 2, K); }
  int side = S.rnd ? 1 : -1;
  int mx = S.t < 3000 ? lerp(S.tree_x + side * 90, S.tree_x + side * 30, E(0, 2600)) : S.tree_x + side * 30;
  person(SPR_MUM_Y, mx, S.gy, side > 0, IN(3400, 3600) ? 3 : 0);
  if (S.t < 3400) p_bubble(mx + 4, S.gy - 76, B_ASK);
  if (IN(3000, 3400)) p_apple(mx, lerp(ey, S.gy - 72, P(3000, 3400)));
  if (S.t > 3400) { p_apple(mx + side * 20, S.gy - 4); p_bubble(mx + 4, S.gy - 76, B_BANG); }
  say(600, 3600, "HIDE AND|SEEK...");
  say(3600, TL, "THE TREE|TOLD ON HIM.");
}

// --- AGE 7-14, small: maths class. He dozes off at the desk; a piece of chalk flies in.
static void st_maths(void) {
  place(PL_SCHOOL);
  Box b = person(-1, X(50), S.gy, false, IN(3400, 3700) ? 8 : 0);
  p_desk(X(50));
  if (IN(800, 3400)) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_SLEEP);
  if (IN(3000, 3400)) { int32_t u = P(3000, 3400); g_rect(lerp(X(-5), b.x + b.w / 2, u), lerp(S.top + 10, b.y + 6, u), 6, 3, WH); }
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_BANG);
  say(600, 3400, "MATHS CLASS.|ZZZ...");
  say(3400, TL, "CHALK: 1|LEO: 0.");
}

// --- AGE 13-17, small: twenty minutes on the quiff; two seconds of wind.
static void st_quiff(void) {
  Box b = person(-1, X(46), S.gy, false, 0);
  if (S.t < 2800) { int cx = b.x + 10 + (int)((S.tr / 8) % 20); g_rect(cx, b.y + 2, 10, 3, K); }
  if (IN(2800, 3400) && blink(120)) p_ring(b.x + b.w / 2 + 6, b.y + 2, HX(0xFFFF00));
  if (IN(3400, 4400)) for (int i = 0; i < 6; i++) g_rect((int)((S.tr / 2 + i * 47) % (S.W + 40)) - 20, S.top + 14 + i * 12, 22, 2, WH);
  if (S.t > 3400) { g_rect(b.x + 6, b.y + 2, 28, 4, HX(0x550000)); g_rect(b.x + 2, b.y + 4, 8, 3, HX(0x550000)); }
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_STORM);
  say(600, 3400, "20 MINUTES|OF HAIR...");
  say(3400, TL, "...2 SECONDS|OF WIND.");
}


// ======================================================================== 18-28: the missing main events
// --- AGE 18: Leo leaves home with a suitcase. Dad offers a handshake, then hugs him off the ground.
static void st_leave_home(void) {
  person(SPR_MUM, X(84), S.gy, true, 0);
  int hug = IN(2400, 4200);
  person(SPR_DAD, hug ? X(56) : X(64), S.gy, true, 0);
  static const Key L[] = {{0, 40, KF_R, 0, 0}, {2500, 40, KF_R, 0, 0}, {2700, 42, KF_R, 12, 0}, {4100, 42, KF_R, 12, 0}, {4200, 40, KF_R, 0, 0},
                          {4500, 40, 1 | KF_L, 0, 0}, {6000, -30, 1 | KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.t < 4500) p_suitcase(X(28), S.gy - 21);
  else p_suitcase(b.x + 4, b.y + 42);
  if (IN(1200, 2400)) p_bubble(X(64) + 2, S.gy - 76, B_BANG);
  if (hug) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (S.t > 3000) p_bubble(X(84) + 4, S.gy - 76, B_TEAR);
  if (S.t > 4600) p_bubble(X(64) + 4, S.gy - 76, B_TEAR);
  if (IN(2700, 3600)) p_word(X(50), S.top + 12, "SQUEEZE!");
  say(400, 2600, "LEO LEAVES|HOME.");
  say(2600, 4400, "DAD HAS|STRONG ARMS.");
  say(4400, TL, "MUM CRIED.|DAD: 'DUST.'");
}

// --- AGE 20: best man at Max's wedding. The speech paper unrolls to the floor; the guests fall asleep.
static void st_best_man(void) {
  place(PL_DANCE);
  person(SPR_BRIDE, X(86), S.gy, true, 0);
  person(SPR_MAX, X(70), S.gy, true, 0);
  Box b = person(-1, X(32), S.gy, false, 0);
  int hx = b.x + b.w - 4, hy = b.y + 38;
  int len = lerp(6, S.gy - hy + 6, E(800, 4200));
  g_rect(hx - 1, hy - 1, 12, len + 2, K); g_rect(hx, hy, 10, len, WH);
  for (int y = hy + 3; y < hy + len - 2; y += 4) g_rect(hx + 2, y, 6, 1, HX(0xAAAAAA));
  if (IN(1400, 3600)) p_word(X(32), S.top + 12, blink(500) ? "BLAH BLAH" : "AND THEN...");
  if (S.t > 2600) p_bubble(X(86) + 4, S.gy - 76, B_SLEEP);
  if (S.t > 3800) p_bubble(X(70) + 4, S.gy - 76, B_STORM);
  if (S.t > 4800) p_notes(X(50), S.gy - 40);
  say(400, 2600, "BEST MAN'S|SPEECH...");
  say(2600, 4600, "IT WENT ON|AND ON.");
  say(4600, TL, "THE BAND|PLAYED HIM|OFF.");
}

// --- AGE 22: "sit still". Leo fidgets, Mr. Hora taps the bench, then a fly lands on Leo's nose. He holds.
static void st_sit_still(void) {
  place(PL_WORKSHOP);
  person(SPR_HORA, X(76), S.gy, true, 0);
  p_bar(X(58), S.W + 4);
  int fidget = S.t < 1800 && blink(150) ? 3 : 0;
  Box b = person(-1, X(40), S.gy, false, fidget);
  int nx = b.x + b.w / 2 + 1, ny = b.y + 22;
  if (IN(800, 1800)) p_word(X(76), S.top + 12, "TAP. TAP.");
  if (IN(800, 1800)) p_bubble(X(76) + 4, S.gy - 76, B_STORM);
  if (IN(2000, 3200)) p_fly(lerp(S.W, nx, E(2000, 3200)) + sn(300, 6), lerp(S.top + 10, ny, E(2000, 3200)) + sn(400, 5));
  if (S.t >= 3200) p_fly(nx, ny);
  if (IN(3400, 4600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (S.t > 4600) p_bubble(X(76) + 4, S.gy - 76, B_HEART);
  say(400, 2000, "MR. HORA:|SIT. STILL.");
  say(2000, 4600, "A FLY...");
  say(4600, TL, "HE DIDN'T|EVEN BLINK.");
}

// --- AGE 23: his first repair alone. It ticks. Mr. Hora nods once. One screw is left over.
static void st_first_fix(void) {
  place(PL_WORKSHOP);
  person(SPR_HORA, X(78), S.gy, true, IN(3000, 3200) ? 3 : 0);
  p_bar(X(58), S.W + 4);
  int ear = IN(2200, 4400);
  Box b = person(-1, X(40), S.gy, false, 0);
  int wx = ear ? b.x + b.w - 6 : X(56), wy = ear ? b.y + 14 : S.gy - 40;
  g_disc(wx, wy, 5, K); g_disc(wx, wy, 4, HX(0xFFAA00)); g_disc(wx, wy, 2, WH);
  if (S.t < 2200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SCREW);
  if (IN(2400, 4400)) p_word(wx, b.y - 22, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4400) {
    g_rect(X(60) - 4, S.gy - 38, 9, 4, K); g_rect(X(60) - 2, S.gy - 34, 5, 6, K); g_rect(X(60) - 3, S.gy - 37, 7, 2, HX(0xAAAAAA)); g_rect(X(60) - 1, S.gy - 34, 3, 5, HX(0xAAAAAA));
    p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  }
  say(400, 2400, "HIS FIRST|REPAIR.");
  say(2400, 4400, "MR. HORA|NODDED. ONCE.");
  say(4400, TL, "ONE SCREW|LEFT OVER...");
}

// --- AGE 24: Ada walks in with her gran's stopped watch. He fixes it, she smiles. Oh no: love.
static void st_stopped_watch(void) {
  place(PL_WORKSHOP);
  p_bar(X(58), S.W + 4);
  Box b = person(-1, X(36), S.gy, false, S.t > 4600 ? a_hop(P(4600, 5000), 8) : 0);
  static const Key A[] = {{0, 125, 1 | KF_L, 0, 0}, {1800, 74, 1 | KF_L, 0, 0}, {2000, 74, KF_L, 0, 0}, {6000, 74, KF_L, 0, 0}};
  TRACK(SPR_ADA_24, A);
  int wx = X(56), wy = S.gy - 40;
  if (S.t > 2000) { g_disc(wx, wy, 5, K); g_disc(wx, wy, 4, HX(0xFFAA00)); g_disc(wx, wy, 2, WH); }
  if (IN(1800, 2800)) p_bubble(X(74) + 2, S.gy - 76, B_TEAR);
  if (IN(2000, 3200)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_WATCH);
  if (IN(3200, 4400)) p_word(wx, wy - 46, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4400) p_bubble(X(74) + 2, S.gy - 76, B_HEART);
  if (S.t > 4600)
    for (int k = 0; k < 3; k++) { int ph = (S.tr + k * 500) % 1500; p_heart(b.x + b.w / 2 + (k - 1) * 10, b.y - 4 - ph / 30, k == 1 ? C_RED : C_PINK); }
  say(400, 2600, "HER GRAN'S|WATCH STOPPED.");
  say(2600, 4600, "HE FIXED IT.|SHE SMILED.");
  say(4600, TL, "OH NO.|HE'S IN LOVE.");
}

// --- AGE 28: dinner for Ada. The pan smokes, Leo coughs, Ada laughs. Dinner: burnt. Love: fine.
static void st_burnt(void) {
  place(PL_FLAT);
  Box b = person(-1, X(34), S.gy, false, IN(1200, 2400) && blink(180) ? 2 : 0);
  p_pan(b.x + b.w - 6, b.y + 40, 1);
  static const Key A[] = {{0, 125, 1 | KF_L, 0, 0}, {2400, 72, 1 | KF_L, 0, 0}, {2600, 72, KF_L, 0, 0}, {6000, 72, KF_L, 0, 0}};
  int laugh = S.t > 3000 && blink(160) ? 3 : 0;
  if (S.t < 2600) TRACK(SPR_ADA_24, A);
  else person(SPR_ADA_24, X(72), S.gy, true, laugh);
  if (IN(1200, 2600)) p_word(X(34), S.top + 12, "COUGH!");
  if (IN(3000, 4400)) p_word(X(72), S.top + 12, "HA HA HA!");
  if (S.t > 4400) { p_bubble(X(72) + 2, S.gy - 76, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 3000, "DINNER FOR|ADA...");
  say(3000, 4600, "DINNER:|BURNT.");
  say(4600, TL, "LOVE:|FINE.");
}

// ======================================================================== 29-44: father and watchmaker
// --- AGE 29: Eva is born. Leo counts her fingers. Then counts them again.
static void st_eva(void) {
  place(PL_HOSPITAL);
  person(SPR_ADA_BABY, X(60), S.gy, true, 0);
  p_bed(X(60));
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {1600, 30, 1 | KF_R, 0, 0}, {1800, 30, KF_R, 0, 0}, {6000, 30, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (IN(1600, 2400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (IN(2400, 3400)) p_word(X(46), S.top + 12, "1, 2, 3...");
  if (IN(3400, 4200)) p_word(X(46), S.top + 12, "...9, 10!");
  if (IN(4200, 5000)) p_word(X(46), S.top + 12, "1, 2, 3...");
  if (S.t > 5000) p_word(X(46), S.top + 12, "...10! PHEW.");
  if (S.t > 2400) p_heart(X(60) + 16, S.gy - 40 - (S.tr % 1200) / 60, C_RED);
  say(400, 2400, "EVA IS BORN.");
  say(2400, TL, "10 FINGERS.|HE COUNTED|TWICE.");
}

// --- AGE 30: Eva's first steps -- to the clock. Just like Leo's, 29 years ago.
static void st_eva_steps(void) {
  place(PL_HOME);
  person(-1, X(14), S.gy, false, 0);
  person(SPR_ADA_24, X(88), S.gy, true, 0);
  int x = lerp(X(30), X(64), E(800, 4200));
  int plop = IN(2200, 2800);
  int wob = S.t > 800 && S.t < 4200 && !plop && blink(200) ? 2 : 0;
  person(SPR_EVA_2, x, plop ? S.gy + 8 : S.gy, false, wob);
  if (plop) p_bubble(x + 4, S.gy - 30, B_BANG);
  if (S.t > 4200) p_word(X(52), S.top + 10, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4400) p_bubble(X(14) + 4, S.gy - 76, B_HEART);
  if (S.t > 4800) p_bubble(X(88) + 2, S.gy - 76, B_HEART);
  say(400, 4200, "EVA'S FIRST|STEPS...");
  say(4200, TL, "...TO THE|CLOCK. AGAIN.");
}

// --- AGE 31: a quiet year. A baby they lost; they plant a small rose by the tree. No joke here.
static void st_rose(void) {
  int rx = S.tree_x + (S.rnd ? -22 : 20), side = rx < S.W / 2 ? 1 : -1;
  if (S.t < 4000) {
    person(SPR_LEO_25_KNEEL, rx + side * 18, S.gy, side > 0, 0);
    person(SPR_ADA_24, rx + side * 46, S.gy, side > 0, 0);
    if (S.t > 1400) p_bubble(rx + side * 46 + 2, S.gy - 76, B_TEAR);
    if (S.t > 2200) p_bubble(rx + side * 18 + 2, S.gy - 52, B_TEAR);
  } else {
    person(SPR_HUG_25, rx + side * 34, S.gy, false, 0);
    p_bubble(rx + side * 34 + 6, S.gy - 76, B_HEART);
  }
  if (IN(800, 2400)) p_word(rx, S.top + 12, "DIG. DIG.");
  say(400, 2600, "THEY LOST|A BABY.");
  say(2600, TL, "A ROSE, SO|THEY REMEMBER.");
}

// --- AGE 33: Tom is born, loudly. Leo jumps. Eva covers her ears.
static void st_tom(void) {
  place(PL_HOSPITAL);
  person(SPR_ADA_BABY, X(62), S.gy, true, 0);
  p_bed(X(62));
  int waah = S.t > 2200;
  person(-1, X(30), S.gy, false, IN(2200, 2700) ? a_hop(P(2200, 2700), 18) : 0);
  person(SPR_EVA_2, X(14), S.gy, false, 0);
  if (waah) p_word(X(68), S.top + 12, blink(300) ? "WAAAH!" : "WAAAAAH!");
  if (S.t > 3000) p_bubble(X(14) + 2, S.gy - 44, B_STORM);
  if (S.t > 4400) p_bubble(X(30) + 4, S.gy - 76, B_HEART);
  say(400, 2200, "TOM IS BORN.");
  say(2200, TL, "LOUDER THAN|ANY ALARM.");
}

// --- AGE 35: Mr. Hora retires and hands Leo his loupe. The sign changes. Then Hora comes back, once.
static void st_shop(void) {
  place(PL_WORKSHOP);
  p_sign(X(50), S.top + 6, S.t < 3400 ? "HORA - WATCHES" : "LEO'S REPAIRS");
  static const Key H[] = {{0, 70, KF_L, 0, 0}, {3600, 70, KF_L, 0, 0}, {3800, 70, 1 | KF_R, 0, 0}, {4800, 130, 1 | KF_R, 0, 0},
                          {5000, 130, 1 | KF_L, 0, 0}, {5600, 88, 1 | KF_L, 0, 0}, {5700, 88, KF_L, 0, 0}, {6000, 88, KF_L, 0, 0}};
  TRACK(SPR_HORA, H);
  Box b = person(-1, X(36), S.gy, false, 0);
  int lx = lerp(X(70) - 14, b.x + b.w - 4, E(1200, 2400)), ly = S.gy - 40;
  g_disc(lx, ly, 5, K); g_disc(lx, ly, 3, HX(0x55AAFF));
  if (IN(2400, 3600)) p_bubble(X(70) + 2, S.gy - 76, B_TEAR);
  if (S.t > 5600) p_word(X(76), S.top + 30, "OIL IT!");
  say(400, 3400, "MR. HORA|RETIRES.");
  say(3400, 5600, "LEO'S WATCH|REPAIR.");
  say(5600, TL, "ONE LAST|LESSON.");
}

// --- AGE 38: Dad dies. Leo alone in the shop with Dad's pocket watch, stopped at 4:12.
static void st_dad_watch(void) {
  if (S.t < 2800) {
    int far = S.tree_x > S.W / 2, gx = far ? X(26) : X(74), side = far ? 1 : -1;
    p_grave(gx, "DAD");
    Box b = person(-1, gx + side * 42, S.gy, far, 0);
    person(SPR_MUM, gx + side * 78, S.gy, far, 0);
    if (S.t > 1000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  } else {
    place(PL_WORKSHOP);
    p_bar(X(58), S.W + 4);
    Box b = person(-1, X(34), S.gy, false, 0);
    p_pocket(X(66), S.top + 50, 4, 12, 0);
    if (S.t > 3800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  }
  say(400, 2800, "DAD DIED.|GOODBYE, DAD.");
  say(2800, TL, "HIS WATCH|STOPPED|AT 4:12.");
}

// --- AGE 39: a year later Leo winds Dad's watch. It runs again.
static void st_wind(void) {
  place(PL_WORKSHOP);
  p_bar(X(58), S.W + 4);
  Box b = person(-1, X(34), S.gy, false, IN(800, 2400) && blink(150) ? 1 : 0);
  int run = S.t > 2400;
  p_pocket(X(66), S.top + 50, 4, run ? 12 + (S.t - 2400) / 120 : 12, run);
  if (IN(800, 2400)) p_word(X(66), S.top + 12, "CLICK CLICK");
  if (S.t > 2600) p_word(X(66), S.top + 12, blink(400) ? "TOCK" : "TICK");
  if (S.t > 3800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2600, "A YEAR LATER|HE WINDS IT.");
  say(2600, TL, "TICK.|HELLO, DAD.");
}

// --- AGE 41: nobody fixes watches any more. A tumbleweed rolls into the shop. Leo serves it anyway.
static void st_empty_shop(void) {
  place(PL_WORKSHOP);
  p_bar(X(58), S.W + 4);
  Box b = person(-1, X(36), S.gy, false, 0);
  p_fly(b.x + b.w / 2 + sn(900, 14), b.y - 8 + sn(700, 6));
  p_tumble(lerp(S.W + 12, X(76), E(1400, 4000)), S.gy - 11 - (S.t < 4000 ? a_hop((S.tr % 500) * 131, 6) : 0));
  if (S.t < 2600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2600, "NOBODY FIXES|WATCHES NOW.");
  say(2600, 4200, "ONLY ONE|CUSTOMER...");
  say(4200, TL, "LEO: CAN I|HELP YOU?");
}

// --- AGE 44: home late again. The soup went cold. So did Ada.
static void st_cold_soup(void) {
  place(PL_HOME);
  int tx = X(62);
  person(SPR_ADA_24, X(84), S.gy, true, 0);
  g_rect(tx - 18, S.gy - 25, 36, 5, K); g_rect(tx - 17, S.gy - 24, 34, 3, HX(0xAA5500));
  g_rect(tx - 15, S.gy - 20, 3, 20, K); g_rect(tx + 12, S.gy - 20, 3, 20, K);
  p_bowl(tx, S.gy - 25, 0);
  static const Key L[] = {{0, -40, 1 | KF_R, 0, 3}, {3000, 40, 1 | KF_R, 0, 3}, {3200, 40, KF_R, 0, 0}, {6000, 40, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.t < 3000) p_word(X(30), S.top + 12, "TIPTOE...");
  if (S.t > 2400) p_bubble(X(84) + 2, S.gy - 76, B_STORM);
  if (IN(3200, 4400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2600, "HOME LATE|AGAIN.");
  say(2600, 4400, "THE SOUP|WENT COLD.");
  say(4400, TL, "SO DID ADA.");
}

// --- small, 29-35: the night feed. Baby sleeps, Leo sleeps, baby wakes.
static void st_night_feed(void) {
  place(PL_HOME);
  person(SPR_LEO_BABY, X(50) + (S.t < 2800 ? sn(1400, 4) : 0), S.gy, false, IN(4200, 4600) ? a_hop(P(4200, 4600), 14) : 0);
  if (S.t < 2800) p_word(X(50), S.top + 12, "ROCK... ROCK...");
  if (IN(1800, 4200)) p_bubble(X(50) + 12, S.gy - 52, B_SLEEP);
  if (IN(2800, 4200)) p_bubble(X(50) - 4, S.gy - 80, B_SLEEP);
  if (S.t > 4200) p_word(X(50), S.top + 12, blink(300) ? "WAAAH!" : "WAAAAH!");
  say(400, 2800, "THE NIGHT|FEED.");
  say(2800, 4200, "SHE SLEEPS.|SO DOES HE.");
  say(4200, TL, "NOT FOR|LONG.");
}

// --- small, 35-60: Leo repairs the shop's cuckoo clock. A bit too well.
static void st_cuckoo(void) {
  place(PL_WORKSHOP);
  int cx = X(72), cy = S.top + 30;
  g_rect(cx - 12, cy, 24, 22, K); g_rect(cx - 11, cy + 1, 22, 20, HX(0x550000));
  for (int k = 0; k < 14; k++) g_rect(cx - k, cy - 13 + k, 2 * k + 1, 1, HX(0x000000));
  g_disc(cx, cy + 13, 6, K); g_disc(cx, cy + 13, 5, WH);
  g_rect(cx - 3, cy + 1, 6, 6, K);
  int out = IN(2200, 3000) || IN(3600, 4100);
  if (out) { g_disc(cx + 6, cy + 4, 5, K); g_disc(cx + 6, cy + 4, 4, HX(0xFFFF00)); g_rect(cx + 10, cy + 3, 4, 2, HX(0xFF5500)); }
  if (S.t > 4400) {  // the third time it keeps going: out of the clock, round the shop and away
    int32_t u = P(4400, 5800);
    p_bird(lerp(cx, S.L - 30, u), cy + 14 - a_hop(u, 12) + sn(300, 3), blink(120));
  }
  p_bar(X(40), X(60));
  Box b = person(-1, X(36), S.gy, false, IN(2200, 2600) ? a_hop(P(2200, 2600), 16) : 0);
  if (out) p_word(cx, cy + 32, "CUCKOO!");
  if (IN(4400, 5400)) p_word(cx, cy + 32, "CUCKOO-OO!");
  if (IN(2200, 3400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (IN(3400, 4400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (S.t > 5400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2200, "LEO FIXES|THE CUCKOO.");
  say(2200, 4400, "IT WORKS!");
  say(4400, TL, "A BIT TOO|WELL.");
}


// ======================================================================== 45-60: middle age
// --- AGE 45: Ada asks him to leave. He sleeps on a cot in the back of the shop, among forty ticking clocks.
static void st_sent_away(void) {
  Box b;
  if (S.t < 2600) {
    place(PL_HOME);
    person(SPR_ADA_50, X(66), S.gy, true, 0);
    b = person(-1, X(34), S.gy, false, 0);
    p_suitcase(lerp(X(66) - 14, b.x + b.w - 4, E(900, 1700)), S.gy - 26);
    if (S.t > 300) p_bubble(X(66) + 2, S.gy - 76, B_STORM);
    if (S.t > 1700) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  } else {
    place(PL_WORKSHOP);
    b = person(-1, X(40), S.gy, false, IN(4400, 4700) ? a_hop(P(4400, 4700), 10) : 0);
    p_bed(X(40));
    if (IN(2800, 4400)) p_word(X(20) + ((S.tr / 500) % 3) * (X(30) - X(0)), S.top + 12 + ((S.tr / 500) % 2) * 14, (S.tr / 500) & 1 ? "TOCK" : "TICK");
    if (S.t > 4400) p_word(X(70), S.top + 12, "BONG! BONG!");
    if (IN(2800, 4400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  }
  say(400, 2600, "ADA ASKED|HIM TO GO.");
  say(2600, 4400, "HE SLEEPS|IN THE SHOP.");
  say(4400, TL, "THE CLOCKS|ARE LOUD|AT NIGHT.");
}

// --- AGE 46: he learns to cook her soup and brings it home. Too salty. She eats it all.
static void st_salty_soup(void) {
  place(PL_HOME);
  int tx = X(58);
  person(SPR_ADA_50, X(80), S.gy, true, S.t > 3600 && S.t < 4600 && blink(200) ? 2 : 0);
  g_rect(tx - 18, S.gy - 25, 36, 5, K); g_rect(tx - 17, S.gy - 24, 34, 3, HX(0xAA5500));
  g_rect(tx - 15, S.gy - 20, 3, 20, K); g_rect(tx + 12, S.gy - 20, 3, 20, K);
  static const Key L[] = {{0, -40, 1 | KF_R, 0, 0}, {1600, 36, 1 | KF_R, 0, 0}, {1800, 36, KF_R, 0, 0}, {6000, 36, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.t < 1800) p_bowl(b.x + b.w + 4, b.y + 42, 1);
  else if (S.t < 4600) p_bowl(tx + 4, S.gy - 25, 1);
  else p_bowl(tx + 4, S.gy - 25, 0);
  if (IN(2400, 3400)) p_word(X(46), S.top + 12, "SALTY!");
  if (IN(3000, 4400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (IN(3600, 4600)) p_word(X(46), S.top + 12, "SLURP!");
  if (S.t > 4600) { p_bubble(X(80) + 2, S.gy - 76, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 2400, "HE LEARNED|HER SOUP.");
  say(2400, 4200, "TOO SALTY.");
  say(4200, TL, "SHE ATE|IT ALL.");
}

// --- AGE 48: Eva leaves for university. She comes back... for her teddy bear.
static void st_eva_leaves(void) {
  place(PL_HOME);
  person(SPR_ADA_50, X(10), S.gy, false, 0);
  Box b = person(-1, X(26), S.gy, false, IN(1000, 2800) && blink(250) ? 3 : 0);
  static const Key E2[] = {{0, 50, KF_R, 0, 0}, {1000, 50, 1 | KF_R, 0, 0}, {2800, 125, 1 | KF_R, 0, 0}, {3800, 125, 1 | KF_L, 0, 0},
                           {4400, 60, 1 | KF_L, 0, 0}, {4600, 60, KF_L, 0, 0}, {4800, 60, 1 | KF_R, 0, 0}, {6000, 125, 1 | KF_R, 0, 0}};
  Box e = TRACK(SPR_EVA, E2);
  if (S.t < 2800) p_suitcase(e.x + e.w - 2, e.y + 42);
  if (S.t < 4600) p_bear(X(60) + 14, S.gy - 9);
  else p_bear(e.x + e.w, e.y + 40);
  if (IN(1000, 2800)) p_bubble(e.x + e.w / 2 + 2, e.y - 2, B_HEART);
  if (IN(2800, 3800)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (IN(3800, 4800)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2800, "EVA GOES TO|UNIVERSITY.");
  say(2800, 3800, "THE HOUSE|GOES QUIET.");
  say(3800, TL, "SHE'S BACK!|FOR HER BEAR.");
}

// --- AGE 50: Leo and Tom, the same temper. Tom slams the door. Eight years of silence follow.
static void st_tom_door(void) {
  place(PL_HOME);
  int angry = S.t > 600 && S.t < 2600 && blink(200) ? 4 : 0;
  Box b = person(-1, X(30), S.gy, false, angry);
  static const Key T[] = {{0, 60, KF_L, 0, 0}, {2600, 60, KF_L, 0, 0}, {2800, 60, 1 | KF_R, 0, 0}, {3400, 88, 1 | KF_R, 0, 0}, {3450, 88, KF_HID, 0, 0}, {6000, 88, KF_HID, 0, 0}};
  if (S.t < 2600) person(SPR_TOM_TEEN, X(60), S.gy, true, angry);
  else TRACK(SPR_TOM_TEEN, T);
  p_door(X(88), IN(3400, 4000));
  if (S.t < 2600) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); p_bubble(X(60) + 2, S.gy - 76, B_STORM); }
  if (IN(3400, 4400)) p_word(X(80), S.top + 12, "SLAM!");
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2600, "LEO AND TOM:|SAME TEMPER.");
  say(2600, 4400, "SAME DOOR.");
  say(4400, TL, "THEN 8 YEARS|OF SILENCE.");
}

// --- AGE 52: Sunday lunch after Mum's funeral. Mum's chair is empty. Tom's chair too.
static void st_two_chairs(void) {
  if (S.t < 2400) {
    int far = S.tree_x > S.W / 2, gx = far ? X(26) : X(74), side = far ? 1 : -1;
    p_grave(gx, "MUM");
    Box b = person(-1, gx + side * 42, S.gy, far, 0);
    person(SPR_ADA_50, gx + side * 76, S.gy, far, 0);
    if (S.t > 800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
    say(400, 2400, "MUM DIED.|GOODBYE, MUM.");
    return;
  }
  place(PL_HOME);
  Box l = person(-1, X(16), S.gy, false, 0);
  Box a = person(SPR_ADA_50, X(86), S.gy, true, 0);
  p_chair(X(36), 1);
  p_chair(X(66), 0);
  int tx = X(51);
  g_rect(tx - 16, S.gy - 30, 32, 5, K); g_rect(tx - 15, S.gy - 29, 30, 3, C_WHITE);
  g_rect(tx - 2, S.gy - 25, 4, 25, K);
  g_rect(tx - 12, S.gy - 33, 8, 3, K); g_rect(tx + 4, S.gy - 33, 8, 3, K);
  if (IN(2800, 4200)) p_bubble(l.x + l.w / 2 + 2, l.y - 2, B_TEAR);
  if (S.t > 4200) { p_bubble(l.x + l.w / 2 + 2, l.y - 2, B_TEAR); p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_TEAR); }
  say(2400, 4200, "MUM'S CHAIR:|EMPTY.");
  say(4200, TL, "TOM'S CHAIR:|EMPTY TOO.");
}

// --- AGE 55: Max dies. Leo plays their three chords alone. Then the cymbal rings by itself.
static void st_no_max(void) {
  if (S.t < 2400) {
    int far = S.tree_x > S.W / 2, gx = far ? X(26) : X(74), side = far ? 1 : -1;
    p_grave(gx, "MAX");
    Box g = person(-1, gx + side * 42, S.gy, far, 0);
    p_guitar(g.x + g.w / 2 + 6, g.y + 44);
    if (S.t > 800) p_bubble(g.x + g.w / 2 + 2, g.y - 2, B_TEAR);
    say(400, 2400, "MAX DIED.|GOODBYE, MAX.");
    return;
  }
  place(PL_GARAGE);
  int ghost = IN(4000, 4800);
  p_kit(X(72), ghost);
  int play = S.t < 3200 || S.t > 4800;
  Box b = person(-1, X(34), S.gy, false, play ? a_hop((S.tr % 500) * 131, 3) : 0);
  p_guitar(b.x + b.w / 2 + 6, b.y + 44);
  if (play) p_notes(X(52), S.gy - 50);
  if (IN(3200, 4000)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (ghost) p_word(X(76), S.top + 12, "TSSSS!");
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(2400, 4000, "THREE CHORDS.|NO MAX.");
  say(4000, TL, "...THANKS,|MAX.");
}

// --- AGE 57: Nina is born. Grandpa? Him? He counts her fingers -- only once this time.
static void st_grandpa(void) {
  place(PL_HOSPITAL);
  person(SPR_EVA_BABY, X(62), S.gy, true, 0);
  p_bed(X(62));
  static const Key L[] = {{0, -45, 1 | KF_R, 0, 0}, {1600, 30, 1 | KF_R, 0, 0}, {1800, 30, KF_R, 0, 0}, {6000, 30, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (IN(1800, 3000)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (IN(3000, 4000)) p_word(X(46), S.top + 12, "1, 2, 3...");
  if (IN(4000, 4800)) p_word(X(46), S.top + 12, "...9, 10!");
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 1800, "NINA IS BORN.");
  say(1800, 3000, "GRANDPA?|HIM?");
  say(3000, TL, "HE COUNTED|ONLY ONCE.|PROGRESS.");
}

// --- AGE 58: the phone rings in the shop. Eight years later: Tom. Two words. Enough.
static void st_tom_calls(void) {
  place(PL_WORKSHOP);
  p_bar(X(62), S.W + 4);
  Box b = person(-1, X(40), S.gy, false, IN(1600, 2000) ? a_hop(P(1600, 2000), 6) : 0);
  int px = X(16), py = S.gy - 72;
  if (S.t < 2000) p_phone(px + (S.t > 300 ? sn(60, 2) : 0), py, 0, 0);
  else p_phone(px, py, b.x + 6, b.y + 18);
  if (IN(300, 2000)) p_word(X(30), S.top + 12, "RING! RING!");
  if (IN(2400, 3600)) p_word(X(72), S.top + 12, "...");
  if (IN(3600, 4800)) p_word(X(72), S.top + 12, "HI, DAD.");
  if (IN(4800, 5400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (S.t > 5400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "8 YEARS|LATER...");
  say(2400, 4200, "IT'S TOM.");
  say(4200, TL, "TWO WORDS.|ENOUGH.");
}

// --- AGE 60: Tom brings baby Kit home, under the apple tree. Leo holds him. Two grandkids, zero sleep.
static void st_kit(void) {
  person(SPR_ADA_50, X(86), S.gy, true, 0);
  int given = S.t > 2600;
  static const Key T[] = {{0, -45, 1 | KF_R, 0, 0}, {2000, 34, 1 | KF_R, 0, 0}, {2200, 34, KF_R, 0, 0}, {6000, 34, KF_R, 0, 0}};
  TRACK(given ? SPR_TOM : SPR_TOM_BABY, T);
  Box b = person(given ? SPR_LEO_55_BABY : -1, X(62), S.gy, true, 0);
  if (IN(1200, 2600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (IN(2600, 4400))
    for (int k = 0; k < 3; k++) { int ph = (S.tr + k * 500) % 1500; p_heart(b.x + b.w / 2 + (k - 1) * 10, b.y - 4 - ph / 30, k == 1 ? C_RED : C_PINK); }
  if (S.t > 3200) p_bubble(X(86) + 2, S.gy - 76, B_HEART);
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  say(400, 2600, "TOM BRINGS|KIT HOME.");
  say(2600, 4400, "GRANDPA|AGAIN.");
  say(4400, TL, "2 GRANDKIDS.|0 SLEEP.");
}

// --- small, 45-59: the first grey hair. He plucks it. Two more come to its funeral.
static void st_grey_hair(void) {
  place(PL_HOME);
  Box b = person(-1, X(42), S.gy, false, 0);
  p_mirror(b.x + b.w + 8, b.y + 20);
  int cx = b.x + b.w / 2;
  if (S.t < 2200) { g_rect(cx - 1, b.y - 10, 4, 12, K); g_rect(cx, b.y - 9, 2, 10, WH); }
  if (IN(2200, 3000)) g_rect(cx + a_m16(30, P(2200, 3000)), b.y - 4 - a_hop(P(2200, 3000), 24), 2, 6, WH);
  if (S.t > 3600) { g_rect(cx - 7, b.y - 10, 4, 12, K); g_rect(cx - 6, b.y - 9, 2, 10, WH); g_rect(cx + 5, b.y - 10, 4, 12, K); g_rect(cx + 6, b.y - 9, 2, 10, WH); }
  if (IN(2200, 3000)) p_word(X(50), S.top + 12, "PLUCK!");
  say(400, 2200, "ONE GREY|HAIR...");
  say(2200, 3600, "GONE.");
  say(3600, TL, "TWO CAME TO|THE FUNERAL.");
}

// --- small, 50-60: a screw on the floor. He bends down. CRACK. Stuck. Ada straightens him out.
static void st_bad_back(void) {
  place(PL_WORKSHOP);
  int bent = IN(1600, 4400);
  Box b = person(bent ? SPR_LEO_55_BENT : -1, X(36), S.gy, false, S.t > 4400 && S.t < 4800 ? a_hop(P(4400, 4800), 10) : 0);
  if (S.t < 2000) { int y = lerp(S.gy - 40, S.gy - 4, E(300, 900)); g_rect(X(50) - 3, y - 2, 6, 4, K); g_rect(X(50) - 2, y - 1, 4, 2, HX(0xAAAAAA)); }
  static const Key A[] = {{0, 125, 1 | KF_L, 0, 0}, {3000, 125, 1 | KF_L, 0, 0}, {4000, 56, 1 | KF_L, 0, 0}, {4200, 56, KF_L, 0, 0}, {6000, 56, KF_L, 0, 0}};
  TRACK(SPR_ADA_50, A);
  if (IN(1800, 2800)) p_word(X(36), S.top + 12, "CRACK!");
  if (IN(1800, 4400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (IN(4200, 4800)) p_word(X(50), S.top + 12, "PUSH!");
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 1800, "A SCREW ON|THE FLOOR...");
  say(1800, 4200, "CRACK.|STUCK.");
  say(4200, TL, "ADA FIXED|HIM.");
}


// ======================================================================== 61-75: grandpa
// --- AGE 63: the screws got smaller. Ada brings glasses. Now he can see the screw... and Ada.
static void st_glasses(void) {
  place(PL_WORKSHOP);
  p_bar(X(58), S.W + 4);
  int seen = S.t > 3000;
  Box b = person(seen ? -1 : SPR_LEO_55, X(34), S.gy, S.t > 4200, 0);
  g_rect(X(64) - 2, S.gy - 40, 4, 6, K);
  static const Key A[] = {{0, 125, 1 | KF_L, 0, 0}, {1600, 125, 1 | KF_L, 0, 0}, {2400, 84, 1 | KF_L, 0, 0}, {2600, 84, KF_L, 0, 0}, {6000, 84, KF_L, 0, 0}};
  TRACK(SPR_ADA_50, A);
  if (S.t > 400 && S.t < 4200) p_zoom(X(70), S.top + 34, !seen, X(64), S.gy - 40);
  if (IN(600, 2400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (IN(2400, 3000)) p_glasses(lerp(X(84) - 14, b.x + b.w / 2, E(2400, 3000)), b.y + 16);
  if (IN(3000, 4200)) p_word(X(40), S.top + 12, "AH!");
  if (S.t > 4600) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(X(84) + 2, S.gy - 76, B_HEART); }
  say(400, 2400, "THE SCREWS|GOT SMALLER.");
  say(2400, 4200, "ADA BRINGS|GLASSES.");
  say(4200, TL, "AND ADA?|STILL|GORGEOUS.");
}

// --- AGE 64: a bedtime story for Nina. Grandpa falls asleep first. Nina tucks him in and reads on.
static void st_bedtime(void) {
  place(PL_HOME);
  p_armchair(X(36));
  Box b = person(SPR_LEO_68_SIT, X(36), S.gy - 6, false, 0);
  int nap = S.t > 2400;
  Box n = person(SPR_NINA_KID, X(68), S.gy, true, S.t > 5000 ? a_hop((S.tr % 600) * 109, 3) : 0);
  if (S.t < 2400) p_book(b.x + b.w / 2 + 4, b.y + 34);
  else if (S.t < 4000) p_book(b.x + b.w / 2 + 14, S.gy - 6);
  else p_book(n.x + n.w / 2 - 8, n.y + 30);
  if (S.t > 3600) p_blanket(b.x, b.y + 30, b.w + 4);
  if (IN(400, 2400)) p_bubble(n.x + n.w / 2 + 2, n.y - 2, B_HEART);
  if (nap) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  if (IN(2400, 3600)) p_bubble(n.x + n.w / 2 + 2, n.y - 2, B_ASK);
  if (IN(2600, 4000)) p_word(X(50), S.top + 12, "ZZZ...");
  say(400, 2400, "A BEDTIME|STORY FOR|NINA.");
  say(2400, 4000, "GRANDPA FELL|ASLEEP FIRST.");
  say(4000, TL, "NINA TUCKED|HIM IN.");
}

// --- AGE 65: the last day in the shop. A girl brings her gran's stopped watch. It ticks. She cries. Closed.
static void st_last_customer(void) {
  place(PL_WORKSHOP);
  p_sign(X(50), S.top + 6, S.t < 4600 ? "LEO'S REPAIRS" : "CLOSED");
  p_bar(X(58), S.W + 4);
  Box b = person(-1, X(36), S.gy, false, S.t > 4600 && S.t < 5000 ? a_hop(P(4600, 5000), 6) : 0);
  static const Key G[] = {{0, 125, 1 | KF_L, 0, 0}, {1600, 125, 1 | KF_L, 0, 0}, {2600, 76, 1 | KF_L, 0, 0}, {2800, 76, KF_L, 0, 0}, {6000, 76, KF_L, 0, 0}};
  TRACK(SPR_GIRL, G);
  if (S.t > 2800) p_watch(X(56), S.gy - 40);
  if (S.t < 1600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (IN(3600, 4600)) p_word(X(56), S.top + 30, blink(400) ? "TOCK" : "TICK");
  if (IN(3800, 4600)) p_bubble(X(76) + 2, S.gy - 76, B_TEAR);
  if (S.t > 4800) for (int k = 0; k < 3; k++) { int ph = (S.tr + k * 500) % 1500; p_heart(X(76) + (k - 1) * 10, S.gy - 66 - ph / 40, k == 1 ? C_RED : C_PINK); }
  say(400, 1800, "HIS LAST DAY|IN THE SHOP.");
  say(1800, 3600, "HER GRAN'S|WATCH STOPPED.");
  say(3600, 4800, "IT TICKS.|SHE CRIES.");
  say(4800, TL, "HE SMILES.|CLOSED.");
}

// --- AGE 66: Sunday lunch, every chair taken this time. One dumpling left. Leo and Tom: same temper, half each.
static void st_dumpling(void) {
  place(PL_HOME);
  int reach = IN(2200, 3800);
  person(SPR_EVA, X(42), S.gy, false, 0);
  person(SPR_ADA_76, X(58), S.gy, true, 0);
  person(SPR_NINA_KID, X(26), S.gy, false, S.t > 4400 && blink(250) ? 3 : 0);
  person(SPR_KIT_KID, X(74), S.gy, true, S.t > 4400 && !blink(250) ? 3 : 0);
  Box b = person(-1, X(8), S.gy, false, 0);
  Box t = person(SPR_TOM, X(92), S.gy, true, 0);
  p_table(X(50), (X(80) - X(20)) / 2);
  int dx = X(50), dy = S.gy - 36, ly = b.y + 42;
  int lx = reach ? lerp(b.x + b.w, dx - 6, E(2200, 3000)) : b.x + b.w;
  int rx = reach ? lerp(t.x, dx + 6, E(2200, 3000)) : t.x;
  g_rect(dx - 12, dy + 4, 24, 4, K); g_rect(dx - 11, dy + 5, 22, 2, HX(0xFF0000));
  if (S.t < 3800) { g_disc(dx, dy, 8, K); g_disc(dx, dy, 7, C_WHITE); g_rect(dx - 3, dy - 3, 2, 2, HX(0xAAAAAA)); }
  if (reach) {
    p_fork(b.x + b.w - 6, ly, lx, dy - 10); p_fork(t.x + 6, ly, rx, dy - 10);
  }
  if (S.t > 3800) { g_disc(b.x + b.w, ly - 4, 5, K); g_disc(b.x + b.w, ly - 4, 3, C_WHITE); g_disc(t.x, ly - 4, 4, K); g_disc(t.x, ly - 4, 3, C_WHITE); }
  if (IN(3000, 3800)) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); p_bubble(t.x + t.w / 2 + 2, t.y - 2, B_BANG); }
  if (S.t > 4400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(t.x + t.w / 2 + 2, t.y - 2, B_HEART); }
  say(400, 2200, "SUNDAY LUNCH.|EVERY CHAIR|TAKEN.");
  say(2200, 3800, "ONE DUMPLING|LEFT.");
  say(3800, TL, "SAME TEMPER.|HALF EACH.");
}

// --- AGE 67: Leo teaches Nina to ride. He lets go. She rides! Into the apple tree. The tree wins again.
static void st_nina_bike(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int sx = dir > 0 ? X(-5) : X(105), ex = S.tree_x - dir * 30;
  int x = S.t < 3600 ? lerp(sx, ex, P(300, 3600)) : ex;
  int lx = (S.t < 1800 ? x : lerp(sx, ex, 29789)) - dir * 26;
  Box b = person(-1, lx, S.gy, dir < 0, S.t < 1800 && blink(180) ? 2 : 0);
  int crash = S.t > 3600;
  person(SPR_NINA_KID, x, crash ? S.gy + 8 : S.gy, dir < 0, crash ? 0 : 8);
  p_bike(x, S.gy);
  if (IN(1900, 3400)) p_bubble(x + 4, S.gy - 64, B_BANG);
  if (IN(3600, 4400)) p_word(S.tree_x, S.gy - 90, "BONK!");
  if (crash) for (int k = 0; k < 3; k++) if (blink(150 + k * 40)) p_ring(x - 10 + k * 10, S.gy - 44 - (k & 1) * 6, HX(0xFFFF00));
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(300, 1800, "NINA LEARNS|TO RIDE.");
  say(1800, 3600, "GRANDPA LET|GO. SHE RIDES!");
  say(3600, TL, "THE TREE|WINS AGAIN.");
}

// --- AGE 68: Kit takes Leo's alarm clock apart. 37 pieces. Leo isn't angry: he helps. Two pieces left over.
static void st_kit_clock(void) {
  place(PL_HOME);
  int done = S.t > 4400;
  if (!done) p_gears(X(36));
  static const Key L[] = {{0, 125, 1 | KF_L, 0, 0}, {1800, 78, 1 | KF_L, 0, 0}, {2000, 78, KF_L, 0, 0}, {3200, 78, KF_L, 0, 0}, {3800, 58, 1 | KF_L, 0, 0}, {4000, 58, KF_L, 0, 0}, {6000, 58, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  Box k = person(SPR_KIT_KID, X(30), S.gy, false, IN(2000, 2200) ? 4 : 0);
  if (S.t > 3800 && !done) p_gear(b.x + 6, b.y + 44, 6);
  if (done) { p_gear(X(30) + 26, S.gy - 4, 4); p_gear(X(30) + 36, S.gy - 3, 3); }
  if (IN(800, 2000)) p_word(X(50), S.top + 12, "37 PIECES!");
  if (IN(2000, 3200)) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_ASK); }
  if (IN(4400, 5200)) p_word(X(26), S.top + 12, blink(400) ? "TOCK" : "TICK");
  if (S.t > 3200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (S.t > 5200) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_ASK);
  say(300, 2400, "KIT TOOK THE|CLOCK APART.");
  say(2400, 4400, "GRANDPA ISN'T|ANGRY.");
  say(4400, TL, "TWO PIECES|LEFT OVER.");
}

// --- AGE 70: Leo takes Ada to the sea. Neither has seen it. A wave fills his shoes. No clocks, for once.
static void st_sea(void) {
  place(PL_SEA);
  static const Key L[] = {{0, -40, 1 | KF_R, 0, 0}, {1600, 40, 1 | KF_R, 0, 0}, {1800, 40, KF_R, 0, 0}, {6000, 40, KF_R, 0, 0}};
  static const Key A[] = {{0, -70, 1 | KF_R, 0, 0}, {1800, 64, 1 | KF_R, 0, 0}, {2000, 64, KF_L, 0, 0}, {6000, 64, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  Box a = TRACK(SPR_ADA_76, A);
  if (IN(3200, 4400)) {  // the wave runs up the sand over their feet
    int h = a_hop(P(3200, 4400), 22);
    g_rect(0, S.gy - h, S.W, h + 12, HX(0x0055AA)); g_rect(0, S.gy - h - 2, S.W, 3, C_WHITE);
    p_word(X(52), S.top + 12, "SPLASH!");
    for (int i = 0; i < 8; i++) g_rect(X(52) + (i - 4) * 9, S.gy - 16 - a_hop(P(3200, 4000), 12 + (i & 3) * 6), 3, 3, C_WHITE);
  }
  if (IN(1800, 3200)) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_BANG); }
  if (IN(4400, 5200)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_WATCH);
  if (S.t > 5200) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_HEART); }
  say(400, 1800, "THE SEA.|FIRST TIME.");
  say(1800, 3200, "SO MUCH|WATER.");
  say(3200, 4400, "MOST OF IT|IN HIS SHOES.");
  say(4400, TL, "NO CLOCKS.|FOR ONCE.");
}

// --- AGE 72: a heart scare. The doctor is very clear: no more cake. At home Ada is even clearer.
static void st_heart(void) {
  if (S.t < 3000) {
    place(PL_HOSPITAL);
    p_monitor(X(14), S.gy - 64, IN(300, 1200));
    Box b = person(-1, X(46), S.gy, false, 0);
    p_bed(X(46));
    static const Key D[] = {{0, 125, 1 | KF_L, 0, 0}, {800, 125, 1 | KF_L, 0, 0}, {1400, 84, 1 | KF_L, 0, 0}, {1600, 84, KF_L, 0, 0}, {6000, 84, KF_L, 0, 0}};
    TRACK(SPR_DOCTOR, D);
    if (IN(300, 1400)) p_word(X(30), S.top + 12, "BEEP! BEEP!");
    if (S.t > 1600) p_bubble(X(84) + 2, S.gy - 76, B_NOCAKE);
    if (S.t > 2200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  } else {
    place(PL_HOME);
    Box b = person(-1, X(26), S.gy, false, 0);
    person(SPR_ADA_76, X(76), S.gy, true, IN(4400, 4700) ? 4 : 0);
    p_table(X(52), (X(66) - X(38)) / 2);
    int cx = S.t < 3800 ? X(56) : S.t < 4400 ? lerp(X(56), X(44), E(3800, 4400)) : lerp(X(44), X(62), E(4400, 4800));
    if (S.t < 4800) p_cake(cx, S.gy - 32);
    else p_apple(X(44), S.gy - 38);
    if (IN(3000, 4400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_CAKE);
    if (S.t > 4400) p_bubble(X(76) + 2, S.gy - 76, B_NOCAKE);
    if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  }
  say(300, 1400, "HEART SCARE.");
  say(1400, 3000, "THE DOCTOR|WAS VERY|CLEAR.");
  say(3000, 4400, "ONE LITTLE|SLICE...?");
  say(4400, TL, "ADA WAS|CLEARER.");
}

// --- AGE 74: fishing with Kit at the pond. A big bite pulls Leo in. 64 years on: same pond, same splash.
static void st_same_pond(void) {
  place(PL_POND);
  int32_t u = P(2400, 3000);
  int wet = S.t > 3000;
  int lx = lerp(X(40), X(70), u);
  Box k = person(SPR_KIT_TEEN, X(16), S.gy, false, S.t > 4400 && blink(220) ? 4 : 0);
  Box b = person(-1, lx, wet ? S.gy + 26 : S.gy, false, a_hop(u, 18) + (IN(1600, 2400) && blink(120) ? 2 : 0));
  if (wet) {
    g_rect(X(58) + 2, S.gy - 8, S.W, S.H - S.gy + 8, HX(0x0055AA));
    for (int i = 0; i < 3; i++) g_rect(X(60) + i * 26 + sn(800, 3), S.gy - 2 + i * 5, 10, 1, HX(0x55AAFF));
  }
  if (S.t < 2400) p_rod(b.x + b.w - 4, b.y + 40, X(84), S.gy - 56 + (IN(1600, 2400) ? 10 : 0));
  if (IN(1600, 2400)) p_word(X(70), S.top + 12, "A BITE!");
  if (IN(3000, 3900)) {
    p_word(lx, S.gy - 90, "SPLASH!");
    for (int i = 0; i < 8; i++) g_rect(lx + (i - 4) * 9, S.gy - 20 - a_hop(P(3000, 3800), 14 + (i & 3) * 6), 3, 3, C_WHITE);
  }
  if (IN(3000, 4400)) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_BANG);
  if (S.t > 4400) {  // he comes up with the rod still in his hand and the fish on the end of the line
    int tx = b.x + b.w + 22, ty = b.y - 20;
    g_line(b.x + b.w - 4, b.y + 30, tx, ty, K); g_line(b.x + b.w - 3, b.y + 30, tx + 1, ty, HX(0xAA5500));
    p_fish(tx, ty + 36 + sn(300, 2)); p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART);
  }
  say(400, 1600, "FISHING|WITH KIT.");
  say(1600, 3000, "A BIG ONE!");
  say(3000, TL, "64 YEARS ON:|SAME POND,|SAME SPLASH.");
}

// --- AGE 75: Kit wants to learn. His first repair at Leo's bench. Leo nods once, like Mr. Hora. Then again.
static void st_kit_bench(void) {
  place(PL_GARAGE);
  int nod = (S.t > 3600 && S.t < 4200) || (S.t > 4800 && blink(200)) ? 2 : 0;
  Box l = person(-1, X(76), S.gy, true, -nod);
  p_bar(X(58), S.W + 4);
  static const Key K2[] = {{0, -45, 1 | KF_R, 0, 0}, {1800, 38, 1, 0, 0}, {2000, 38, KF_R, 0, 0}, {4800, 38, KF_R, 0, 0}, {5100, 38, KF_R, 0, 12}, {5400, 38, KF_R, 0, 0}, {6000, 38, KF_R, 0, 0}};
  Box k = TRACK(SPR_KIT_TEEN, K2);
  int wx = X(62), wy = S.gy - 40;
  if (S.t > 1900) p_watch(wx, wy);
  if (IN(2000, 3000)) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_SCREW);
  if (IN(3000, 4400)) p_word(X(50), S.top + 12, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4800) p_bubble(l.x + l.w / 2 + 2, S.gy - 76, B_HEART);
  say(400, 2000, "KIT WANTS|TO LEARN.");
  say(2000, 3600, "HIS FIRST|REPAIR.");
  say(3600, 4800, "LEO NODDED.|ONCE.");
  say(4800, TL, "THEN AGAIN.|AND AGAIN.");
}

// --- small, 61-75: his prize marrow, the biggest in town. Ada's verdict: marrow soup, all week.
static void st_marrow(void) {
  int ada = S.age < 65 ? SPR_ADA_50 : SPR_ADA_76;
  person(ada, X(80), S.gy, true, 0);
  static const Key L[] = {{0, -40, 1 | KF_R, 0, 0}, {1800, 40, 1 | KF_R, 0, 0}, {2000, 40, KF_R, 0, 0}, {2400, 40, KF_R, 0, 10}, {2800, 40, KF_R, 0, 0}, {6000, 40, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  p_marrow(b.x + b.w / 2 + 6, b.y + 46);
  if (IN(2000, 3800)) p_word(X(32), S.top + 12, "1ST PRIZE!");
  if (IN(2400, 4200)) p_bubble(X(80) + 2, S.gy - 76, B_ASK);
  if (S.t > 4200) p_bubble(X(80) + 2, S.gy - 76, B_HEART);
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2000, "HIS PRIZE|MARROW.");
  say(2000, 4200, "BIGGEST IN|TOWN.");
  say(4200, TL, "MARROW SOUP.|ALL WEEK.");
}

// --- small, 64-75: where are my glasses? On his head. Second time today.
static void st_lost_glasses(void) {
  place(PL_HOME);
  int ada = S.age < 65 ? SPR_ADA_50 : SPR_ADA_76;
  int found = S.t > 3800;
  Box b = person(found ? -1 : SPR_LEO_68_UP, X(36), S.gy, S.t < 2600 && blink(500), S.t < 2600 && blink(150) ? 2 : 0);
  person(ada, X(76), S.gy, true, IN(2600, 3800) && blink(200) ? 3 : 0);
  if (S.t < 2600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_GLASSES);
  if (IN(2600, 3800)) p_word(X(76), S.top + 12, "HA HA!");
  if (IN(2600, 3800)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(300, 2600, "WHERE ARE|MY GLASSES?");
  say(2600, 4200, "ON HIS|HEAD.");
  say(4200, TL, "SECOND TIME|TODAY.");
}


// ======================================================================== 76-87: old age and the last day
// --- AGE 76: the keys are in the fridge. They laugh. The doctor doesn't.
static void st_keys(void) {
  place(PL_HOME);
  int open = S.t > 2000;
  p_fridge(X(80), open);
  Box b = person(-1, X(28), S.gy, S.t < 2000 && blink(500), IN(2600, 3800) && blink(200) ? 3 : 0);
  person(SPR_ADA_76, X(56), S.gy, false, IN(2600, 3800) && !blink(200) ? 3 : 0);
  if (S.t < 2000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (IN(2000, 2600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (IN(2600, 3800)) p_word(X(44), S.top + 12, "HA HA!");
  if (S.t > 4200) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR); p_bubble(X(56) + 2, S.gy - 76, B_ASK); }
  say(300, 2000, "WHERE ARE|THE KEYS?");
  say(2000, 3800, "IN THE|FRIDGE.");
  say(3800, TL, "THEY LAUGHED.|THE DOCTOR|DIDN'T.");
}

// --- AGE 78: Ada forgets his name, but not the dance. She still leads.
static void st_still_leads(void) {
  place(PL_DANCE);
  int dance = S.t > 2400;
  int sway = dance ? sn(1200, 10) : 0;
  Box b = person(-1, X(38) + sway, S.gy, false, dance ? a_hop((S.tr) % 600 * 109, 5) : 0);
  person(SPR_ADA_76, X(60) + sway, S.gy, true, dance ? a_hop((S.tr + 300) % 600 * 109, 6) : 0);
  if (dance) { p_notes(X(16), S.gy - 30); p_notes(X(84), S.gy - 40); }
  if (S.t < 1600) p_word(X(56), S.top + 12, "WHO ARE YOU?");
  if (IN(1600, 2400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (S.t > 4400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(X(60) + sway + 2, S.gy - 76, B_HEART); }
  say(400, 2400, "SHE FORGOT|HIS NAME.");
  say(2400, 4200, "NOT THE|DANCE.");
  say(4200, TL, "SHE STILL|LEADS.");
}

// --- AGE 79: Ada dies. He touches their heart on the tree. At home he stops the kitchen clock. So quiet.
static void st_goodbye_ada(void) {
  if (S.t < 2800) {
    int far = S.tree_x > S.W / 2, side = far ? -1 : 1, gx = S.tree_x + side * 36;
    p_grave(gx, "ADA");
    p_heart(gx, S.gy - 52 - (S.tr / 40) % 20, C_RED);
    Box b = person(-1, lerp(far ? -30 : S.W + 30, gx + side * 40, E(0, 1600)), S.gy, !far, 0);
    if (S.t > 1600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  } else {
    place(PL_HOME);
    Box b = person(-1, X(34), S.gy, false, 0);
    p_pocket(X(74), S.top + 30, 9, 40, 0);
    if (S.t < 3600) p_word(X(40), S.top + 12, blink(400) ? "TOCK" : "TICK");
    if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  }
  say(400, 2800, "ADA DIED.|GOODBYE, ADA.");
  say(2800, 4400, "HE STOPPED|THE CLOCK.");
  say(4400, TL, "THE KITCHEN|IS SO QUIET.");
}

// --- AGE 80: the first year alone. He talks to the tree, a hand on their heart. Both creak.
static void st_creak(void) {
  Box b = person(-1, lerp(-30, S.tree_x - 26, E(0, 1600)), S.gy, false, IN(3600, 4000) ? a_hop(P(3600, 4000), 4) : 0);
  if (IN(1600, 2400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (IN(2400, 3400)) p_word(S.tree_x + 10, S.top + 12, "CREAK!");
  if (IN(3600, 4600)) p_word(b.x + b.w / 2, S.top + 12, "CRACK!");
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "HE TALKS TO|THE TREE.");
  say(2400, 3600, "THE TREE IS|80 TOO.");
  say(3600, TL, "THEY BOTH|CREAK.");
}

// --- AGE 81: Vera from next door brings soup. It tastes like Ada's. Ada taught her, years ago.
static void st_vera(void) {
  place(PL_HOME);
  Box b = person(-1, X(26), S.gy, false, IN(2400, 2700) ? 4 : 0);
  static const Key V[] = {{0, 125, 1 | KF_L, 0, 0}, {1800, 72, 1 | KF_L, 0, 0}, {2000, 72, KF_L, 0, 0}, {6000, 72, KF_L, 0, 0}};
  Box v = TRACK(SPR_VERA, V);
  p_table(X(48), (X(60) - X(36)) / 2);
  if (S.t < 2000) p_bowl(v.x + 2, v.y + 44, 1); else p_bowl(X(46), S.gy - 32, 1);
  if (IN(2400, 3800)) p_word(X(48), S.top + 12, "ADA'S SOUP?!");
  if (S.t > 4200) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR); p_bubble(v.x + v.w / 2 + 2, v.y - 2, B_HEART); }
  say(400, 2400, "VERA FROM|NEXT DOOR.");
  say(2400, 4000, "IT'S ADA'S|RECIPE?!");
  say(4000, TL, "ADA TAUGHT|HER. YEARS|AGO.");
}

// --- AGE 82: Kit gives him a watch with a screen. It doesn't tick. He wears it every day.
static void st_smartwatch(void) {
  static const Key K2[] = {{0, 130, 1 | KF_L, 0, 0}, {1800, 72, 1 | KF_L, 0, 0}, {2000, 72, KF_L, 0, 0}, {6000, 72, KF_L, 0, 0}};
  Box k = TRACK(SPR_KIT, K2);
  Box b = person(-1, X(30), S.gy, false, S.t > 4600 && S.t < 5000 ? a_hop(P(4600, 5000), 8) : 0);
  if (S.t < 2000) { g_rect(k.x - 8, k.y + 36, 12, 10, K); g_rect(k.x - 7, k.y + 37, 10, 8, HX(0xFF0000)); g_rect(k.x - 3, k.y + 37, 2, 8, HX(0xFFFF00)); }
  if (IN(2000, 4600)) p_smart(X(50), S.top + 40);
  if (IN(2600, 4200)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "KIT'S GIFT.");
  say(2400, 4400, "IT DOESN'T|TICK.");
  say(4400, TL, "HE WEARS IT|EVERY DAY.");
}

// --- AGE 84: Nina's wedding. She carves her heart below L + A. One dance with Grandpa. Then a bench.
static void st_nina_wedding(void) {
  int bx = S.tree_x + (S.rnd ? 50 : -46);
  int sit = S.t > 4400, dance = IN(2600, 4400);
  int nx = dance ? X(50) + 12 : S.tree_x + (S.rnd ? -26 : 26);
  person(SPR_NINA_BRIDE, nx, S.gy, true, dance ? a_hop((S.tr + 300) % 600 * 109, 6) : 0);
  Box b = person(sit ? SPR_LEO_85_SIT : -1, sit ? bx : dance ? X(50) - 12 : X(50), sit ? S.gy - 4 : S.gy, false, dance ? a_hop(S.tr % 600 * 109, 4) : 0);
  if (IN(1000, 2600)) for (int k = 0; k < 2; k++) if (blink(150 + k * 50)) p_ring(S.tree_x - 2 + k * 6, S.gy - 22 - k * 4, HX(0xFFFF00));
  if (dance) p_notes(X(50), S.gy - 50);
  p_petals(16, 5);
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 1200, "NINA'S|WEDDING.");
  say(1200, 2600, "SHE CARVES|HER HEART.");
  say(2600, 4400, "ONE DANCE|WITH GRANDPA.");
  say(4400, TL, "THEN A|BENCH.");
}

// --- AGE 86: Kit has his own shop now. Leo gives him Dad's pocket watch. Keep it wound, kid.
static void st_keep_wound(void) {
  place(PL_WORKSHOP);
  p_sign(X(50), S.top + 6, "KIT'S REPAIRS");
  Box k = person(SPR_KIT, X(82), S.gy, true, S.t > 4400 && S.t < 4800 ? a_hop(P(4400, 4800), 6) : 0);
  p_bar(X(60), S.W + 4);
  static const Key L[] = {{0, -40, 1 | KF_R, 0, 0}, {1800, 28, 1 | KF_R, 0, 0}, {2000, 28, KF_R, 0, 0}, {6000, 28, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  int lhx = b.x + b.w - 2, lhy = b.y + 40, khx = k.x + 2, khy = k.y + 40;
  int32_t u = E(2000, 2800);
  int wx = lerp(lhx, khx, u), wy = lerp(lhy, khy, u) - a_hop(u, 10);
  g_line(wx, wy - 6, wx - 6, wy + 6, HX(0xFFAA00));  // the chain
  g_disc(wx, wy, 11, WH); g_disc(wx, wy, 9, K); g_disc(wx, wy, 8, HX(0xFFAA00)); g_disc(wx, wy, 5, C_WHITE); g_rect(wx, wy - 4, 1, 4, K); g_rect(wx, wy, 4, 1, K);  // white halo: it stands out from the wall of clocks
  if (IN(2000, 3000)) p_word(X(50), S.top + 28, "DAD'S WATCH");
  if (IN(3000, 4600)) { p_pocket(X(50), S.top + 78, S.minute / 60, S.minute % 60, 1); p_word(X(50), S.top + 26, blink(400) ? "TOCK" : "TICK"); }
  if (S.t > 4600) { p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 2000, "KIT'S OWN|SHOP.");
  say(2000, 4000, "LEO GIVES HIM|DAD'S WATCH.");
  say(4000, TL, "KEEP IT|WOUND, KID.");
}

// --- AGE 87, morning: he makes tea. Two cups, out of habit. He drinks hers too.
static void st_two_cups(void) {
  place(PL_HOME);
  p_chair(X(70), 0);
  Box b = person(-1, X(30), S.gy, false, 0);
  p_table(X(50), (X(64) - X(36)) / 2);
  for (int k = 0; k < 2; k++) if (S.t > 1200 + k * 800) { int cx = X(44) + k * 18; g_rect(cx - 5, S.gy - 42, 10, 10, K); g_rect(cx - 4, S.gy - 41, 8, 8, C_RED); g_rect(cx + 5, S.gy - 39, 3, 4, K); }
  if (IN(2600, 4200)) p_bubble(X(70) - 2, S.gy - 66, B_HEART);
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (IN(4400, 5400)) p_word(X(50), S.top + 12, "SLURP.");
  say(400, 2600, "MORNING TEA.");
  say(2600, 4400, "TWO CUPS.|OLD HABIT.");
  say(4400, TL, "HE DRINKS|HERS TOO.");
}

// --- AGE 87, midday: the whole family under the apple tree, and the sun. Kit's news: a baby.
static void st_everyone(void) {
  g_disc(X(86), S.top + 18, 13, HX(0xFFAA00)); g_disc(X(86), S.top + 18, 11, HX(0xFFFF00));
  person(SPR_EVA, X(32), S.gy, true, 0);
  person(SPR_TOM, X(52), S.gy, true, 0);
  Box k = person(SPR_KIT, X(74), S.gy, true, IN(2600, 3200) ? a_hop(P(2600, 3200), 10) : 0);
  Box b = person(-1, X(10), S.gy, false, IN(3200, 3600) ? 3 : 0);
  if (IN(2600, 4200)) p_word(X(60), S.top + 12, "A BABY!");
  if (S.t > 3200) for (int i = 0; i < 3; i++) { int ph = (S.tr + i * 500) % 1500; p_heart(X(30) + i * 22, S.gy - 80 - ph / 40, i == 1 ? C_RED : C_PINK); }
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 1600, "EVERYONE|CAME.");
  say(1600, 2600, "EVEN THE|SUN.");
  say(2600, TL, "KIT'S NEWS:|A BABY!");
}

// --- AGE 87, afternoon: alone at the tree, a hand on the heart the bark has stretched wide over 62 years.
static void st_grew(void) {
  int hx = S.tree_x - 2, hy = S.gy - 36;
  Box b = person(-1, lerp(-30, S.tree_x - 26, E(0, 1800)), S.gy, false, 0);
  if (S.t > 1800) p_closeup(S.rnd ? S.tree_x + 22 : S.W - 30, S.top + 19, 6, hx + 3, hy);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2000, "ALONE AT|THE TREE.");
  say(2000, TL, "THE HEART|GREW WITH|THE TREE.");
}

// --- AGE 87, evening: he sits on the bench as the blossom falls and dozes off.
static void st_dozes(void) {
  int bx = S.tree_x + (S.rnd ? 50 : -46);
  Box b = person(SPR_LEO_85_SIT, bx, S.gy - 4, false, 0);
  p_petals(24, 9);
  if (S.t > 2600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  say(400, 2600, "A LONG|GOOD DAY.");
  say(2600, TL, "HE DOZES OFF|IN THE|BLOSSOM.");
}

// --- AGE 87, late: the bench is empty. His cane leans on the tree. Absence, never death.
static void st_empty_bench(void) {
  p_cane(S.tree_x + (S.rnd ? 66 : -30));
  p_petals(12, 11);
  say(1200, TL, "LEO.|AGE 0-87.");
}

// --- small, 80-86: the third nap of the day, on the bench in the sun. A bird lands on his head.
static void st_bench_nap(void) {
  int bx = S.tree_x + (S.rnd ? 50 : -46);
  Box b = person(SPR_LEO_85_SIT, bx, S.gy - 4, false, 0);
  int by = S.t < 2400 ? lerp(S.top + 10, b.y + 3, E(1200, 2400)) : b.y + 3;  // sits right on his head
  int fx = S.t < 2400 ? lerp(S.W, b.x + b.w / 2, E(1200, 2400)) : b.x + b.w / 2;
  if (S.t > 1200) p_bird(fx, by, S.t < 2400 && blink(120));
  p_bubble(b.x + b.w / 2 + 14, b.y - 2, B_SLEEP);
  say(400, 2400, "THIRD NAP|TODAY.");
  say(2400, TL, "A BIRD|MOVED IN.");
}

// --- small, 82-86: cards with Vera on the bench. Vera wins again. He lets her, he says.
static void st_cards(void) {
  Box b = person(-1, X(30), S.gy, false, 0);
  Box v = person(SPR_VERA, X(66), S.gy, true, IN(2600, 3200) ? a_hop(P(2600, 3200), 10) : 0);
  p_table(X(48), (X(56) - X(40)) / 2);
  for (int k = 0; k < 3; k++) { int cx = X(42) + k * 7; g_rect(cx, S.gy - 38, 6, 8, K); g_rect(cx + 1, S.gy - 37, 4, 6, k == 1 ? HX(0xFF0000) : C_WHITE); }
  if (IN(2600, 4000)) p_word(X(66), S.top + 12, "I WIN!");
  if (IN(2600, 4000)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2600, "CARDS WITH|VERA.");
  say(2600, 4200, "VERA WINS|AGAIN.");
  say(4200, TL, "HE LETS HER.|HE SAYS.");
}


// ======================================================================== after his last day (age stays 87)
// --- day 88: the funeral under the tree. His cane and flowers on the bench. Kit winds Dad's watch. Tick.
static void st_funeral(void) {
  int bx = S.tree_x + (S.rnd ? 50 : -46);
  p_cane(bx + 16);
  p_flowers(bx, S.gy - 18);
  person(SPR_EVA, X(28), S.gy, false, 0);
  person(SPR_TOM, X(48), S.gy, false, 0);
  Box k = person(SPR_KIT, X(66), S.gy, true, 0);
  if (S.t < 2400) p_bubble(X(28) + 2, S.gy - 76, B_TEAR);
  if (IN(2400, 4400)) p_pocket(X(84), S.top + 40, S.minute / 60, S.minute % 60, 0);
  if (IN(3200, 4600)) p_word(X(26), S.top + 12, blink(400) ? "TOCK" : "TICK");
  if (S.t > 4400) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART);
  p_petals(10, 13);
  say(400, 2400, "GOODBYE,|GRANDPA.");
  say(2400, 4400, "KIT WINDS|HIS WATCH.");
  say(4400, TL, "IT KEEPS|TICKING.");
}

// --- day 89: Kit's baby is born. Kit plants a sapling beside the old tree. Hello, world.
static void st_sapling(void) {
  int sx = S.tree_x + (S.rnd ? 84 : -84);
  int h = S.t < 2400 ? 0 : lerp(4, 14, E(2400, 3400));
  if (h) p_sapling(sx, h);
  int kx = sx + (S.rnd ? -26 : 26);
  Box m = person(SPR_MIA_BABY, kx + (S.rnd ? -36 : 36), S.gy, !S.rnd, 0);
  Box k = person(SPR_KIT, kx, S.gy, !S.rnd, IN(3400, 3800) ? a_hop(P(3400, 3800), 10) : 0);
  if (IN(800, 2400)) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  if (IN(2400, 3400)) p_word(sx, S.top + 12, "DIG, DIG.");
  if (S.t > 3600) for (int i = 0; i < 3; i++) { int ph = (S.tr + i * 500) % 1500; p_heart(m.x + m.w / 2 + (i - 1) * 12, m.y - 4 - ph / 30, i == 1 ? C_RED : C_PINK); }
  if (S.t > 4400) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART);
  say(400, 2400, "KIT'S BABY|IS BORN.");
  say(2400, 4200, "A NEW TREE|BY THE OLD|ONE.");
  say(4200, TL, "HELLO,|WORLD.");
}


// ======================================================================== seasons: Leo's months pass inside the day
// Small stories that play across many years: S.mate is who stands by him, S.kid the child of that time.
// --- winter: a snowman. With Dad when he is small, later with his kids and grandkids. It gets a moustache.
static void st_snowman(void) {
  int far = S.tree_x > S.W / 2;
  int sx = far ? X(32) : X(68);
  int helper = S.age < 13 || S.kid == NONE ? S.mate : S.kid;
  Box b = person(-1, sx + (far ? -26 : 26), S.gy, !far, 0);
  person(helper, sx + (far ? 30 : -30), S.gy, far, S.t > 4200 && blink(250) ? 3 : 0);
  p_snowman(sx, S.t < 600 ? 0 : S.t < 1400 ? 1 : S.t < 2200 ? 2 : S.t < 2800 ? 3 : 4, S.t > 3600);
  if (IN(3000, 3600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 3600, "A SNOWMAN.");
  say(3600, TL, S.age < 13 ? "IT LOOKS|LIKE DAD." : S.age < 57 ? "IT LOOKS|LIKE LEO." : "IT LOOKS|LIKE GRANDPA.");
}

// --- winter: a snowball at the apple tree. The tree drops all its snow on him.
static void st_snowball(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 70;
  Box b = person(-1, lx, S.gy, dir < 0, IN(1200, 1500) ? 4 : 0);
  if (IN(1400, 2200)) { int bx = lerp(lx + dir * 14, S.tree_x, P(1400, 2200)), by = S.gy - 50 - a_hop(P(1400, 2200), 30); g_disc(bx, by, 4, K); g_disc(bx, by, 3, C_WHITE); }
  if (IN(2200, 3000)) p_word(S.tree_x, S.top + 12, "THWACK!");
  if (S.t > 3000) { int y = lerp(S.tree_top, b.y + 8, E(3000, 3600)); for (int k = 0; k < 5; k++) { g_disc(lx - 12 + k * 6, y - (k & 1) * 6, 8, K); g_disc(lx - 12 + k * 6, y - (k & 1) * 6, 7, C_WHITE); } }
  if (S.t > 4000) p_bubble(b.x + b.w / 2 + 14, b.y - 8, B_BANG);
  say(400, 2200, "A SNOWBALL!");
  say(2200, TL, "THE TREE|STRIKES BACK.");
}

// --- winter: the Christmas tree. As a boy he eats the chocolates off it; grown up, it is always too tall.
static void st_xmas(void) {
  place(PL_HOME);
  int kid = S.age < 13;
  p_xmas(X(66), !kid && S.t > 2600);
  Box b = person(-1, X(36), S.gy, false, kid && IN(2600, 4000) && blink(200) ? 2 : 0);
  if (kid) { person(S.mate, X(90), S.gy, true, 0); if (IN(2600, 4200)) p_word(X(40), S.top + 12, "CHOMP!"); if (S.t > 4200) p_bubble(X(90) - 4, S.gy - 76, B_ASK); }
  else { if (IN(2600, 3600)) p_word(X(66), S.top + 12, "CRUNCH!"); if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK); }
  say(400, 2600, kid ? "DECORATING|THE TREE." : "THE CHRISTMAS|TREE.");
  say(2600, TL, kid ? "ONE FOR THE|TREE, TWO|FOR LEO." : "A BIT TOO|TALL. AGAIN.");
}

// --- winter: sledging. Whoever pulls the sled slips.
static void st_sled(void) {
  int kid = S.age < 13;
  int rider = kid ? -1 : S.kid != NONE ? S.kid : S.mate;
  int puller = kid ? S.mate : -1;
  int x = S.t < 2600 ? lerp(X(-10), X(40), P(0, 2600)) : X(40);
  int slip = S.t > 2600;
  Box p = person(puller, x + 44, slip ? S.gy + 12 : S.gy, false, !slip && blink(180) ? 2 : 0);
  person(rider, x, S.gy - 8, false, 0);
  p_sled(x, S.gy - 10);
  g_line(x + 18, S.gy - 6, p.x + 10, p.y + 40, K);
  if (IN(2600, 3600)) p_word(x + 44, S.top + 12, "WHOOPS!");
  if (S.t > 3600) p_bubble(p.x + p.w / 2 + 2, p.y - 2, B_STORM);
  say(400, 2600, "SLEDGING.");
  say(2600, TL, kid ? "DAD PULLS.|DAD SLIPS." : "LEO PULLS.|LEO SLIPS.");
}

// --- spring: a kite. The apple tree catches it. The tree wins again.
static void st_kite(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 74;
  Box b = person(-1, lx, S.gy, dir < 0, S.t < 2400 ? a_hop((S.tr % 700) * 93, 3) : 0);
  if (S.kid != NONE && S.age >= 13) person(S.kid, lx - dir * 32, S.gy, dir < 0, 0);
  int kx = S.t < 2400 ? lx + dir * 20 + sn(1500, 14) : lerp(lx + dir * 20, S.tree_x, E(2400, 3400));
  int ky = S.t < 2400 ? S.top + 26 + sn(1100, 6) : lerp(S.top + 26, S.tree_top + 30, E(2400, 3400));
  p_kite(kx, ky, b.x + b.w / 2 + dir * 10, b.y + 36);
  if (IN(2800, 3800)) p_word(lx, S.top + 12, "SNAG!");
  if (S.t > 3800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 2600, "A WINDY DAY.|A KITE.");
  say(2600, TL, "THE TREE|WINS AGAIN.");
}

// --- spring: he smells the blossom. ACHOO. The blossom flies everywhere.
static void st_achoo(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 30;
  Box b = person(-1, lx, S.gy, dir < 0, IN(2400, 2700) ? 6 : 0);
  if (IN(800, 2400)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TULIP);
  if (IN(2400, 3600)) p_word(lx, S.top + 12, "ACHOO!");
  if (S.t > 2400) p_petals(44, 21);
  if (S.t > 3800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2400, "THE BLOSSOM|SMELLS SO|GOOD...");
  say(2400, TL, "BLESS YOU.");
}

// --- spring: he sows carrots. A bird follows him and eats every seed.
static void st_seeds(void) {
  static const Key L[] = {{0, 10, 1 | KF_R, 0, 0}, {3400, 74, 1 | KF_R, 0, 0}, {3600, 74, KF_L, 0, 0}, {6000, 74, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  int bx = S.t < 1000 ? -20 : lerp(X(4), X(72) - 30, P(1000, 4400));
  for (int k = 0; k < 7; k++) { int sx = X(14) + k * (X(70) - X(10)) / 7; if (sx < b.x + b.w / 2 && sx > bx + 8) { g_rect(sx - 3, S.gy - 6, 6, 6, K); g_rect(sx - 2, S.gy - 5, 4, 4, HX(0xFFFF55)); } }
  p_bird(bx, S.gy - 8, blink(200));
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 2600, "HE SOWS|CARROTS.");
  say(2600, TL, "THE BIRD|SAYS THANKS.");
}

// --- spring/autumn: a puddle. One jumps in, the other gets soaked.
static void st_puddle(void) {
  int jumper = S.age >= 13 && S.kid != NONE ? S.kid : -1;
  int victim = jumper == -1 ? S.mate : -1;
  g_rect(X(50) - 24, S.gy - 5, 48, 7, K); g_rect(X(50) - 22, S.gy - 4, 44, 5, HX(0x55AAFF));
  static const Key J[] = {{0, 22, KF_R, 0, 0}, {1800, 22, KF_R, 0, 0}, {2400, 50, 1 | KF_R, 0, 24}, {6000, 50, KF_R, 0, 0}};
  TRACK(jumper, J);
  Box v = person(victim, X(80), S.gy, true, 0);
  if (IN(2400, 3400)) { p_word(X(50), S.top + 12, "SPLOOSH!"); for (int i = 0; i < 8; i++) g_rect(X(50) - 28 + i * 8, S.gy - 14 - a_hop(P(2400, 3200), 20 + (i & 3) * 10), 4, 4, HX(0x55AAFF)); }
  if (S.t > 3400) p_bubble(v.x + v.w / 2 + 2, v.y - 2, B_STORM);
  say(400, 2400, "A PUDDLE.");
  say(2400, TL, jumper == -1 && S.age < 13 ? "DAD GOT|SOAKED." : jumper == -1 ? "GUESS WHO|GOT SOAKED." : "LEO GOT|SOAKED.");
}

// --- summer: the hose stops. He looks into it. It starts again.
static void st_hose(void) {
  int far = S.tree_x > S.W / 2;
  int dir = far ? 1 : -1;
  int lx = far ? X(30) : X(70);
  int look = IN(1800, 3400), wet = S.t > 3400;
  Box b = person(-1, lx, S.gy, !far, IN(3400, 3700) ? 6 : 0);
  int hx = b.x + b.w / 2 + dir * (look || wet ? 12 : 20), hy = b.y + (look || wet ? 12 : 26);  // held out at chest height; then up to his eye
  int fx = b.x + b.w / 2 + dir * 74;  // the flower bed he waters
  for (int k = 0; k < 3; k++) { int x = fx - 12 + k * 12; g_rect(x, S.gy - 16, 2, 16, HX(0x005500)); g_rect(x - 3, S.gy - 22, 8, 7, K); g_rect(x - 2, S.gy - 21, 6, 5, HX(0xFF5555)); }
  int kx = b.x + b.w / 2 - dir * 4, tx = far ? -10 : S.W + 10;  // the hose: hand, down behind him, back to the tap off-screen
  for (int k = 0; k < 3; k++) { int c = k == 1 ? HX(0x00AA00) : K; g_line(hx, hy + 2 + k, kx, b.y + 30 + k, c); g_line(kx, b.y + 30 + k, tx, S.gy - 3 + k, c); }
  g_rect(hx - 4, hy - 2, 9, 6, K); g_rect(hx - 3, hy - 1, 7, 4, HX(0x00AA00));
  if (S.t < 1600) for (int k = 0; k < 8; k++) { int u = ((S.tr / 20 + k * 11) % 66) * 993; g_rect(hx + dir * a_m16(66, u), hy - a_hop(u, 18) + a_m16(S.gy - 24 - hy, u), 3, 3, HX(0x55AAFF)); }
  if (wet) for (int k = 0; k < 10; k++) { int u = ((S.tr / 15 + k * 7) % 40) * 1638; g_rect(hx - dir * a_m16(18 + k * 2, u), hy - a_hop(u, 14) + a_m16(k * 3, u), 4, 4, HX(0x55AAFF)); }  // right in his face
  if (look) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (wet) p_word(lx, S.top + 12, "SPLOOSH!");
  say(400, 1800, "WATERING THE|FLOWERS.");
  say(1800, 3400, "IT STOPPED?");
  say(3400, TL, "IT STARTED|AGAIN.");
}

// --- summer: a wasp. Leo panics. The wasp lands on the calm one.
static void st_wasp(void) {
  int panic = IN(1600, 3800);
  Box b = person(-1, X(34) + (panic ? sn(500, 14) : 0), S.gy, panic && blink(250), panic ? a_hop((S.tr % 400) * 163, 8) : 0);
  Box m = person(S.mate, X(74), S.gy, true, 0);
  int wx = S.t < 3800 ? b.x + b.w / 2 + sn(600, 24) : lerp(b.x + b.w / 2, m.x + m.w / 2, E(3800, 4400));
  int wy = S.t < 3800 ? b.y - 12 + sn(450, 6) : lerp(b.y - 12, m.y - 4, E(3800, 4400));
  g_rect(wx - 8, wy - 5, 17, 11, K); g_rect(wx - 7, wy - 4, 4, 9, HX(0xFFFF00)); g_rect(wx - 1, wy - 4, 4, 9, HX(0xFFFF00)); g_rect(wx + 5, wy - 2, 3, 5, HX(0xFFFF00)); g_rect(wx - 4, wy - 13 + (blink(50) ? 2 : 0), 8, 7, C_WHITE);
  if (IN(800, 3800)) p_word(X(50), S.top + 12, "BZZZ!");
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 1600, "A WASP.");
  say(1600, 3800, "LEO: PANIC.");
  say(3800, TL, "THE WASP:|CALM.");
}

// --- summer: the hammock. Bliss, for two seconds.
static void st_hammock(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int a = dir > 0 ? S.tree_x - 96 : S.tree_x + 10, c = a + 86;
  int in = IN(1600, 3000);
  if (!in) p_hammock(a, c, 0);
  Box b = person(-1, (a + c) / 2, S.gy, false, in ? 18 : IN(1300, 1600) ? a_hop(P(1300, 1600), 40) : 0);
  if (in) p_hammock(a, c, 1);
  if (in) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  if (IN(3000, 4000)) p_word((a + c) / 2, S.top + 12, "THUMP!");
  if (S.t > 3000) for (int k = 0; k < 3; k++) if (blink(150 + k * 40)) p_ring(b.x + 6 + k * 12, b.y - 6 - (k & 1) * 6, HX(0xFFFF00));
  say(400, 1600, "A HAMMOCK.");
  say(1600, 3000, "BLISS...");
  say(3000, TL, "FOR TWO|SECONDS.");
}

// --- summer: a barbecue. The sausages turn to charcoal. Somebody laughs.
static void st_bbq(void) {
  int far = S.tree_x > S.W / 2;
  int gx = far ? X(40) : X(60);
  Box b = person(-1, gx + (far ? -30 : 30), S.gy, !far, 0);
  person(S.mate, far ? X(80) : X(20), S.gy, far, S.t > 3600 && blink(220) ? 3 : 0);
  g_rect(gx - 16, S.gy - 34, 32, 10, K); g_rect(gx - 15, S.gy - 33, 30, 8, HX(0x555555)); g_rect(gx - 12, S.gy - 24, 3, 24, K); g_rect(gx + 9, S.gy - 24, 3, 24, K);
  int burnt = S.t > 2400;
  for (int k = 0; k < 3; k++) { g_rect(gx - 12 + k * 9, S.gy - 38, 8, 4, K); g_rect(gx - 11 + k * 9, S.gy - 37, 6, 2, burnt ? HX(0x000000) : HX(0xFF5555)); }
  for (int k = 0; burnt && k < 4; k++) { int ph = (int)((S.tr + k * 400) % 1600); g_disc(gx + sn(700 + k * 90, 6), S.gy - 44 - ph / 18, 4 + ph / 400, HX(0x555555)); }
  if (S.t > 3600) p_word(far ? X(80) : X(20), S.top + 12, "HA HA!");
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2400, "BARBECUE.");
  say(2400, TL, "CHARCOAL|SAUSAGES.");
}

// --- autumn: an hour of raking, one jump.
static void st_leaves(void) {
  int solo = S.age < 13 || S.kid == NONE;
  int raker = solo ? S.mate : -1;
  int jumper = solo ? -1 : S.kid;
  Box r = person(raker, X(82), S.gy, true, 0);
  g_line(r.x + 4, r.y + 40, r.x - 10, S.gy, K);
  static const Key J[] = {{0, 12, KF_R, 0, 0}, {2000, 12, KF_R, 0, 0}, {2600, 48, 1 | KF_R, 0, 30}, {6000, 48, KF_R, 0, 0}};
  Box j = TRACK(jumper, J);
  p_pile(X(48), S.t < 2600 ? 0 : P(2600, 3800));
  if (S.t > 3800) { p_bubble(r.x + r.w / 2 + 2, r.y - 2, B_STORM); p_bubble(j.x + j.w / 2 + 2, j.y - 2, B_HEART); }
  say(400, 2400, "AN HOUR|OF RAKING.");
  say(2400, TL, "ONE JUMP.");
}

// --- autumn: an apple falls on his head. Gravity, noted.
static void st_bonk(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 22;
  Box b = person(-1, lx, S.gy, dir < 0, IN(2400, 2700) ? 4 : 0);
  if (IN(1400, 2400)) p_apple(lx, lerp(S.tree_top + 30, b.y - 4, E(1400, 2400)));
  if (S.t > 2400) p_apple(lx + dir * lerp(4, 30, E(2400, 3000)), lerp(b.y - 4, S.gy - 4, E(2400, 3000)) - a_hop(P(2400, 3000), 14));
  if (IN(2400, 3400)) p_word(lx, S.top + 12, "BONK!");
  if (S.t > 2400) for (int k = 0; k < 3; k++) if (blink(150 + k * 40)) p_ring(b.x + 6 + k * 12, b.y - 4 - (k & 1) * 6, HX(0xFFFF00));
  say(400, 2400, "A QUIET|AUTUMN DAY.");
  say(2400, TL, "GRAVITY.|NOTED.");
}

// --- autumn/winter: the wind turns his umbrella inside out and takes it.
static void st_windy(void) {
  int far = S.tree_x > S.W / 2;
  int lx = far ? X(34) : X(66);
  Box b = person(-1, lx, S.gy, !far, IN(1800, 2400) ? sn(120, 2) + 2 : 0);
  int hx = b.x + b.w / 2 + (far ? 20 : -20);
  int ux = S.t < 2400 ? hx : lerp(hx, far ? S.W + 40 : -40, E(2400, 4000));
  int uy = S.t < 2400 ? b.y - 22 : lerp(b.y - 22, S.top, E(2400, 4000));
  if (S.t < 2400) { g_rect(hx - 1, b.y + 4, 2, 34, K); g_rect(hx - 3, b.y + 36, 6, 4, K); }
  if (S.t < 1800) p_umbrella(ux, uy, HX(0xFF0000));
  else { int vy = uy + 16; g_rect(ux - 1, vy, 2, 26, K); for (int j = 0; j < 6; j++) { int w = 6 + j * 4; g_rect(ux - w - 1, vy - 2 * j - 1, 2 * w + 2, 4, K); g_rect(ux - w, vy - 2 * j, 2 * w, 2, HX(0xFF0000)); } }
  if (IN(2400, 3400)) p_word(far ? S.L + 44 : S.R - 44, S.top + 12, "WHOOSH!");
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 1800, "WINDY.");
  say(1800, 2400, "UH-OH...");
  say(2400, TL, "UMBRELLA:|GONE.");
}

// --- autumn: picking apples from a ladder. The one below catches them... mostly.
static void st_harvest(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 16;
  p_ladder(lx, S.tree_top + 24);
  Box b = person(-1, lx, S.gy, dir < 0, S.t < 1000 ? lerp(0, 34, P(0, 1000)) : 34);
  int mx = S.tree_x - dir * 64;
  Box m = person(S.mate, mx, S.gy, dir < 0, 0);
  g_rect(mx - 10, m.y + 40, 20, 10, K); g_rect(mx - 9, m.y + 41, 18, 8, HX(0xAA5500));
  for (int k = 0; S.t > 1400 && k < 4; k++) { int t0 = 1400 + k * 700; if (S.t > t0 && S.t < t0 + 700) p_apple(lerp(lx, mx + (k == 3 ? 0 : 0), P(t0, t0 + 700)), lerp(b.y + 20, k == 3 ? m.y - 4 : m.y + 40, P(t0, t0 + 700)) - a_hop(P(t0, t0 + 700), 16)); }
  if (IN(3500, 4300)) p_word(mx, S.top + 12, "BONK!");
  if (S.t > 4300) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_STORM);
  say(400, 2600, "APPLE|HARVEST.");
  say(2600, TL, "TEAMWORK.|MOSTLY.");
}

// ======================================================================== year-round small stories for the thin years
// --- 0-2: peekaboo with Mum.
static void st_peekaboo(void) {
  place(PL_HOME);
  Box b = person(-1, X(38), S.gy, false, IN(1600, 2400) || S.t > 3400 ? a_hop((S.tr % 400) * 163, 6) : 0);
  Box m = person(SPR_MUM_Y, X(66), S.gy, true, 0);
  if (IN(600, 1600) || IN(2400, 3400)) { g_rect(m.x + 8, m.y + 14, 11, 12, K); g_rect(m.x + 21, m.y + 14, 11, 12, K); g_rect(m.x + 9, m.y + 15, 9, 10, HX(0xFFAA55)); g_rect(m.x + 22, m.y + 15, 9, 10, HX(0xFFAA55)); }
  if (IN(1600, 2400) || IN(3400, 4400)) p_word(X(66), S.top + 12, "PEEKABOO!");
  if (S.t > 4400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 1600, "WHERE'S|MUM?");
  say(1600, 3400, "PEEKABOO!");
  say(3400, TL, "AGAIN.|AGAIN.|AGAIN.");
}

// --- 0-2: here comes the aeroplane. It crashes.
static void st_plane(void) {
  place(PL_HOME);
  Box b = person(-1, X(38), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(62), S.gy, true, 0);
  int mx = b.x + b.w / 2 + 7, my = b.y + b.h - 19;      // Leo's mouth (the baby sits low in his box)
  int hx = d.x + d.w / 2 - 14, hy = d.y + 34;            // Dad's hand
  int32_t u = E(400, 2400);
  int sx = S.t < 2400 ? lerp(hx - 14, mx + 3, u) : mx + 3;
  int sy = S.t < 2400 ? lerp(hy, my, u) - a_hop(P(400, 2400), 22) + sn(400, 4) * (S.t < 1900) : my;
  int ax = sx + 13, ay = sy + 1;                         // the spoon's handle end, held by Dad's arm
  int shx = d.x + d.w / 2 - 6, shy = d.y + 24;           // his shoulder
  for (int k = -1; k < 4; k++) g_line(shx, shy + k, ax, ay + k, K);
  for (int k = 0; k < 3; k++) g_line(shx, shy + k, ax, ay + k, HX(0x005500));
  g_rect(sx - 1, sy, 15, 3, K); g_rect(sx, sy + 1, 13, 1, HX(0xAAAAAA)); g_disc(sx - 3, sy + 1, 5, K); g_disc(sx - 3, sy + 1, 4, HX(0xAAAAAA)); g_disc(sx - 3, sy, 2, HX(0xFFAA00));
  if (IN(400, 2400)) p_word(X(50), S.top + 12, "NEEEOW!");
  if (IN(2600, 3600)) p_word(X(50), S.top + 12, "PFFFT!");
  if (S.t > 2700) for (int k = 0; k < 7; k++) g_rect(d.x + 8 + (k * 11) % 24, d.y + 12 + (k * 7) % 18, 3, 3, HX(0xFFAA00));
  if (S.t > 3600) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  say(400, 2600, "HERE COMES|THE PLANE...");
  say(2600, TL, "THE PLANE|CRASHED.");
}

// --- 1-4: pots and pans. A drummer is born.
static void st_pots(void) {
  place(PL_HOME);
  int bang = S.t > 800 && (S.tr % 400) < 200;
  person(-1, X(36), S.gy, false, bang ? 3 : 0);
  p_pots(X(36), bang);
  Box d = person(SPR_DAD_Y, X(74), S.gy, true, S.t > 2600 && blink(300) ? 2 : 0);
  if (S.t > 2600) { g_rect(d.x + 3, d.y + 14, 6, 10, K); g_rect(d.x + 31, d.y + 14, 6, 10, K); }
  if (S.t > 800) p_word(X(36), S.top + 12, blink(400) ? "CLANG!" : "BANG!");
  say(400, 2600, "POTS AND|PANS.");
  say(2600, TL, "A DRUMMER|IS BORN.");
}

// --- 5-87: hiccups. BOO! Cured... and passed on.
static void st_hiccups(void) {
  place(PL_HOME);
  int hic = S.t < 2400 && (S.tr % 600) < 150;
  Box b = person(-1, X(34), S.gy, false, hic ? 5 : IN(2600, 2900) ? 10 : 0);
  static const Key M[] = {{0, 125, 1 | KF_L, 0, 0}, {1200, 125, 1 | KF_L, 0, 0}, {2400, 60, 1 | KF_L, 0, 0}, {2600, 60, KF_L, 0, 0}, {6000, 60, KF_L, 0, 0}};
  Box m = TRACK(S.mate, M);
  if (hic) p_word(b.x + b.w / 2, S.top + 12, "HIC!");
  if (IN(2600, 3400)) p_word(X(60), S.top + 12, "BOO!");
  if (S.t > 4000 && (S.tr % 600) < 200) p_word(m.x + m.w / 2, S.top + 12, "HIC!");
  if (IN(3400, 4600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2600, "HICCUPS.");
  say(2600, 4000, "CURED!");
  say(4000, TL, "...PASSED ON.");
}

// --- 21-64: noon in the shop. Forty clocks, one choir. One is always late.
static void st_choir(void) {
  place(PL_WORKSHOP);
  int on = IN(1400, 4200);
  Box b = person(-1, X(46), S.gy, false, on ? a_hop((S.tr % 500) * 131, 4) : 0);
  g_line(b.x + b.w - 4, b.y + 40, b.x + b.w + 8 + sn(500, 6), b.y + 20, K);
  if (IN(1400, 2600)) p_word(X(24), S.top + 12, "BONG!");
  if (IN(2000, 3200)) p_word(X(72), S.top + 30, "CUCKOO!");
  if (IN(2600, 4000)) p_word(X(34), S.top + 48, "DING!");
  if (IN(4600, 5600)) p_word(X(80), S.top + 12, "...DING.");
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 1400, "NOON IN|THE SHOP.");
  say(1400, 4400, "40 CLOCKS.|ONE CHOIR.");
  say(4400, TL, "ONE IS|ALWAYS LATE.");
}

// --- 29-44: a monster under the chair. Leo checks with a torch. A sock.
static void st_monster(void) {
  place(PL_HOME);
  p_armchair(X(76));
  Box k = person(S.kid, X(16), S.gy, false, S.t < 1600 && blink(150) ? 2 : S.t > 4200 && blink(250) ? 3 : 0);
  Box b = person(-1, X(46), S.gy, false, 0);
  if (IN(1600, 3200)) { for (int i = 0; i < 6; i++) g_line(b.x + b.w - 4, b.y + 40, X(76) - 14 + i * 4, S.gy - 2, HX(0xFFFF55)); }
  if (S.t > 3200) { g_rect(b.x + b.w - 2, b.y + 20, 8, 16, K); g_rect(b.x + b.w - 1, b.y + 21, 6, 14, C_WHITE); g_rect(b.x + b.w - 1, b.y + 29, 6, 3, HX(0xFF0000)); }
  if (S.t < 1600) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_BANG);
  if (S.t > 4200) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART);
  say(400, 1600, "A MONSTER|UNDER THE|CHAIR!");
  say(1600, 3200, "LEO CHECKS.");
  say(3200, TL, "IT WAS|A SOCK.");
}

// --- 39-46: Tom kicks the ball. Straight at Dad's head. Nice shot, son.
static void st_nice_shot(void) {
  int far = S.tree_x > S.W / 2;
  int tx = far ? X(16) : X(84), lx = far ? X(62) : X(38);
  Box t = person(S.kid, tx, S.gy, !far, IN(1400, 1700) ? 4 : S.t > 4200 && blink(250) ? 3 : 0);
  Box b = person(-1, lx, S.gy, far, IN(2200, 2500) ? 4 : 0);
  if (S.t < 2200) p_ball(lerp(tx + (far ? 14 : -14), lx, P(1500, 2200)), S.gy - 6 - a_hop(P(1500, 2200), 70) + (S.t > 1900 ? 0 : 0));
  else p_ball(lerp(lx, lx + (far ? 40 : -40), P(2200, 3000)), lerp(b.y + 4, S.gy - 6, P(2200, 3000)) - a_hop(P(2200, 3000), 20));
  if (IN(2200, 3200)) p_word(lx, S.top + 12, "BONK!");
  if (S.t > 2200) for (int k = 0; k < 3; k++) if (blink(150 + k * 40)) p_ring(b.x + 6 + k * 12, b.y - 4 - (k & 1) * 6, HX(0xFFFF00));
  say(400, 2200, "TOM KICKS.");
  say(2200, TL, "NICE SHOT,|SON.");
}

// --- 32-38: Eva practises the recorder. Proud dad. Deaf dad.
static void st_recorder(void) {
  place(PL_HOME);
  Box e = person(S.kid, X(30), S.gy, false, 0);
  int rx0 = e.x + e.w / 2, ry0 = e.y + e.h / 3 + 6;  // the mouthpiece in her mouth, straight down in front of her chest
  g_rect(rx0 - 2, ry0, 5, 18, K); g_rect(rx0 - 1, ry0, 3, 17, HX(0xFFFFAA)); g_rect(rx0 - 3, ry0 + 17, 7, 3, K);
  for (int k = 0; k < 2; k++) { g_rect(rx0 - 4, ry0 + 6 + k * 6, 9, 4, K); g_rect(rx0 - 3, ry0 + 7 + k * 6, 7, 2, HX(0xFFAA55)); }  // her hands on it
  Box b = person(-1, X(70), S.gy, true, IN(1400, 3600) && (S.tr % 500) < 120 ? 4 : S.t > 4200 && blink(200) ? 2 : 0);
  if (S.t < 4200) p_notes(X(40), e.y + 10);
  if (IN(1400, 3600)) p_word(X(34), S.top + 12, blink(500) ? "SQUEAK!" : "SQUAWK!");
  if (IN(1400, 3600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 1400, "EVA PRACTISES.");
  say(1400, TL, "PROUD DAD.|DEAF DAD.");
}

// --- 29-46 and 62-71: horsey rides on his shoulders. At 60+ his back has an opinion.
static void st_horsey(void) {
  static const Key L[] = {{0, 20, 1 | KF_R, 0, 0}, {2400, 80, 1 | KF_R, 0, 0}, {2600, 80, 1 | KF_L, 0, 0}, {4400, 40, 1 | KF_L, 0, 0}, {4600, 40, KF_L, 0, 0}, {6000, 40, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  person(S.kid, b.x + b.w / 2, b.y + 34, S.t > 2500, 0);
  int wx = b.x + b.w / 2 > S.W / 2 ? X(28) : X(72);
  if (S.t < 4400) p_word(wx, S.top + 12, "GIDDY UP!");
  if (S.t > 4600) p_word(wx, S.top + 12, S.age > 60 ? "CRACK!" : "AGAIN!");
  say(400, 4400, "HORSEY RIDES.");
  say(4400, TL, S.age > 60 ? "GRANDPA'S|BACK: NO." : "TEN LAPS.|ONE HORSE.");
}
static void st_horsey2(void) {
  static const Key L[] = {{0, 20, 1 | KF_R, 0, 0}, {2400, 80, 1 | KF_R, 0, 0}, {2600, 80, 1 | KF_L, 0, 0}, {4400, 40, 1 | KF_L, 0, 0}, {4600, 40, KF_L, 0, 0}, {6000, 40, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  person(S.kid, b.x + b.w / 2, b.y + 34, S.t > 2500, 0);
  int wx = b.x + b.w / 2 > S.W / 2 ? X(28) : X(72);
  if (S.t < 4400) p_word(wx, S.top + 12, "GIDDY UP!");
  if (S.t > 4600) p_word(wx, S.top + 12, S.age > 60 ? "CRACK!" : "AGAIN!");
  say(400, 4400, "HORSEY RIDES.");
  say(4400, TL, S.age > 60 ? "GRANDPA'S|BACK: NO." : "TEN LAPS.|ONE HORSE.");
}

// --- 61-78: the crossword. Ada knows all of it. He knows one: CLOCK.
static void st_crossword(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  person(S.mate, X(70), S.gy, true, IN(2400, 4400) && (S.tr % 700) < 200 ? 3 : 0);
  g_rect(b.x + b.w - 8, b.y + 24, 26, 20, K); g_rect(b.x + b.w - 7, b.y + 25, 24, 18, C_WHITE);
  for (int k = 0; k < 4; k++) g_rect(b.x + b.w - 5, b.y + 28 + k * 4, 20, 1, HX(0x555555));
  if (S.t < 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (IN(2400, 4400)) p_word(X(70), S.top + 12, blink(500) ? "EASY." : "NEXT?");
  if (S.t > 4400) p_word(X(34), S.top + 12, "CLOCK!");
  say(400, 2400, "THE|CROSSWORD.");
  say(2400, 4400, "ADA KNOWS|ALL OF IT.");
  say(4400, TL, "HE KNEW ONE:|CLOCK.");
}

// --- 70-87: one bird on the bench. Then the whole flock.
static void st_birds(void) {
  int bx = S.tree_x + (S.rnd ? 50 : -46);
  Box b = person(S.age < 78 ? SPR_LEO_68_SIT : SPR_LEO_85_SIT, bx, S.gy - 4, false, 0);
  int n = S.t < 2000 ? 1 : S.t < 4000 ? 1 + (S.t - 2000) / 400 : 6;
  static const int8_t P2[6][2] = {{30, 0}, {-30, 0}, {24, -14}, {-26, -16}, {0, -8}, {0, 40}};
  for (int k = 0; k < n; k++) p_bird(b.x + b.w / 2 + P2[k][0], k == 5 ? b.y - 4 : S.gy - 6 + P2[k][1] - (k == 4 ? 30 : 0), blink(150 + k * 30));
  for (int k = 0; k < 4; k++) g_rect(b.x + b.w / 2 - 20 + k * 12, S.gy + 3, 3, 2, HX(0xFFAA55));
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 14, B_HEART);
  say(400, 2000, "ONE BIRD.");
  say(2000, TL, "THE WHOLE|FLOCK.");
}

// --- 79-80: Ada's slippers by the door. They stay there.
static void st_slippers(void) {
  place(PL_HOME);
  p_door(X(80), 0);
  Box b = person(-1, X(44), S.gy, false, 0);
  int held = IN(1600, 3400);
  int sx = held ? b.x + b.w + 2 : X(66), sy = held ? b.y + 40 : S.gy - 4;
  for (int k = 0; k < 2; k++) { g_rect(sx - 13 + k * 14, sy - 6, 13, 8, K); g_rect(sx - 12 + k * 14, sy - 5, 11, 6, HX(0xFF55AA)); g_rect(sx - 12 + k * 14, sy - 5, 4, 3, C_WHITE); }
  if (S.t > 1800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, S.t < 4200 ? B_TEAR : B_HEART);
  say(400, 1800, "HER|SLIPPERS.");
  say(1800, TL, "THEY STAY|BY THE DOOR.");
}

// --- 80-87: their song on the radio. He dances; the cane too.
static void st_radio(void) {
  place(PL_HOME);
  p_radio(X(72), S.gy - 54);
  g_rect(X(72) - 20, S.gy - 44, 40, 4, K);
  int on = S.t > 1200;
  Box b = person(-1, X(38) + (on ? sn(1400, 10) : 0), S.gy, on && blink(700), on ? a_hop((S.tr % 700) * 93, 4) : 0);
  if (on) p_notes(X(72), S.gy - 64);
  if (on && (S.tr % 700) < 150) p_word(b.x + b.w / 2, S.top + 12, "TAP!");
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "THEIR SONG|ON THE RADIO.");
  say(2400, TL, "HE DANCES.|THE CANE TOO.");
}

// --- 15-17: home late, on tiptoe. Dad waited up.
static void st_late_home(void) {
  place(PL_HOME);
  p_armchair(X(26));
  person(SPR_DAD, X(26), S.gy - 6, false, 0);
  static const Key L[] = {{0, 125, 1 | KF_L, 0, 0}, {2200, 64, 1 | KF_L, 0, 0}, {2400, 64, KF_L, 0, 0}, {6000, 64, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  if (IN(2600, 3600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  p_wallclock(X(74), S.top + 22, 11, 47);
  if (S.t > 2600) p_word(X(26), S.top + 12, "11:47.");
  say(400, 2400, "HOME LATE.|QUIETLY...");
  say(2400, TL, "DAD WAITED|UP.");
}

// --- 13-17: three chords, very loud. Dad bought earmuffs.
static void st_loud(void) {
  place(PL_GARAGE);
  Box b = person(-1, X(34), S.gy, false, a_hop((S.tr % 400) * 163, 4));
  p_guitar(b.x + b.w / 2 + 6, b.y + 44);
  p_notes(X(52), S.gy - 50);
  static const Key D[] = {{0, 125, 1 | KF_L, 0, 0}, {1800, 125, 1 | KF_L, 0, 0}, {3000, 74, 1 | KF_L, 0, 0}, {3200, 74, KF_L, 0, 0}, {6000, 74, KF_L, 0, 0}};
  Box d = TRACK(SPR_DAD, D);
  if (S.t > 3200) { g_rect(d.x + 2, d.y + 12, 8, 12, K); g_rect(d.x + 3, d.y + 13, 6, 10, HX(0xFF0000)); g_rect(d.x + 30, d.y + 12, 8, 12, K); g_rect(d.x + 31, d.y + 13, 6, 10, HX(0xFF0000)); g_rect(d.x + 6, d.y + 2, 28, 3, K); }
  if (S.t < 3000) p_word(X(50), S.top + 12, "LOUDER!");
  if (S.t > 3600) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_HEART);
  say(400, 3000, "THREE CHORDS.|FULL VOLUME.");
  say(3000, TL, "DAD BOUGHT|EARMUFFS.");
}

// ======================================================================== the early years: a fresh set for every age
// --- 0: bath time. Who got wetter?
static void st_bath(void) {
  place(PL_HOME);
  int tx = X(38);
  person(-1, tx, S.gy, false, 8 + (IN(1200, 3600) && blink(200) ? 3 : 0));
  g_rect(tx - 23, S.gy - 17, 46, 17, K); g_rect(tx - 22, S.gy - 16, 44, 15, C_WHITE); g_rect(tx - 22, S.gy - 16, 44, 3, HX(0x55AAFF));
  Box d = person(SPR_DAD_Y, X(70), S.gy, true, 0);
  if (IN(1200, 3600)) for (int k = 0; k < 5; k++) { int u = ((S.tr + k * 397) % 700) * 93; g_rect(lerp(tx, d.x + 8 + k * 5, u), S.gy - 18 - a_hop(u, 40), 3, 3, HX(0x55AAFF)); }
  if (S.t > 2400) for (int k = 0; k < 9; k++) g_rect(d.x + 8 + (k * 13) % 24, d.y + 8 + (k * 17) % 50, 2, 3, HX(0x55AAFF));
  if (IN(1200, 3400)) p_word(X(50), S.top + 12, "SPLASH!");
  if (S.t > 3800) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  say(400, 2600, "BATH TIME.");
  say(2600, TL, "WHO GOT|WETTER?");
}

// --- 0: one burp, please. A big one. Good boy.
static void st_burp(void) {
  place(PL_HOME);
  person(SPR_DAD_BABY, X(40), S.gy, false, S.t < 2400 ? (blink(300) ? 2 : 0) : IN(2400, 2800) ? 6 : 0);
  Box m = person(SPR_MUM_Y, X(76), S.gy, true, 0);
  if (IN(2400, 3800)) p_word(X(40), S.top + 12, "BUUURP!");
  if (IN(2600, 4200)) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_BANG);
  if (S.t > 4200) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2400, "ONE BURP,|PLEASE.");
  say(2400, TL, "GOOD BOY.");
}

// --- 0: nappy change. Dad holds his nose. Surprise.
static void st_nappy(void) {
  place(PL_HOME);
  int bx = X(34);
  g_rect(bx - 24, S.gy - 4, 48, 4, K); g_rect(bx - 23, S.gy - 3, 46, 3, HX(0x55AAFF));
  person(-1, bx, S.gy - 3, false, 0);
  Box d = person(SPR_DAD_Y, X(64), S.gy, true, IN(2400, 2700) ? 4 : 0);
  if (IN(800, 2400)) { g_rect(d.x + 14, d.y + 15, 8, 6, K); g_rect(d.x + 15, d.y + 16, 6, 4, HX(0xFFAA55)); }
  if (IN(2400, 3600)) for (int k = 0; k < 8; k++) { int u = k * 8192; g_rect(lerp(bx + 2, d.x + 12, u), S.gy - 12 - a_hop(u, 26), 3, 3, HX(0xFFFF55)); }
  if (IN(2400, 3600)) p_word(X(50), S.top + 12, "PSSSHH!");
  if (S.t > 3600) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_BANG);
  say(400, 2400, "NAPPY|CHANGE.");
  say(2400, TL, "SURPRISE!");
}

// --- 0: a lullaby. The baby stays wide awake; Mum nods off.
static void st_lullaby(void) {
  place(PL_HOME);
  Box m = person(SPR_MUM_BABY, X(44), S.gy, false, 2 + sn(1400, 2));
  if (S.t < 3400) p_notes(m.x + m.w + 6, m.y + 4);
  if (S.t > 1800) p_bubble(m.x + m.w + 8, m.y + 30, B_BANG);
  if (S.t > 3400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_SLEEP);
  say(400, 3400, "LULLABY.");
  say(3400, TL, "IT WORKED.|ON MUM.");
}

// --- 0: he throws the rattle, Dad fetches it. Again. Who's training who?
static void st_rattle(void) {
  place(PL_HOME);
  static const Key D[] = {{0, 56, KF_L, 0, 0}, {1000, 56, 1, 0, 0}, {1700, 84, 1, 0, 0}, {2000, 84, 1, 0, 0}, {2700, 56, 1, 0, 0}, {3200, 56, 1, 0, 0}, {3900, 84, 1, 0, 0}, {4200, 84, 1, 0, 0}, {4900, 56, 1 | KF_L, 0, 0}, {6000, 56, KF_L, 0, 0}};
  int bx = X(28);
  person(-1, bx, S.gy, false, 0);
  Box d = TRACK(SPR_DAD_Y, D);
  int rx = bx + 10, ry = S.gy - 18;
  if (IN(600, 1000) || IN(2700, 3100)) { int u = S.t < 1000 ? P(600, 1000) : P(2700, 3100); rx = lerp(bx + 10, X(86), u); ry = S.gy - 18 - a_hop(u, 30) + a_m16(14, u); }
  else if (IN(1000, 2000) || IN(3100, 4200)) { rx = X(86); ry = S.gy - 4; }
  else if (IN(2000, 2700) || IN(4200, 4900)) { rx = d.x + 6; ry = d.y + 40; }
  g_rect(rx - 1, ry + 3, 2, 6, K); g_disc(rx, ry, 4, K); g_disc(rx, ry, 3, HX(0xFF5555));
  if (IN(600, 1200) || IN(2700, 3300)) p_word(X(50), S.top + 12, "WHEE!");
  if (S.t > 5000) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  say(400, 3000, "FETCH!");
  say(3000, TL, "WHO'S|TRAINING|WHO?");
}

// --- 0: the first tooth. Dad tests it with a finger. Ouch.
static void st_tooth(void) {
  place(PL_HOME);
  Box b = person(-1, X(38), S.gy, false, 0);
  int mx = b.x + b.w / 2 + 7, my = b.y + b.h - 19;
  Box d = person(SPR_DAD_Y, X(64), S.gy, true, IN(2600, 3000) ? 8 : 0);
  if (S.t < 2600) g_rect(mx, my, 3, 2, C_WHITE);
  if (IN(1400, 2600)) { int hx = lerp(d.x + 6, mx + 3, E(1400, 2200)); g_rect(hx, my - 1, 14, 4, K); g_rect(hx + 1, my, 12, 2, HX(0xFFAA55)); }
  if (IN(2600, 3800)) p_word(X(64), S.top + 12, "OUCH!");
  if (S.t > 3800) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_BANG);
  say(400, 2600, "FIRST TOOTH.");
  say(2600, TL, "OUCH.");
}

// --- 0: a walk in the pram. A bird lands on the hood and stays.
static void st_pram(void) {
  static const Key M[] = {{0, 6, 1, 0, 0}, {2200, 36, 1, 0, 0}, {6000, 36, KF_R, 0, 0}};
  Box m = TRACK(SPR_MUM_Y, M);
  int px = m.x + m.w + 16, py = S.gy - 26;
  g_line(m.x + m.w - 8, m.y + 38, px - 12, py + 2, K);
  g_rect(px - 15, py, 30, 16, K); g_rect(px - 14, py + 1, 28, 14, HX(0x0055AA));
  g_disc(px - 4, py, 12, K); g_disc(px - 4, py, 11, HX(0x0055AA)); g_rect(px - 16, py + 1, 32, 15, K); g_rect(px - 15, py + 2, 30, 13, HX(0x0055AA));
  g_disc(px - 9, S.gy - 5, 5, K); g_disc(px + 9, S.gy - 5, 5, K); g_disc(px - 9, S.gy - 5, 2, HX(0xAAAAAA)); g_disc(px + 9, S.gy - 5, 2, HX(0xAAAAAA));
  int fly = S.t < 2400;
  int bx = fly ? lerp(S.R + 10, px + 10, E(1400, 2400)) : px + 10, by = fly ? lerp(S.top + 10, py - 5, E(1400, 2400)) : py - 5;
  if (S.t > 1400) p_bird(bx, by, fly ? blink(80) : 0);
  if (S.t > 3600) p_bubble(px + 8, py - 4, B_HEART);
  say(400, 2400, "A WALK.");
  say(2400, TL, "A NEW|FRIEND.");
}

// --- 0: three in the morning. Dad can barely stand; the baby is ready to party.
static void st_three_am(void) {
  place(PL_HOME);
  Box d = person(SPR_DAD_BABY, X(56), S.gy, false, S.t > 1600 ? a_hop((S.tr % 500) * 131, 3) : 0);
  if (S.t < 2400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_SLEEP);
  if (S.t > 2400) { p_notes(d.x + d.w + 4, d.y + 20); p_word(X(56), S.top + 12, "GOO GOO!"); }
  say(400, 2400, "3 A.M.");
  say(2400, TL, "PARTY TIME.");
}

// --- 1: toddling to Mum. Almost... plop.
static void st_wobble(void) {
  place(PL_HOME);
  static const Key L[] = {{0, 16, 1, 0, 0}, {800, 25, 1, 0, 3}, {1600, 35, 1, 0, 3}, {2400, 45, 1, 0, 3}, {2700, 47, KF_R, 0, 0}, {6000, 47, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  Box m = person(SPR_MUM_Y, X(76), S.gy, true, 0);
  if (IN(2700, 3800)) p_word(b.x + b.w / 2, S.top + 12, "PLOP!");
  if (S.t > 3800) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2700, "ALMOST...");
  say(2700, TL, "PLOP.");
}

// --- 1: dinner in the high chair. The bowl ends up on his head.
static void st_dinner(void) {
  place(PL_HOME);
  int cx = X(38);
  g_rect(cx - 14, S.gy - 18, 3, 18, K); g_rect(cx + 11, S.gy - 18, 3, 18, K);
  Box b = person(-1, cx, S.gy, false, 18);
  g_rect(cx - 18, S.gy - 22, 36, 5, K); g_rect(cx - 17, S.gy - 21, 34, 3, HX(0xFFFFAA));
  int u = E(2200, 2700);
  int wx = lerp(cx + 8, b.x + b.w / 2, u), wy = lerp(S.gy - 27, b.y - 2, u) - a_hop(u, 20);
  if (S.t < 2450) { g_rect(wx - 7, wy, 14, 5, K); g_rect(wx - 6, wy + 1, 12, 3, HX(0xFF5555)); g_rect(wx - 5, wy - 1, 10, 2, HX(0xFFAA00)); }
  else { g_rect(wx - 9, wy - 2, 18, 6, K); g_rect(wx - 8, wy - 1, 16, 4, HX(0xFF5555)); for (int k = 0; k < 4; k++) g_rect(b.x + 11 + k * 6, b.y + 4 + (S.tr / 100 + k * 3) % 10, 2, 3, HX(0xFFAA00)); }
  Box d = person(SPR_DAD_Y, X(74), S.gy, true, 0);
  if (IN(2200, 3400)) p_word(X(38), S.top + 12, "SPLAT!");
  if (S.t > 3400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_BANG);
  say(400, 2400, "DINNER.");
  say(2400, TL, "NEW HAT.");
}

// --- 1: chasing a bird around the garden. It stays just out of reach.
static void st_bird(void) {
  static const Key L[] = {{0, 14, 1, 0, 0}, {1400, 32, 1, 0, 0}, {1800, 32, 0, 0, 0}, {3200, 54, 1, 0, 0}, {3600, 54, 0, 0, 0}, {6000, 54, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  int bx = b.x + b.w / 2 + 30 + sn(700, 3), by = S.gy - 6 - a_hop((S.tr % 500) * 131, 5);
  if (S.t > 4000) { bx = lerp(bx, S.tree_x, E(4000, 5000)); by = lerp(by, S.tree_top + 10, E(4000, 5000)); }
  p_bird(bx, by, S.t > 4000 && S.t < 5000 ? blink(80) : 0);
  if (S.t > 5000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 3600, "CHASING|A BIRD.");
  say(3600, TL, "SO CLOSE.");
}

// --- 1: one shoe on, the other already off.
static void st_shoes(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, IN(2400, 2700) ? 4 : 0);
  Box d = person(SPR_DAD_Y, X(64), S.gy, true, 0);
  int on1 = S.t > 1200;
  int f1 = on1 ? (S.t < 2400 ? b.x + 13 : lerp(b.x + 13, X(8), P(2400, 3200))) : d.x + 6;
  int y1 = on1 ? (S.t < 2400 ? S.gy - 3 : S.gy - 3 - a_hop(P(2400, 3200), 30)) : d.y + 40;
  g_rect(f1 - 5, y1 - 3, 11, 6, K); g_rect(f1 - 4, y1 - 2, 9, 4, HX(0xFF0000));
  int f2 = S.t > 3400 ? b.x + 27 : d.x + 6, y2 = S.t > 3400 ? S.gy - 3 : d.y + 40;
  if (S.t > 2400) { g_rect(f2 - 5, y2 - 3, 11, 6, K); g_rect(f2 - 4, y2 - 2, 9, 4, HX(0xFF0000)); }
  if (IN(2400, 3400)) p_word(X(30), S.top + 12, "FLICK!");
  if (S.t > 4200) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_STORM);
  say(400, 2400, "SHOES ON.");
  say(2400, TL, "SHOE OFF.");
}

// --- 1: Dad can't find his keys. Leo planted them.
static void st_lost_keys(void) {
  place(PL_HOME);
  int px = X(14);
  Box b = person(-1, X(34), S.gy, true, 0);
  if (S.t < 1000) { int u = P(300, 1000); int kx = lerp(b.x + 8, px, u), ky = lerp(b.y + 24, S.gy - 18, u) - a_hop(u, 20); g_disc(kx, ky, 3, HX(0xFFFF00)); g_rect(kx, ky, 6, 2, HX(0xFFFF00)); }
  g_rect(px - 8, S.gy - 14, 16, 14, K); g_rect(px - 7, S.gy - 13, 14, 12, HX(0xAA5500));
  g_disc(px, S.gy - 21, 8, K); g_disc(px, S.gy - 21, 7, HX(0x00AA00));
  if (S.t > 1000) { g_disc(px + 1, S.gy - 16, 3, HX(0xFFFF00)); g_rect(px + 1, S.gy - 16, 6, 2, HX(0xFFFF00)); }
  Box d = person(SPR_DAD_Y, X(70), S.gy, true, IN(1200, 3600) && blink(300) ? 2 : 0);
  if (IN(1200, 3600)) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(300, 3600, "WHERE ARE|DAD'S KEYS?");
  say(3600, TL, "IN THE POT.");
}

// --- 1: his new word is NO. Bath? No. Nap? No. Cake? ...Yes.
static void st_no(void) {
  place(PL_HOME);
  bool shake = (IN(1000, 1600) || IN(2400, 3000)) && blink(120);
  Box b = person(-1, X(34), S.gy, shake, S.t > 4200 ? a_hop((S.tr % 400) * 163, 5) : 0);
  Box m = person(SPR_MUM_Y, X(68), S.gy, true, 0);
  if (IN(400, 1000)) p_word(X(68), S.top + 12, "BATH?");
  if (IN(1800, 2400)) p_word(X(68), S.top + 12, "NAP?");
  if (IN(3200, 4200)) p_word(X(68), S.top + 12, "CAKE?");
  if (IN(1000, 1700) || IN(2400, 3100)) p_word(X(34), S.top + 30, "NO!");
  if (S.t > 3200) p_cake(m.x + 6, m.y + 44);
  if (S.t > 4200) p_word(X(34), S.top + 30, "YES!");
  say(400, 3200, "NEW WORD:|NO!");
  say(3200, TL, "CAKE?|...YES.");
}

// --- 1: music on. The best dancer in town.
static void st_dance_radio(void) {
  place(PL_HOME);
  p_radio(X(18), S.gy - 46);
  if (S.t > 600) p_notes(X(26), S.gy - 64);
  bool on = S.t > 600;
  person(-1, X(44), S.gy, on && blink(400), on ? a_hop((S.tr % 400) * 163, 6) : 0);
  Box m = person(SPR_MUM_Y, X(76), S.gy, true, S.t > 3000 ? a_hop((S.tr % 600) * 109, 3) : 0);
  if (S.t > 3600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2400, "MUSIC ON.");
  say(2400, TL, "BEST DANCER|IN TOWN.");
}

// --- 1: Dad blows soap bubbles, Leo pops them. The last one lands on his nose.
static void st_bubbles(void) {
  Box d = person(SPR_DAD_Y, X(72), S.gy, true, 0);
  Box b = person(-1, X(34), S.gy, false, IN(1200, 3600) ? a_hop((S.tr % 600) * 109, 10) : 0);
  for (int k = 0; k < 5; k++) { int t0 = 400 + k * 600; if (S.t > t0 && S.t < t0 + 1600) { int u = P(t0, t0 + 1600); int x = lerp(d.x + 4, b.x + b.w / 2 + (k - 2) * 9, u), y = lerp(d.y + 18, b.y - 4 + (k & 1) * 8, u) - sn(500, 4); g_disc(x, y, 5, HX(0x55FFFF)); g_disc(x, y, 4, HX(0xAAFFFF)); g_px(x - 2, y - 2, C_WHITE); } }
  int u = E(3400, 4400);
  if (S.t > 3400 && S.t < 4600) { int x = lerp(d.x + 4, b.x + b.w / 2 + 6, u), y = lerp(d.y + 10, b.y + 14, u); g_disc(x, y, 5, HX(0x55FFFF)); g_disc(x, y, 4, HX(0xAAFFFF)); g_px(x - 2, y - 2, C_WHITE); }
  if (IN(4600, 5600)) p_word(b.x + b.w / 2, S.top + 12, "POP!");
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 4600, "BUBBLES!");
  say(4600, TL, "POP.");
}

// --- 1: hiding behind the tree. His feet stick out.
static void st_hide_feet(void) {
  int tx = S.tree_x;
  Box b = person(-1, tx, S.gy, false, 0);
  g_rect(tx - 5, b.y - 6, 10, b.h - 6, K); g_rect(tx - 4, b.y - 6, 8, b.h - 6, HX(0x550000)); g_rect(tx - 4, b.y - 6, 2, b.h - 6, HX(0xAA5500));
  int far = tx > S.W / 2;
  int mx = lerp(far ? X(4) : X(96), far ? X(28) : X(72), E(400, 2400)) + (S.t > 2400 ? sn(1600, 10) : 0);
  Box m = person(SPR_MUM_Y, mx, S.gy, !far, S.t < 2400 && blink(180) ? 2 : 0);
  if (S.t > 1400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK);
  if (S.t > 3600 && blink(300)) p_word(tx, S.top + 12, "HEE HEE!");
  say(400, 3200, "WHERE'S|LEO?");
  say(3200, TL, "NOBODY|KNOWS.");
}

// --- 2: why? why? why? Because. ...Why?
static void st_why(void) {
  place(PL_HOME);
  person(-1, X(32), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(70), S.gy, true, 0);
  for (int k = 0; k < 3; k++) if (S.t > 500 + k * 800) p_word(X(20 + k * 12), S.top + 12 + k * 13, "WHY?");
  if (IN(3000, 4200)) p_word(X(72), S.top + 12, "BECAUSE.");
  if (S.t > 4200) { p_word(X(56), S.top + 12, "WHY?"); p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_STORM); }
  say(400, 3000, "WHY? WHY?|WHY?");
  say(3000, TL, "BECAUSE.|...WHY?");
}

// --- 2: the tallest tower. Dad adds one block.
static void st_tower(void) {
  place(PL_HOME);
  int tx = X(48);
  Box b = person(-1, X(26), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(76), S.gy, true, 0);
  int n = S.t < 2000 ? 1 + S.t / 400 : 5;
  if (S.t < 3000) for (int k = 0; k < n; k++) { g_rect(tx - 6, S.gy - 11 - k * 10, 12, 11, K); g_rect(tx - 5, S.gy - 10 - k * 10, 10, 9, k & 1 ? HX(0xFF5555) : HX(0x5555FF)); }
  else for (int k = 0; k < 6; k++) { int fx = tx - 30 + k * 12; g_rect(fx - 6, S.gy - 11, 12, 11, K); g_rect(fx - 5, S.gy - 10, 10, 9, k == 5 ? HX(0xFFFF55) : k & 1 ? HX(0xFF5555) : HX(0x5555FF)); }
  if (IN(2200, 3000)) { int hx = lerp(d.x + 4, tx, E(2200, 2800)), hy = lerp(d.y + 40, S.gy - 11 - 5 * 10, E(2200, 2800)); g_rect(hx - 6, hy, 12, 11, K); g_rect(hx - 5, hy + 1, 10, 9, HX(0xFFFF55)); }
  if (IN(3000, 4000)) p_word(tx, S.top + 12, "CRASH!");
  if (S.t > 4000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 3000, "TALLEST|TOWER.");
  say(3000, TL, "DAD'S FAULT.");
}

// --- 2: Mum sweeps a pile together. Leo helps: he sweeps it back.
static void st_broom(void) {
  place(PL_HOME);
  Box m = person(SPR_MUM_Y, X(72), S.gy, true, 0);
  Box b = person(-1, X(26), S.gy, false, S.t > 2400 && blink(200) ? 2 : 0);
  int bx = m.x + 2 + sn(600, 6);
  g_line(m.x + 10, m.y + 36, bx - 6, S.gy - 3, K); g_rect(bx - 13, S.gy - 5, 11, 5, HX(0xFFAA00));
  int lx = b.x + b.w - 4 + (S.t > 2400 ? sn(400, 6) : 0);
  g_line(b.x + b.w - 10, b.y + 26, lx + 4, S.gy - 3, K); g_rect(lx + 2, S.gy - 4, 9, 4, HX(0xFFAA00));
  int u = S.t < 2400 ? 65536 - E(400, 2400) : E(2400, 4400);
  for (int k = 0; k < 10; k++) g_rect(X(50) + a_m16((k - 5) * 14, u) + k % 3, S.gy - 3 - (k % 3) * 2, 3, 2, HX(0x555555));
  if (S.t > 4400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_STORM);
  say(400, 2400, "LEO HELPS.");
  say(2400, TL, "TWICE THE|WORK.");
}

// --- 2: a tantrum. Mum joins in. Leo stops.
static void st_tantrum(void) {
  place(PL_HOME);
  bool l = S.t > 600 && S.t < 3600, m2 = IN(2400, 4800);
  Box b = person(-1, X(32), S.gy, l && blink(150), l ? a_hop((S.tr % 300) * 218, 6) : 0);
  Box m = person(SPR_MUM_Y, X(68), S.gy, m2 ? !blink(150) : true, m2 ? a_hop((S.tr % 300) * 218, 6) : 0);
  if (l) p_word(X(32), S.top + 12, "WAAAH!");
  if (m2) p_word(X(68), S.top + 30, "WAAAH!");
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 4800) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2400, "TANTRUM.");
  say(2400, TL, "MUM JOINS|IN.");
}

// --- 2: a snail. A friend. His name is Steve.
static void st_snail(void) {
  static const Key L[] = {{0, 22, KF_R, 0, 0}, {1600, 22, KF_R, 0, 0}, {3000, 46, 1, 0, 0}, {6000, 46, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  Box m = person(SPR_MUM_Y, X(76), S.gy, true, 0);
  int held = S.t > 1200;
  int sx = held ? b.x + b.w - 4 : X(32) + a_m16(8, P(0, 1200)), sy = held ? b.y + 24 : S.gy - 4;
  g_rect(sx - 7, sy, 15, 4, K); g_rect(sx - 6, sy + 1, 13, 2, HX(0xAAAAAA)); g_rect(sx + 5, sy - 4, 2, 5, K);
  g_disc(sx - 1, sy - 3, 5, K); g_disc(sx - 1, sy - 3, 4, HX(0xAA5500)); g_rect(sx - 2, sy - 4, 2, 2, HX(0xFFAA55));
  if (S.t > 3400 && S.t < 4600) p_heart(sx, sy - 10 - a_m16(16, P(3400, 4600)), C_PINK);
  if (S.t > 4400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK);
  say(400, 3200, "A FRIEND.");
  say(3200, TL, "HIS NAME|IS STEVE.");
}

// --- 2: he has learned to clap. He claps at everything. Even Dad falling off the ladder.
static void st_clap(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 16;
  p_ladder(lx, S.tree_top + 24);
  Box d = person(SPR_DAD_Y, lx, S.gy, dir < 0, S.t < 2400 ? 34 : S.t < 2800 ? lerp(34, 0, E(2400, 2800)) : 0);
  int bx = S.tree_x - dir * 66;
  person(-1, bx, S.gy, dir > 0, blink(250) ? 2 : 0);
  if (blink(500)) p_word(bx, S.top + 30, "CLAP!");
  if (IN(2400, 3400)) p_word(lx, S.top + 12, "THUD!");
  if (S.t > 3400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_STORM);
  say(400, 2400, "HE LEARNED|TO CLAP.");
  say(2400, TL, "AT|EVERYTHING.");
}

// --- 2: a tea party with teddy. Dad drinks from a tiny cup.
static void st_tea(void) {
  place(PL_HOME);
  p_blanket(X(8), S.gy - 6, X(62) - X(8));
  p_bear(X(16), S.gy - 14);
  Box b = person(-1, X(40), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(72), S.gy, true, 0);
  for (int k = 0; k < 2; k++) { int cx = X(24 + k * 30); g_rect(cx - 3, S.gy - 11, 7, 5, K); g_rect(cx - 2, S.gy - 10, 5, 3, C_WHITE); }
  if (IN(800, 2400)) { int tx = b.x + b.w + 2, ty = b.y + 24; g_disc(tx, ty, 5, K); g_disc(tx, ty, 4, HX(0xFF55AA)); g_line(tx + 4, ty - 1, tx + 9, ty - 5, K); }
  if (S.t > 2400) { int cx = d.x + 10, cy = d.y + 20; g_rect(cx - 3, cy, 7, 5, K); g_rect(cx - 2, cy + 1, 5, 3, C_WHITE); g_rect(cx + 4, cy - 2, 2, 2, K); }
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "TEA PARTY.");
  say(2400, TL, "MORE TEA,|DAD?");
}

// --- 2: walking about in Dad's shoes. Big steps.
static void st_big_shoes(void) {
  place(PL_HOME);
  static const Key L[] = {{0, 10, 1, 0, 0}, {4000, 54, 1, 0, 0}, {6000, 54, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  int st = (S.tr / 400) & 1, fx = b.x + b.w / 2;
  g_rect(fx - 19 + st * 4, S.gy - 8, 19, 8, C_WHITE); g_rect(fx - 18 + st * 4, S.gy - 7, 17, 7, K); g_rect(fx - 16 + st * 4, S.gy - 6, 8, 1, HX(0x555555));
  g_rect(fx - st * 4, S.gy - 8, 19, 8, C_WHITE); g_rect(fx + 1 - st * 4, S.gy - 7, 17, 7, K); g_rect(fx + 8 - st * 4, S.gy - 6, 8, 1, HX(0x555555));
  Box d = person(SPR_DAD_Y, X(84), S.gy, true, 0);
  g_rect(d.x + 10, S.gy - 4, 20, 4, C_WHITE);
  if (S.t < 4000 && blink(400)) p_word(fx, S.top + 12, "CLOMP!");
  if (S.t > 3000) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  say(400, 3000, "DAD'S|SHOES.");
  say(3000, TL, "BIG STEPS.");
}

// --- 3-4: an artist at work on the living-room wall. Mum is not a fan.
static void st_crayon(void) {
  place(PL_HOME);
  person(-1, X(30), S.gy, false, S.t < 2600 && blink(300) ? 2 : 0);
  int n = S.t < 2600 ? S.t / 280 : 9;
  for (int k = 0; k < n; k++) g_line(X(42) + (k * 23) % 40, S.gy - 30 - (k * 17) % 26, X(42) + (k * 31 + 12) % 44, S.gy - 34 - (k * 11) % 30, k % 3 == 0 ? HX(0xFF0000) : k % 3 == 1 ? HX(0x0000FF) : HX(0x00AA00));
  if (n > 6) { g_disc(X(56), S.gy - 52, 6, K); g_disc(X(56), S.gy - 52, 5, HX(0xFFAA00)); }
  Box m = person(SPR_MUM_Y, lerp(S.R + 60, X(82), E(2600, 3400)), S.gy, true, 0);
  if (S.t > 3400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_BANG);
  say(400, 2600, "AN ARTIST.");
  say(2600, TL, "MUM'S NOT|A FAN.");
}

// --- 3-4: a bath for Bim. Bim shakes. A bath for everyone.
static void st_bim_bath(void) {
  int tx = X(46), out = S.t > 2400;
  Box l = person(-1, X(20), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(82), S.gy, true, 0);
  if (out) { g_rect(tx - 18, S.gy - 14, 36, 14, K); g_rect(tx - 17, S.gy - 13, 34, 12, HX(0xAAAAAA)); g_rect(tx - 17, S.gy - 13, 34, 3, HX(0x55AAFF)); }
  Box g = person(SPR_BIM, out ? X(62) : tx, S.gy, out && blink(100), out ? 0 : 8);
  if (!out) { g_rect(tx - 18, S.gy - 14, 36, 14, K); g_rect(tx - 17, S.gy - 13, 34, 12, HX(0xAAAAAA)); g_rect(tx - 17, S.gy - 13, 34, 3, HX(0x55AAFF)); }
  if (IN(2400, 4000)) for (int k = 0; k < 10; k++) { int u = ((S.tr + k * 137) % 600) * 109; g_rect(g.x + g.w / 2 + (k & 1 ? 1 : -1) * a_m16(30 + k * 5, u), g.y + 6 - a_hop(u, 14 + k * 2), 2, 3, HX(0x55AAFF)); }
  if (S.t > 3200) for (int k = 0; k < 6; k++) { g_rect(l.x + 10 + (k * 7) % 20, l.y + 8 + (k * 11) % 28, 2, 3, HX(0x55AAFF)); g_rect(d.x + 10 + (k * 7) % 20, d.y + 8 + (k * 11) % 50, 2, 3, HX(0x55AAFF)); }
  if (IN(2400, 3800)) p_word(X(62), S.top + 12, "SHAKE!");
  if (S.t > 4200) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_STORM);
  say(400, 2400, "BATH FOR|BIM.");
  say(2400, TL, "BATH FOR|EVERYONE.");
}

// --- 3-4: Super Leo leaps off the chair. ...Landed.
static void st_super(void) {
  place(PL_HOME);
  int cx = X(28);
  p_chair(cx, 0);
  int u = P(2000, 2800);
  int x = lerp(cx, X(54), u), lift = S.t < 2000 ? 22 : S.t < 2800 ? lerp(22, 0, u) + a_hop(u, 24) : 0;
  int top = S.gy - lift - 40, fl = S.t > 2000 && S.t < 2800 ? 8 : 0;
  g_rect(x - 24 - fl, top + 14 - fl / 2, 16 + fl, 28, K); g_rect(x - 23 - fl, top + 15 - fl / 2, 14 + fl, 26, HX(0xFF0000));
  person(-1, x, S.gy, false, lift);
  Box m = person(SPR_MUM_Y, X(82), S.gy, true, 0);
  if (IN(400, 2000)) p_word(cx, S.top + 12, "TA-DAA!");
  if (IN(2800, 3800)) p_word(X(54), S.top + 12, "BUMP!");
  if (S.t > 3600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2000, "SUPER LEO!");
  say(2000, TL, "...LANDED.");
}

// --- 3-4: one more story. Dad falls asleep; Leo reads on.
static void st_story_dad(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(66), S.gy, true, S.t > 2400 ? 1 + sn(1600, 2) : 0);
  if (S.t < 3000) p_book(d.x + 6, d.y + 38); else p_book(b.x + b.w - 2, b.y + 28);
  if (S.t > 2400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_SLEEP);
  say(400, 2400, "ONE MORE|STORY.");
  say(2400, TL, "DAD'S|ASLEEP.");
}

// --- 3-4: the peas go under the table to Bim. Bim won't eat them either.
static void st_peas(void) {
  place(PL_HOME);
  p_chair(X(36), 1);
  Box b = person(-1, X(36), S.gy, false, 20);
  Box m = person(SPR_MUM_Y, X(80), S.gy, true, 0);
  p_table(X(42), 30);
  Box g = person(SPR_BIM, X(46), S.gy, S.t > 2600, 0);
  for (int k = 0; k < 4; k++) { int t0 = 1000 + k * 300; if (S.t > t0) { int u = P(t0, t0 + 500); g_disc(lerp(b.x + b.w - 6, g.x + 10 + k * 5, u), lerp(b.y + 30, S.gy - 2, u), 2, HX(0x00AA00)); } }
  if (IN(2600, 3600)) p_word(X(46), S.top + 12, "SNIFF... NO.");
  if (S.t > 3800) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_BANG);
  say(400, 2600, "EAT YOUR|PEAS.");
  say(2600, TL, "BIM WON'T|EITHER.");
}

// --- 3-4: a haircut at home. Next time: a barber.
static void st_haircut(void) {
  place(PL_HOME);
  int cx = X(40);
  p_chair(cx, 0);
  Box b = person(-1, cx, S.gy, false, 18);
  g_rect(b.x + 8, b.y + 22, b.w - 16, 18, K); g_rect(b.x + 9, b.y + 23, b.w - 18, 16, C_WHITE);
  Box d = person(SPR_DAD_Y, X(68), S.gy, true, 0);
  if (S.t < 3000) {
    int sx = b.x + b.w - 4 + sn(300, 3), sy = b.y + 6, o = blink(150) ? 4 : 0;
    g_line(sx, sy, sx + 10, sy - 4 + o, K); g_line(sx, sy, sx + 10, sy + 4 - o, K);
    if (blink(300)) p_word(cx, S.top + 12, "SNIP!");
    for (int k = 0; k < 3; k++) g_rect(b.x + 14 + k * 7, b.y + 10 + (S.tr / 60 + k * 13) % 30, 2, 2, HX(0x550000));
  } else {
    g_rect(b.x + 11, b.y + 8, 6, 3, K); g_rect(b.x + 17, b.y + 8, 5, 9, K); g_rect(b.x + 22, b.y + 8, 7, 5, K); g_rect(b.x + 18, b.y + 9, 3, 7, HX(0xAA5500)); g_rect(b.x + 23, b.y + 9, 5, 3, HX(0xAA5500));
    p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  }
  say(400, 3000, "HAIRCUT|AT HOME.");
  say(3000, TL, "NEXT TIME:|A BARBER.");
}

// --- 4-5: treasure! A worm. Mum runs.
static void st_worm(void) {
  static const Key L[] = {{0, 32, KF_R, 0, 0}, {2800, 32, KF_R, 0, 0}, {5200, 70, 1, 0, 0}, {6000, 70, KF_R, 0, 0}};
  static const Key M[] = {{0, 66, KF_L, 0, 0}, {2800, 66, KF_L, 0, 0}, {3000, 66, KF_R, 0, 0}, {4400, 112, 1, 0, 0}};
  g_rect(X(42) - 9, S.gy - 4, 18, 4, K); g_rect(X(42) - 8, S.gy - 3, 16, 3, HX(0x550000));
  Box b = TRACK(-1, L);
  TRACK(SPR_MUM_Y, M);
  if (S.t < 2000) { if (blink(250)) g_rect(X(42) - 4 + sn(500, 4), S.gy - 12, 3, 3, HX(0x550000)); }
  else { int wx = b.x + b.w - 2, wy = b.y + 14; for (int i = 0; i < 4; i++) g_rect(wx + (blink(200) ^ (i & 1)) * 2, wy + i * 4, 3, 4, HX(0xFF55AA)); }
  if (IN(2000, 2800)) p_word(b.x + b.w / 2, S.top + 12, "TREASURE!");
  if (IN(3000, 4400)) p_word(X(80), S.top + 30, "EEEK!");
  say(400, 2800, "TREASURE!");
  say(2800, TL, "MUM RUNS.");
}

// --- 4-5: a blanket fort. No dads allowed.
static void st_fort(void) {
  place(PL_HOME);
  static const Key D[] = {{0, 106, KF_L, 0, 0}, {1200, 106, 1, 0, 0}, {2600, 62, 1, 0, 0}, {3000, 58, KF_L, 0, 0}, {3400, 70, KF_L, 0, 6}, {6000, 70, KF_L, 0, 0}};
  int fx = X(34) + (IN(3000, 3400) ? sn(100, 2) : 0);
  for (int j = 0; j < 9; j++) { int w = 6 + j * 4; g_rect(fx - w - 1, S.gy - 46 + j * 5, 2 * w + 2, 6, K); g_rect(fx - w, S.gy - 45 + j * 5, 2 * w, 4, j & 1 ? HX(0xFF5555) : HX(0xFFFFAA)); }
  g_rect(fx - 6, S.gy - 14, 12, 14, K);
  if (!blink(700)) { g_rect(fx - 3, S.gy - 10, 2, 2, C_WHITE); g_rect(fx + 1, S.gy - 10, 2, 2, C_WHITE); }
  p_sign(fx, S.gy - 62, "NO DADS");
  Box d = TRACK(SPR_DAD_Y, D);
  if (IN(3000, 4200)) p_word(fx, S.top + 12, "NOPE!");
  if (S.t > 4200) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_TEAR);
  say(400, 2600, "A FORT.");
  say(2600, TL, "NO DADS|ALLOWED.");
}

// --- 4-5: learning to whistle. Only puffs and spit.
static void st_whistle(void) {
  Box b = person(-1, X(36), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(72), S.gy, true, 0);
  if (S.t < 1400) p_notes(d.x - 6, d.y + 4);
  for (int k = 0; k < 3; k++) { int t0 = 1600 + k * 1300; if (IN(t0, t0 + 700)) { p_word(X(36), S.top + 12 + k * 12, "PFFT!"); for (int i = 0; i < 3; i++) g_rect(b.x + b.w - 8 + i * 6 + a_m16(20, P(t0, t0 + 700)), b.y + 14 + i * 2, 2, 2, HX(0x55AAFF)); } }
  if (S.t > 4400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_STORM);
  say(400, 3000, "LEARNING|TO WHISTLE.");
  say(3000, TL, "STILL|LEARNING.");
}

// --- 4-5: I can tie my shoes. Together.
static void st_laces(void) {
  static const Key L[] = {{0, 28, KF_R, 0, 0}, {1800, 28, KF_R, 0, 0}, {2200, 36, KF_R, 0, 8}, {2600, 44, KF_R, 0, 8}, {3000, 52, KF_R, 0, 8}, {6000, 52, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  g_rect(b.x + 12, b.y + b.h - 3, 16, 2, C_WHITE);
  Box m = person(SPR_MUM_Y, X(82), S.gy, true, 0);
  if (IN(1000, 1800)) p_word(X(28), S.top + 12, "DONE!");
  if (IN(1800, 3000)) p_word(b.x + b.w / 2, S.top + 12, "BOING!");
  if (IN(3000, 4000)) p_word(b.x + b.w / 2, S.top + 12, "THUD!");
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  if (S.t > 4200) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK);
  say(400, 1800, "I CAN TIE|MY SHOES.");
  say(1800, TL, "TOGETHER.");
}

// --- 4-5: funny faces in the mirror. If the wind changes... it does.
static void st_faces(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  p_mirror(b.x + b.w + 8, b.y + 14);
  int fx = b.x + b.w / 2 - 2, fy = b.y + 22;
  if (blink(300) || S.t > 4200) { g_rect(fx - 1, fy, 6, 7, K); g_rect(fx, fy + 1, 4, 5, HX(0xFF55AA)); }
  Box m = person(SPR_MUM_Y, lerp(S.R + 60, X(80), E(1800, 2600)), S.gy, true, 0);
  if (S.t > 4200) {
    for (int k = 0; k < 5; k++) { int wx = S.L + (S.tr / 3 + k * 47) % (S.R - S.L); g_line(wx, S.top + 34 + k * 9, wx + 14, S.top + 34 + k * 9, C_WHITE); }
    p_word(X(50), S.top + 12, "WHOOSH!");
    p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  }
  say(400, 2400, "FUNNY|FACES.");
  say(2400, 4200, "IF THE WIND|CHANGES...");
  say(4200, TL, "UH-OH.");
}

// --- 5-6: a wobbly tooth, a string and a door. One coin richer.
static void st_wobbly(void) {
  place(PL_HOME);
  p_door(X(70), IN(2400, 2900));
  Box b = person(-1, X(30), S.gy, false, IN(2400, 2700) ? 3 : 0);
  int mx = b.x + b.w / 2 + 2, my = b.y + 23;
  if (S.t < 2400) g_line(mx, my, X(70) - 12, S.gy - 40, K);
  else if (S.t < 3200) { int u = P(2400, 3200), tx = lerp(mx, X(58), u), ty = my - a_hop(u, 30); g_rect(tx - 1, ty - 1, 6, 6, K); g_rect(tx, ty, 4, 4, C_WHITE); }
  person(SPR_DAD_Y, X(88), S.gy, true, 0);
  if (IN(2400, 3400)) p_word(X(70), S.top + 12, "SLAM!");
  if (S.t > 4000) { p_coin(b.x + b.w - 2, b.y + 30); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 2400, "WOBBLY|TOOTH.");
  say(2400, 4000, "POP!");
  say(4000, TL, "ONE COIN|RICHER.");
}
