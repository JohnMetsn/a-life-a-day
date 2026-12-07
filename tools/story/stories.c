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
STORY(piggy, 6, 8, SMALL, 0)
STORY(frog, 6, 9, SMALL, 0)
STORY(marbles, 6, 8, SMALL, 0)
STORY(walk_bim, 6, 11, SMALL, 0)
STORY(photo, 6, 8, SMALL, 0)
STORY(rocket, 6, 7, SMALL, 0)
STORY(homework, 7, 9, SMALL, 0)
STORY(handshake, 10, 12, SMALL, 0)
STORY(swap, 10, 12, SMALL, 0)
STORY(no_hands, 8, 10, SMALL, 0)
STORY(boot, 8, 12, SMALL, 0)
STORY(treehouse, 9, 11, SMALL, 0)
STORY(torch, 9, 12, SMALL, 0)
STORY(report, 9, 12, SMALL, 0)
STORY(detective, 10, 12, SMALL, 0)
STORY(paper_plane, 10, 12, SMALL, 0)
STORY(spot, 13, 15, SMALL, 0)
STORY(taller, 13, 15, SMALL, 0)
STORY(shave, 15, 17, SMALL, 0)
STORY(phone_cord, 14, 17, SMALL, 0)
STORY(fridge_raid, 13, 17, SMALL, 0)
STORY(letter, 13, 15, SMALL, 0)
STORY(noon_sleep, 14, 17, SMALL, 0)
STORY(air_guitar, 14, 16, SMALL, 0)
STORY(copy, 13, 16, SMALL, 0)
STORY(kickups, 13, 17, SMALL, 0)
STORY(paper_round, 15, 17, SMALL, 0)
STORY(cologne, 15, 17, SMALL, 0)
STORY(diary, 13, 16, SMALL, 0)
STORY(water_fight, 13, 17, SMALL, 0)
STORY(laundry, 18, 22, SMALL, 0)
STORY(smoke, 18, 23, SMALL, 0)
STORY(snooze, 19, 24, SMALL, 0)
STORY(tache, 19, 22, SMALL, 0)
STORY(mum_soup, 18, 24, SMALL, 0)
STORY(spring, 21, 26, SMALL, 0)
STORY(arm_wrestle, 18, 30, SMALL, 0)
STORY(rent, 18, 23, SMALL, 0)
STORY(dance_lesson, 24, 26, SMALL, 0)
STORY(picnic, 24, 28, SMALL, 0)
STORY(one_umbrella, 24, 27, SMALL, 0)
STORY(parents, 25, 26, SMALL, 0)
STORY(moving_in, 27, 28, SMALL, 0)
STORY(flat_tyre, 19, 28, SMALL, 0)
STORY(our_song, 24, 28, SMALL, 0)
STORY(sofa, 21, 30, SMALL, 0)
STORY(nappy_dad, 29, 31, SMALL, 0)
STORY(shoulders, 31, 38, SMALL, 0)
STORY(tooth_fairy, 35, 38, SMALL, 0)
STORY(school_run, 35, 44, SMALL, 0)
STORY(let_go, 34, 38, SMALL, 0)
STORY(drawing, 32, 40, SMALL, 0)
STORY(tom_dribble, 39, 44, SMALL, 0)
STORY(ringing, 35, 44, SMALL, 0)
STORY(sunday_paper, 29, 44, SMALL, 0)
STORY(swing, 31, 38, SMALL, 0)
STORY(camping, 34, 42, SMALL, 0)
STORY(help_maths, 36, 44, SMALL, 0)
STORY(grandpa_visit, 29, 37, SMALL, 0)
STORY(jumper, 29, 44, SMALL, 0)
STORY(anniversary, 30, 44, SMALL, 0)
STORY(small_print, 45, 60, SMALL, 0)
STORY(diet, 45, 58, SMALL, 0)
STORY(kitchen_dance, 45, 64, SMALL, 0)
STORY(remote, 45, 60, SMALL, 0)
STORY(jog_snail, 45, 60, SMALL, 0)
STORY(old_band, 45, 54, SMALL, 0)
STORY(headphones, 47, 49, SMALL, 0)
STORY(eva_calls, 49, 60, SMALL, 0)
STORY(hedge, 45, 60, SMALL, 0)
STORY(feeder, 48, 62, SMALL, 0)
STORY(keys_hand, 45, 62, SMALL, 0)
STORY(then_now, 50, 62, SMALL, 0)
STORY(five_min, 50, 60, SMALL, 0)
STORY(magic_coin, 62, 71, SMALL, 0)
STORY(old_photos, 62, 79, SMALL, 0)
STORY(watch_lesson, 62, 71, SMALL, 0)
STORY(paper_nap, 61, 78, SMALL, 0)
STORY(gadget, 72, 79, SMALL, 0)
STORY(tea_four, 61, 78, SMALL, 0)
STORY(fish_kit, 68, 79, SMALL, 0)
STORY(ladder_care, 63, 75, SMALL, 0)
STORY(chess, 62, 87, SMALL, 0)
STORY(pardon, 66, 87, SMALL, 0)
STORY(long_scarf, 65, 78, SMALL, 0)
STORY(wave, 62, 87, SMALL, 0)
STORY(old_sign, 66, 75, SMALL, 0)
STORY(postcard, 76, 87, SMALL, 0)
STORY(vera_reads, 81, 87, SMALL, 0)
STORY(kit_cake, 80, 87, SMALL, 0)
STORY(big_phone, 78, 87, SMALL, 0)
STORY(smoke_alarm, 78, 87, SMALL, 0)
STORY(ada_tea, 76, 78, SMALL, 0)
STORY(vera_walk, 81, 87, SMALL, 0)
STORY(tomato, 76, 87, SMALL, 0)
STORY(big_letters, 76, 87, SMALL, 0)
STORY(story_again, 80, 87, SMALL, 0)
STORY(stairs, 76, 87, SMALL, 0)
STORY(kit_tv, 80, 87, SMALL, 0)
STORY(sock, 0, 0, SMALL, 0)
STORY(spoon, 0, 1, SMALL, 0)
STORY(first_laugh, 0, 0, SMALL, 0)
STORY(cheese, 0, 0, SMALL, 0)
STORY(box, 1, 2, SMALL, 0)
STORY(bye_bye, 1, 1, SMALL, 0)
STORY(ride_bim, 1, 2, SMALL, 0)
STORY(step_up, 1, 1, SMALL, 0)
STORY(mine, 2, 3, SMALL, 0)
STORY(pot_hat, 2, 3, SMALL, 0)
STORY(sandwich, 2, 3, SMALL, 0)
STORY(sticker, 2, 3, SMALL, 0)
STORY(nursery, 3, 3, SMALL, 0)
STORY(dressed, 3, 5, SMALL, 0)
STORY(cookie, 3, 4, SMALL, 0)
STORY(under_bed, 3, 4, SMALL, 0)
STORY(scooter, 5, 6, SMALL, 0)
STORY(piano, 5, 8, SMALL, 0)
STORY(ants, 5, 9, SMALL, 0)
STORY(lemonade, 7, 9, SMALL, 0)
STORY(goldfish, 7, 8, SMALL, 0)
STORY(tent, 8, 9, SMALL, 0)
STORY(spelling, 6, 7, SMALL, 0)
STORY(swim, 5, 7, SMALL, 0)
STORY(voice, 12, 13, SMALL, 0)
STORY(chem, 12, 12, SMALL, 0)
STORY(bus, 11, 13, SMALL, 0)
STORY(exam, 17, 18, SMALL, 0)
STORY(tie, 17, 18, SMALL, 0)
STORY(last_tram, 16, 18, SMALL, 0)
STORY(flatpack, 27, 30, SMALL, 0)
STORY(plant, 27, 29, SMALL, 0)
STORY(names, 28, 28, SMALL, 0)
STORY(seat, 61, 64, SMALL, 0)
STORY(text, 61, 66, SMALL, 0)
STORY(beard, 61, 63, SMALL, 0)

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
      int y = cy - a_hop(u, 6 + k * 3) + a_m16(S.gy - 4 - cy, u);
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
  int fx0 = sx + dir * 20, fy0 = S.gy - 5, cx = S.tree_x, cy = S.tree_top + 40;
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
  int dxx = S.t < 1800 ? x - dir * 42 : lerp(sx, ex, P(300, 1800)) - dir * 42;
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
  if (S.t < 3200) p_satchel(b.x + b.w / 2, b.y + 26);
  else {
    int32_t u = P(3200, 3700);  // Bim pops up out of the bag: drawn first, the bag's front hides his body
    person(SPR_BIM, X(46) + 34, S.gy - 30, false, a_m16(18, u) + (S.t > 3700 ? a_hop((S.tr % 400) * 163, 4) : 0));
    p_satchel(X(46) + 34, S.gy - 52);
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
  person(SPR_DAD_Y, mx + side * 80, S.gy, side > 0, 0);
  int lx = lerp(mx + side * 48, mx + side * 34, E(300, 2200));
  Box b = person(-1, lx, S.gy, side > 0, 0);
  if (S.t < 2400) p_ball(b.x + (side > 0 ? 2 : b.w - 2), b.y + 44);
  else p_ball(mx, S.gy - 14);
  if (S.t > 2600) p_bubble(b.x + b.w / 2 + 4, b.y - 2, B_TEAR);
  if (S.t > 4200) p_bubble(mx + side * 80 + 4, S.gy - 76, B_HEART);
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
  if (S.t > 3200) p_bubble(X(46) + 34, S.gy - 56, B_SLEEP);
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
  int ex = S.tree_x - 4, ey = S.tree_top + (S.gy - S.tree_top) / 3;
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
    person(SPR_LEO_25_KNEEL, rx + side * 14, S.gy, side > 0, 0);
    person(SPR_ADA_24, rx + side * 54, S.gy, side > 0, 0);
    if (S.t > 1400) p_bubble(rx + side * 54 + 2, S.gy - 76, B_TEAR);
    if (S.t > 2200) p_bubble(rx + side * 14 + 2, S.gy - 52, B_TEAR);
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
  if (S.t > 400 && S.t < 4200) p_zoom(X(60), S.top + 34, !seen, X(64), S.gy - 40);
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
  int dx = X(50), dy = S.gy - 36, ly = b.y + 50;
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
  say(400, 2200, "SUNDAY LUNCH.|FULL TABLE.");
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
  if (IN(1600, 3000)) p_fish(X(84), S.gy - 46 - a_hop((S.tr % 500) * 131, 10));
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
  say(3000, TL, "64 YEARS ON.|SAME SPLASH.");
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
  if (S.t > 2000) p_smart(X(50), S.top + 40);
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
  int nx = dance ? X(50) + 22 : S.tree_x + (S.rnd ? -26 : 26);
  person(SPR_NINA_BRIDE, nx, S.gy, true, dance ? a_hop((S.tr + 300) % 600 * 109, 6) : 0);
  Box b = person(sit ? SPR_LEO_85_SIT : -1, sit ? bx : dance ? X(50) - 22 : X(50), sit ? S.gy - 4 : S.gy, false, dance ? a_hop(S.tr % 600 * 109, 4) : 0);
  if (IN(1000, 2600)) for (int k = 0; k < 2; k++) if (blink(150 + k * 50)) p_ring(S.tree_x - 2 + k * 6, S.gy - 22 - k * 4, HX(0xFFFF00));
  if (dance) p_notes(X(50), S.gy - 96);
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
  person(SPR_EVA, X(32), S.gy, true, 0);
  person(SPR_TOM, X(52), S.gy, true, 0);
  Box k = person(SPR_KIT, X(74), S.gy, true, IN(2600, 3200) ? a_hop(P(2600, 3200), 10) : 0);
  Box b = person(-1, X(10), S.gy, false, IN(3200, 3600) ? 3 : 0);
  if (IN(2600, 4200)) p_word(X(60), S.top + 12, "A BABY!");
  if (S.t > 3200) for (int i = 0; i < 3; i++) { int ph = (S.tr + i * 500) % 1500; p_heart(X(30) + i * 22, S.gy - 80 - ph / 40, i == 1 ? C_RED : C_PINK); }
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 1600, "EVERYONE|CAME.");
  say(1600, 2600, "EVEN TOM.");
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
  person(SPR_EVA, X(18), S.gy, false, 0);
  person(SPR_TOM, X(36), S.gy, false, 0);
  Box k = person(SPR_KIT, X(54), S.gy, true, 0);
  if (S.t < 2400) p_bubble(X(18) + 2, S.gy - 76, B_TEAR);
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
  if (IN(1400, 2200)) { int bx = lerp(lx + dir * 14, S.tree_x, P(1400, 2200)), by = S.gy - 50 - a_hop(P(1400, 2200), 30); g_disc(bx, by, 7, K); g_disc(bx, by, 6, C_WHITE); }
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
  int ky = S.t < 2400 ? S.top + 26 + sn(1100, 6) : lerp(S.top + 26, S.tree_top + (S.gy - S.tree_top) / 3, E(2400, 3400));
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
  int kx = hx, tx = far ? -10 : S.W + 10;  // the hose hangs straight down from his hand, clear of his face, then to the tap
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
  person(S.kid, b.x + b.w / 2, b.y + 30, S.t > 2500, 0);
  TRACK(-1, L);
  int wx = b.x + b.w / 2 > S.W / 2 ? X(28) : X(72);
  if (S.t < 4400) p_word(wx, S.top + 12, "HUP!");
  if (S.t > 4600) p_word(wx, S.top + 12, S.age > 60 ? "CRACK!" : "AGAIN!");
  say(400, 4400, "HORSEY RIDES.");
  say(4400, TL, S.age > 60 ? "GRANDPA'S|BACK: NO." : "TEN LAPS.|ONE HORSE.");
}
static void st_horsey2(void) {
  static const Key L[] = {{0, 20, 1 | KF_R, 0, 0}, {2400, 80, 1 | KF_R, 0, 0}, {2600, 80, 1 | KF_L, 0, 0}, {4400, 40, 1 | KF_L, 0, 0}, {4600, 40, KF_L, 0, 0}, {6000, 40, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  person(S.kid, b.x + b.w / 2, b.y + 30, S.t > 2500, 0);
  TRACK(-1, L);
  int wx = b.x + b.w / 2 > S.W / 2 ? X(28) : X(72);
  if (S.t < 4400) p_word(wx, S.top + 12, "HUP!");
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
  static const int8_t P2[6][2] = {{30, 0}, {-30, 0}, {24, -14}, {-26, -16}, {18, -6}, {0, 40}};
  for (int k = 0; k < n; k++) p_bird(b.x + b.w / 2 + P2[k][0], k == 5 ? b.y - 18 : S.gy - 6 + P2[k][1] - (k == 4 ? 30 : 0), blink(150 + k * 30));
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
  say(400, 2400, "HOME LATE.|QUIETLY...");
  say(2400, TL, "11:47. DAD|WAITED UP.");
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
  say(3000, TL, "WHO TRAINS|WHO?");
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

// --- 1: hiding behind a bush. His feet stick out.
static void st_hide_feet(void) {
  int far = S.tree_x > S.W / 2;
  int tx = far ? X(48) : X(52);
  Box b = person(-1, tx, S.gy, false, 0);
  int by = S.gy - 30;
  g_disc(tx - 16, by, 19, K); g_disc(tx + 16, by, 19, K); g_disc(tx, by - 14, 23, K);
  g_disc(tx - 16, by, 18, HX(0x00AA00)); g_disc(tx + 16, by, 18, HX(0x00AA00)); g_disc(tx, by - 14, 22, HX(0x00AA00));
  g_disc(tx - 8, by - 22, 4, HX(0x55FF55)); g_disc(tx + 12, by - 6, 3, HX(0x55FF55)); g_disc(tx - 20, by - 2, 3, HX(0x55FF55));
  int mx = lerp(far ? X(-4) : X(104), far ? X(14) : X(86), E(400, 2400)) + (S.t > 2400 ? sn(1600, 6) : 0);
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
  for (int k = 0; k < 3; k++) if (IN(500 + k * 800, k < 2 ? 1300 + k * 800 : 3000)) p_word(X(24 + k * 14), S.top + 12, k == 2 ? "WHY? WHY?" : "WHY?");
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

// ======================================================================== school years (6-12): a fresh set
// --- 6-8: shaking the piggy bank. One coin. Rich!
static void st_piggy(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, 0);
  int sh = S.t < 2400 ? sn(150, 4) : 0, px = b.x + b.w + 6 + sh, py = b.y + 30;
  g_disc(px, py, 9, K); g_disc(px, py, 8, HX(0xFF55AA)); g_rect(px + 7, py - 2, 4, 4, K); g_rect(px - 6, py - 10, 4, 4, K); g_rect(px - 2, py - 9, 5, 2, K);
  if (S.t > 2400) { int u = P(2400, 3000); p_coin(px, lerp(py + 10, S.gy - 4, u)); }
  Box m = person(SPR_MUM_Y, X(78), S.gy, true, 0);
  if (S.t < 2400 && blink(300)) p_word(px, S.top + 12, "RATTLE!");
  if (IN(3000, 4000)) p_word(px, S.top + 12, "CLINK.");
  if (S.t > 4000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (S.t > 4400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK);
  say(400, 3000, "SAVINGS.");
  say(3000, TL, "ONE COIN.|RICH!");
}

// --- 6-9: a frog in his pocket. It jumps out onto Mum. Mum says no.
static void st_frog(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  Box m = person(SPR_MUM_Y, X(70), S.gy, true, IN(2600, 3200) ? a_hop(P(2600, 3200), 10) : 0);
  int u = P(2200, 2700), fx = S.t < 2200 ? b.x + b.w - 8 : S.t < 2700 ? lerp(b.x + b.w - 8, m.x + 18, u) : m.x + 18;
  int fy = S.t < 2200 ? b.y + 34 : S.t < 2700 ? lerp(b.y + 34, m.y + 4, u) - a_hop(u, 24) : m.y + 4;
  if (S.t > 900) { g_rect(fx - 6, fy - 3, 12, 7, K); g_rect(fx - 5, fy - 2, 10, 5, HX(0x55AA00)); g_rect(fx - 4, fy - 5, 3, 3, K); g_rect(fx + 1, fy - 5, 3, 3, K); g_px(fx - 3, fy - 4, C_WHITE); g_px(fx + 2, fy - 4, C_WHITE); }
  if (IN(2200, 3400)) p_word(X(52), S.top + 12, "RIBBIT!");
  if (S.t > 3000) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_BANG);
  say(400, 2200, "A NEW PET.");
  say(2200, TL, "MUM SAYS|NO.");
}

// --- 6-8: marbles all over the floor. Dad found one.
static void st_marbles(void) {
  place(PL_HOME);
  person(-1, X(26), S.gy, false, 0);
  static const Key D[] = {{0, 104, KF_L, 0, 0}, {2000, 104, 1, 0, 0}, {3000, 66, 1, 0, 0}, {3300, 62, KF_L, 0, 14}, {3700, 62, KF_L, 0, 0}, {6000, 62, KF_L, 0, 0}};
  Box d = TRACK(SPR_DAD_Y, D);
  for (int k = 0; k < 7; k++) { int mx = X(36) + k * 9 + a_m16(6, P(400, 2000)) * (k & 1); g_disc(mx, S.gy - 3, 3, K); g_disc(mx, S.gy - 3, 2, k % 3 == 0 ? HX(0x5555FF) : k % 3 == 1 ? HX(0xFF5555) : HX(0x55FF55)); }
  if (IN(3000, 4000)) p_word(X(62), S.top + 12, "WHOA!");
  if (S.t > 3900) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_STORM);
  say(400, 3000, "MARBLES.");
  say(3000, TL, "DAD FOUND|ONE.");
}

// --- 6-11: walking Bim. Bim walks Leo.
static void st_walk_bim(void) {
  static const Key L[] = {{0, 4, 1, 0, 0}, {2400, 40, 1, 0, 0}, {3000, 70, 1, 0, 0}, {6000, 104, 1, 0, 0}};
  Box b = TRACK(-1, L);
  int gx = b.x + b.w / 2 + 34 + (S.t > 2400 ? a_m16(16, P(2400, 3000)) : 0);
  Box g = person(SPR_BIM, gx, S.gy, false, (S.tr % 300) < 150 ? 2 : 0);
  g_line(b.x + b.w - 6, b.y + 32, g.x + 10, g.y + 10, HX(0xFF0000));
  if (IN(2400, 3400)) p_word(gx, S.top + 12, "A CAT!");
  say(400, 2400, "WALKING|BIM.");
  say(2400, TL, "BIM WALKS|LEO.");
}

// --- 6-8: the school photo. Mum combs his hair flat. The hair wins.
static void st_photo(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, 0);
  Box m = person(SPR_MUM_Y, X(66), S.gy, true, 0);
  if (S.t < 2400) { int cx = b.x + b.w / 2 + sn(400, 8); g_rect(cx - 6, b.y - 2, 12, 4, K); g_rect(cx - 5, b.y - 1, 10, 2, HX(0x0055FF)); }
  if (S.t > 2800) for (int k = 0; k < 4; k++) g_rect(b.x + 12 + k * 5, b.y - 6 - (k & 1) * 3, 2, 7, HX(0x550000));
  if (IN(2800, 3800)) p_word(b.x + b.w / 2, S.top + 12, "BOING!");
  if (S.t > 3800) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_STORM);
  say(400, 2600, "SCHOOL|PHOTO.");
  say(2600, TL, "THE HAIR|WON.");
}

// --- 6-7: a cardboard box. A rocket.
static void st_rocket(void) {
  int bx = X(46), up = S.t > 2400;
  int lift = up ? a_m16(26, E(2400, 3600)) + (S.t > 3600 ? sn(800, 2) : 0) : 0;
  person(-1, bx, S.gy, false, lift + 4);
  g_rect(bx - 16, S.gy - 24 - lift, 32, 24, K); g_rect(bx - 15, S.gy - 23 - lift, 30, 22, HX(0xAA5500)); g_rect(bx - 15, S.gy - 23 - lift, 30, 3, HX(0xFFAA55));
  if (up) for (int k = 0; k < 3; k++) { int fy = S.gy - lift + 2 + k * 4; g_rect(bx - 8 + k * 2, fy, 16 - k * 4, 4, k == 0 ? HX(0xFFFF00) : HX(0xFF5500)); }
  if (IN(1600, 2400)) p_word(bx, S.top + 12, "3... 2... 1...");
  if (IN(2400, 3600)) p_word(bx, S.top + 12, "WHOOSH!");
  say(400, 2400, "A BOX.");
  say(2400, TL, "A ROCKET.");
}

// --- 7-9: homework. Bim ate it. Really.
static void st_homework(void) {
  place(PL_HOME);
  p_desk(X(36));
  Box b = person(-1, X(36), S.gy, false, 0);
  int u = P(1800, 2600), px = lerp(X(36) + 10, X(70), u), py = lerp(S.gy - 30, S.gy - 10, u) - a_hop(u, 16);
  Box g = person(SPR_BIM, X(72), S.gy, true, S.t > 2600 && blink(200) ? 2 : 0);
  if (S.t < 3000) { g_rect(px - 6, py - 4, 12, 8, K); g_rect(px - 5, py - 3, 10, 6, C_WHITE); g_rect(px - 3, py - 1, 6, 1, HX(0x5555FF)); }
  if (S.t > 2600) for (int k = 0; k < 3; k++) g_rect(g.x + 4 + k * 6, g.y - 4 - ((S.tr / 120 + k) % 3) * 3, 3, 3, C_WHITE);
  if (IN(2600, 3800)) p_word(X(72), S.top + 12, "CHOMP!");
  if (S.t > 3800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2600, "HOMEWORK.");
  say(2600, TL, "BIM ATE IT.|REALLY.");
}

// --- 7-10: the secret handshake with Max. It takes a while.
static void st_handshake(void) {
  int s = S.t > 600 && S.t < 4400;
  Box b = person(-1, X(38), S.gy, false, s ? ((S.tr / 250) % 4 == 1 ? 6 : (S.tr / 250) % 4 == 3 ? 3 : 0) : 0);
  Box m = person(SPR_MAX_KID, X(62), S.gy, true, s ? ((S.tr / 250) % 4 == 2 ? 6 : (S.tr / 250) % 4 == 0 ? 3 : 0) : 0);
  if (s) { int k = (S.tr / 250) % 4; p_word(X(50), S.top + 12, k == 0 ? "CLAP!" : k == 1 ? "SNAP!" : k == 2 ? "SLAP!" : "WIGGLE!"); }
  if (S.t > 4400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART); }
  say(400, 2400, "SECRET|HANDSHAKE.");
  say(2400, TL, "IT TAKES|A WHILE.");
}

// --- 7-10: lunch swap with Max. Best deal ever.
static void st_swap(void) {
  place(PL_SCHOOL);
  Box b = person(-1, X(36), S.gy, false, 0);
  Box m = person(SPR_MAX_KID, X(64), S.gy, true, 0);
  int u = E(1600, 2400);
  int sx = lerp(b.x + b.w - 4, m.x + 6, u), ax = lerp(m.x + 6, b.x + b.w - 4, u), y = b.y + 32 - a_hop(u, 10);
  g_rect(sx - 6, y - 4, 12, 7, K); g_rect(sx - 5, y - 3, 10, 2, HX(0xFFAA55)); g_rect(sx - 5, y - 1, 10, 1, HX(0x55AA00)); g_rect(sx - 5, y, 10, 2, HX(0xFFAA55));
  p_apple(ax, y);
  if (S.t > 3000) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART); }
  say(400, 1600, "SWAP?");
  say(1600, TL, "BEST DEAL|EVER.");
}

// --- 8-10: look, no hands! Look, no bike.
static void st_no_hands(void) {
  int u = P(400, 2600), x = S.t < 2600 ? lerp(X(-10), X(56), u) : X(56);
  int lift = S.t < 2600 ? 4 : S.t < 3000 ? 4 + a_hop(P(2600, 3000), 16) : 0;
  int bx = S.t < 2600 ? x : lerp(X(56), X(70), P(2600, 3000));
  p_bike(bx, S.gy - (S.t > 3000 ? 0 : 0));
  person(-1, S.t < 3000 ? x + a_m16(10, P(2600, 3000)) : X(52), S.gy, false, lift);
  if (IN(1000, 2600)) p_word(X(40), S.top + 12, "NO HANDS!");
  if (IN(2600, 3600)) p_word(X(62), S.top + 12, "CRASH!");
  if (S.t > 3600) p_bubble(X(52) + 2, S.gy - 62, B_STORM);
  say(400, 2600, "LOOK, NO|HANDS!");
  say(2600, TL, "LOOK, NO|BIKE.");
}

// --- 8-12: fishing with Dad. Leo catches a boot. Leo wins.
static void st_boot(void) {
  place(PL_POND);
  Box d = person(SPR_DAD_Y, X(14), S.gy, false, 0);
  Box b = person(-1, X(42), S.gy, false, 0);
  int up = S.t > 2400, tx = b.x + b.w + 34, ty = up ? lerp(b.y + 6, b.y - 10, E(2400, 3000)) : b.y + 6;
  p_rod(b.x + b.w - 6, b.y + 30, tx, ty);
  if (up) { int by = ty + 14; g_rect(tx - 7, by, 12, 18, K); g_rect(tx - 7, by + 12, 22, 9, K); g_rect(tx - 6, by + 1, 10, 17, HX(0x550000)); g_rect(tx - 6, by + 13, 20, 7, HX(0x550000)); g_rect(tx - 6, by + 18, 20, 2, K); }
  if (IN(2400, 3600)) p_word(tx, S.top + 12, "A BITE!");
  if (S.t > 3600) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK); }
  say(400, 2400, "FISHING|WITH DAD.");
  say(2400, TL, "A BOOT.|LEO WINS.");
}

// --- 9-11: a tree house. One plank so far.
static void st_treehouse(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1, lx = S.tree_x - dir * 16;
  p_ladder(lx, S.tree_top + 24);
  person(-1, lx, S.gy, dir < 0, 30);
  int py = S.tree_top + (S.gy - S.tree_top) / 3, n = S.t < 2400 ? 1 : 1;
  for (int k = 0; k < n; k++) { g_rect(S.tree_x - 20, py, 40, 5, K); g_rect(S.tree_x - 19, py + 1, 38, 3, HX(0xAA5500)); }
  if (S.t < 2400 && blink(300)) p_word(S.tree_x, S.top + 12, "BANG!");
  Box d = person(SPR_DAD_Y, S.tree_x - dir * 70, S.gy, dir > 0, 0);
  if (S.t > 3600) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  say(400, 2400, "A TREE|HOUSE.");
  say(2400, TL, "ONE PLANK.|SO FAR.");
}

// --- 9-12: lights out. Torch on.
static void st_torch(void) {
  place(PL_HOME);
  p_bed(X(40));
  int dark = S.t > 1400;
  if (dark) g_rect(0, S.top, S.W, S.gy - S.top, HX(0x000055));
  p_blanket(X(40) - 26, S.gy - 30, 52);
  if (S.t > 2400) { g_disc(X(40) + 10, S.gy - 22, 6, HX(0xFFFF55)); for (int k = 0; k < 3; k++) g_rect(X(40) - 14 + k * 9, S.gy - 30, 6, 2, HX(0xFFFFAA)); }
  Box m = person(SPR_MUM_Y, lerp(S.R + 60, X(80), E(3800, 4600)), S.gy, true, 0);
  if (S.t > 4600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_BANG);
  if (IN(400, 1400)) p_word(X(80), S.top + 30, "CLICK.");
  say(400, 2400, "LIGHTS OUT.");
  say(2400, TL, "TORCH ON.");
}

// --- 9-12: the school report goes into the tree.
static void st_report(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  Box b = person(-1, S.tree_x - dir * 30, S.gy, dir < 0, S.t > 1600 && S.t < 2400 ? 8 : 0);
  int u = E(1600, 2400), px = lerp(b.x + b.w / 2, S.tree_x, u), py = lerp(b.y + 30, a_max(S.top + 40, S.tree_top + (S.gy - S.tree_top) / 3), u);
  g_rect(px - 9, py - 7, 18, 14, K); g_rect(px - 8, py - 6, 16, 12, C_WHITE); g_rect(px - 6, py - 4, 2, 8, HX(0xFF0000)); g_rect(px - 6, py - 4, 6, 2, HX(0xFF0000)); g_rect(px - 6, py, 5, 2, HX(0xFF0000));
  if (S.t > 3000) { Box d = person(SPR_DAD_Y, lerp(S.tree_x - dir * 100, S.tree_x - dir * 70, E(3000, 3800)), S.gy, dir < 0, 0); if (S.t > 4200) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK); }
  if (S.t > 2400 && S.t < 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "SCHOOL|REPORT.");
  say(2400, TL, "SAFE IN|THE TREE.");
}

// --- 10-12: detective Leo follows the footprints. His own.
static void st_detective(void) {
  static const Key L[] = {{0, 70, KF_L, 0, 0}, {800, 70, KF_L, 0, 0}, {3000, 20, 1, 0, 0}, {3400, 20, KF_R, 0, 0}, {6000, 20, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  for (int k = 0; k < 8; k++) { int fx = X(14) + k * 16; g_rect(fx, S.gy - 3 - (k & 1) * 2, 5, 2, HX(0x550000)); }
  p_mirror(b.x + (S.t < 3400 ? 2 : b.w - 2), S.gy - 18);
  if (S.t > 3400) { int fx = b.x + b.w / 2; g_rect(fx - 8, S.gy - 3, 5, 2, HX(0x550000)); g_rect(fx + 3, S.gy - 5, 5, 2, HX(0x550000)); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); }
  say(400, 3000, "DETECTIVE|LEO.");
  say(3000, TL, "HIS OWN|FOOTPRINTS.");
}

// --- 10-12: a paper plane in class. Direct hit.
static void st_paper_plane(void) {
  place(PL_SCHOOL);
  Box b = person(-1, X(28), S.gy, false, 0);
  Box t = person(SPR_GIRL, X(76), S.gy, true, 0);
  int u = P(1200, 2600), px = lerp(b.x + b.w, t.x + 18, u), py = lerp(b.y + 20, t.y + 12, u) - a_hop(u, 20);
  if (S.t > 1200) {  // a big white plane; after the hit it drops to her feet
    int x = S.t < 2600 ? px : t.x - 4, y = S.t < 2600 ? py : lerp(t.y + 12, S.gy - 4, E(2600, 3200));
    g_rect(x - 11, y - 2, 22, 5, K); g_rect(x - 10, y - 1, 20, 3, C_WHITE);
    g_rect(x - 5, y - 8, 10, 7, K); g_rect(x - 4, y - 7, 8, 6, C_WHITE); g_rect(x - 10, y, 20, 1, HX(0xAAAAAA));
  }
  if (IN(2600, 3600)) p_word(X(76), S.top + 12, "TAP.");
  if (S.t > 3400) p_bubble(t.x + t.w / 2 + 2, t.y - 2, B_STORM);
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2600, "PAPER|PLANE.");
  say(2600, TL, "DIRECT HIT.|DETENTION.");
}

// ======================================================================== teenage years (13-17): a fresh set
// --- 13-15: a spot on his nose. The date is tomorrow.
static void st_spot(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, 0);
  p_mirror(b.x + b.w + 8, b.y + 14);
  int nx = b.x + b.w / 2 - 1, ny = b.y + 17, r = S.t < 2400 ? 1 : 1 + a_m16(2, E(2400, 3200));
  g_disc(nx, ny, r + 1, K); g_disc(nx, ny, r, HX(0xFF0000));
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "A SPOT.");
  say(2400, TL, "THE DATE IS|TOMORROW.");
}

// --- 13-15: Mum marks his height on the door frame. Taller than Mum.
static void st_taller(void) {
  place(PL_HOME);
  p_door(X(50), 0);
  Box b = person(-1, X(40), S.gy, false, 0);
  Box m = person(SPR_MUM, X(66), S.gy, true, S.t > 1200 && S.t < 2400 ? 6 : 0);
  g_rect(X(50) + 10, m.y + 4, 8, 2, K);
  if (S.t > 2400) { g_rect(X(50) + 10, b.y + 2, 8, 2, HX(0xFF0000)); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART); }
  say(400, 2400, "HOW TALL?");
  say(2400, TL, "TALLER|THAN MUM.");
}

// --- 15-17: the first shave. One hair, three cuts.
static void st_shave(void) {
  place(PL_HOME);
  Box b = person(-1, X(38), S.gy, false, 0);
  p_mirror(b.x + b.w + 8, b.y + 14);
  if (S.t < 2400) { g_rect(b.x + 10, b.y + 18, 20, 8, C_WHITE); int rx = b.x + 14 + sn(500, 6); g_rect(rx, b.y + 20, 8, 3, K); g_rect(rx + 6, b.y + 22, 2, 10, K); }
  else for (int k = 0; k < 3; k++) { int px = b.x + 11 + k * 7, py = b.y + 18 + (k & 1) * 4; g_rect(px, py, 6, 3, K); g_rect(px + 1, py + 1, 4, 1, HX(0xFFAAAA)); }
  if (IN(2400, 3400)) p_word(X(38), S.top + 12, "OUCH!");
  say(400, 2400, "FIRST|SHAVE.");
  say(2400, TL, "ONE HAIR.|THREE CUTS.");
}

// --- 14-17: on the phone. Still on the phone.
static void st_phone_cord(void) {
  place(PL_HOME);
  Box b = person(-1, X(30), S.gy, false, 0);
  p_phone(X(12), S.gy - 50, b.x + 5, b.y + 18);
  static const Key D[] = {{0, 100, KF_L, 0, 0}, {800, 100, 1, 0, 0}, {2000, 74, 1, 0, 0}, {6000, 74, KF_L, 0, 0}};
  Box d = TRACK(SPR_DAD, D);
  if (S.t > 2400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_WATCH);
  if (S.t < 3000 && blink(500)) p_word(X(40), S.top + 12, "HA HA HA!");
  say(400, 2400, "ON THE|PHONE.");
  say(2400, TL, "STILL ON|THE PHONE.");
}

// --- 13-17: a snack. The whole fridge.
static void st_fridge_raid(void) {
  place(PL_HOME);
  p_fridge(X(22), S.t < 3000);
  Box b = person(-1, X(42), S.gy, false, S.t < 3000 && blink(300) ? 2 : 0);
  for (int k = 0; k < 4 && S.t < 3000; k++) if (blink(200 + k * 50)) g_rect(b.x + b.w - 8, b.y + 22 + k * 3, 6, 3, k & 1 ? HX(0xFFAA00) : HX(0xFF5555));
  Box m = person(SPR_MUM, lerp(S.R + 60, X(80), E(3000, 3800)), S.gy, true, 0);
  if (IN(400, 3000)) p_word(X(42), S.top + 12, "CHOMP CHOMP!");
  if (S.t > 3800) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_NOCAKE);
  say(400, 3000, "A SNACK.");
  say(3000, TL, "THE WHOLE|FRIDGE.");
}

// --- 13-15: a letter to Mila. Draft number 12.
static void st_letter(void) {
  place(PL_HOME);
  Box b = person(-1, X(38), S.gy, false, 0);
  p_desk(X(38));
  g_rect(X(38) - 8, S.gy - 38, 16, 6, K); g_rect(X(38) - 7, S.gy - 37, 14, 4, C_WHITE);
  int n = S.t / 450; if (n > 11) n = 11;
  for (int k = 0; k < n; k++) { int px = X(56) + (k * 23) % 40, py = S.gy - 4 - (k / 4) * 6; g_disc(px, py, 4, K); g_disc(px, py, 3, C_WHITE); }
  if (S.t > 4800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "A LETTER|TO MILA.");
  say(2400, TL, "DRAFT|NUMBER 12.");
}

// --- 14-17: noon. Still asleep.
static void st_noon_sleep(void) {
  place(PL_HOME);
  p_bed(X(40));
  p_blanket(X(40) - 26, S.gy - 30, 52);
  g_disc(X(40) - 18, S.gy - 34, 7, K); g_disc(X(40) - 18, S.gy - 34, 6, HX(0xFFAA55)); g_rect(X(40) - 25, S.gy - 42, 14, 5, HX(0x550000));
  p_bubble(X(40) - 14, S.gy - 44, B_SLEEP);
  Box m = person(SPR_MUM, lerp(S.R + 60, X(78), E(1400, 2400)), S.gy, true, 0);
  if (IN(2400, 3400)) p_word(X(70), S.top + 12, "IT'S NOON!");
  if (S.t > 3600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_STORM);
  say(400, 2400, "12:00.");
  say(2400, TL, "STILL|ASLEEP.");
}

// --- 14-16: air guitar in front of the mirror. Mum saw.
static void st_air_guitar(void) {
  place(PL_HOME);
  Box b = person(-1, X(38), S.gy, S.t < 3000 && blink(400), S.t < 3000 ? a_hop((S.tr % 400) * 163, 5) : 0);
  if (S.t < 3000) p_notes(b.x + b.w + 4, b.y + 4);
  Box m = person(SPR_MUM, lerp(S.R + 60, X(78), E(2200, 3000)), S.gy, true, 0);
  if (IN(400, 3000)) p_word(X(38), S.top + 12, "WAAAOW!");
  if (S.t > 3000) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART); }
  say(400, 2400, "AIR GUITAR.");
  say(2400, TL, "MUM SAW.");
}

// --- 13-16: copying Max's homework. Same mistakes.
static void st_copy(void) {
  place(PL_SCHOOL);
  Box b = person(-1, X(36), S.gy, false, 0);
  Box m = person(SPR_MAX_TEEN, X(62), S.gy, true, 0);
  for (int k = 0; k < 2; k++) { int px = k ? m.x + 6 : b.x + b.w - 6, py = b.y + 30; g_rect(px - 7, py - 5, 14, 10, K); g_rect(px - 6, py - 4, 12, 8, C_WHITE); if (S.t > 2400) { g_line(px - 4, py - 2, px + 2, py + 2, HX(0xFF0000)); g_line(px - 4, py + 2, px + 2, py - 2, HX(0xFF0000)); } }
  if (IN(2400, 3600)) p_word(X(50), S.top + 12, "BOTH: 2/10");
  if (S.t > 3600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK);
  say(400, 2400, "MAX'S|HOMEWORK.");
  say(2400, TL, "SAME|MISTAKES.");
}

// --- 13-17: kick-ups. ...The window.
static void st_kickups(void) {
  place(PL_BACKDOOR);
  int wx = X(84), wy = S.gy - 66;
  g_rect(wx - 11, wy - 9, 22, 18, K); g_rect(wx - 10, wy - 8, 20, 16, HX(0x55AAFF));
  if (S.t > 2900) { g_line(wx - 8, wy - 6, wx + 2, wy + 2, K); g_line(wx + 2, wy + 2, wx + 8, wy - 4, K); g_line(wx + 2, wy + 2, wx - 2, wy + 7, K); }
  Box b = person(-1, X(40), S.gy, false, 0);
  int k = S.t < 2400, by = k ? S.gy - 10 - a_hop((S.tr % 500) * 131, 30) : 0;
  if (k) p_ball(b.x + b.w / 2 + 6, by);
  else if (S.t < 2900) { int u = P(2400, 2900); p_ball(lerp(b.x + b.w / 2, wx, u), lerp(S.gy - 10, wy, u)); }
  if (IN(2900, 4000)) p_word(X(80), S.top + 12, "CRASH!");
  if (k && blink(500)) p_word(X(40), S.top + 12, "47... 48...");
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "KICK-UPS.");
  say(2400, TL, "...THE|WINDOW.");
}

// --- 15-17: a paper round. On the roof. Again.
static void st_paper_round(void) {
  int hx = X(60), hy = S.gy - 40;
  g_rect(hx - 20, hy, 40, 40, K); g_rect(hx - 19, hy + 1, 38, 39, HX(0xFFFFAA)); g_rect(hx - 5, hy + 18, 10, 22, HX(0xAA5500));
  for (int j = 0; j < 6; j++) { int w = 4 + j * 4; g_rect(hx - w - 1, hy - 24 + j * 4, 2 * w + 2, 5, K); g_rect(hx - w, hy - 23 + j * 4, 2 * w, 3, HX(0xFF5555)); }
  int u = P(400, 4400), x = lerp(X(-10), X(110), u);
  p_bike(x, S.gy);
  person(-1, x, S.gy, false, 4);
  int t0 = 1800, v = P(t0, t0 + 700);
  if (S.t > t0) { int px = S.t < t0 + 700 ? lerp(X(40), X(60), v) : X(60), py = S.t < t0 + 700 ? S.gy - 40 - a_hop(v, 50) : hy - 26; g_rect(px - 8, py - 5, 16, 10, K); g_rect(px - 7, py - 4, 14, 8, C_WHITE); g_rect(px - 5, py - 2, 10, 1, K); g_rect(px - 5, py + 1, 8, 1, K); }
  if (S.t > 2600) p_word(X(50), S.top + 12, "...THE ROOF.");
  say(400, 2600, "PAPER|ROUND.");
  say(2600, TL, "ON THE ROOF.|AGAIN.");
}

// --- 15-17: smelling nice for Rosa. Too nice.
static void st_cologne(void) {
  place(PL_HOME);
  if (S.t > 800) for (int k = 0; k < 12; k++) { int r = a_m16(12 + k * 4, E(800, 2800)); g_disc(X(36) + (k * 37) % (2 * r + 1) - r, S.gy - 40 - (k * 13) % (r + 1) + r / 2, 4, HX(0xAAFFAA)); }  // the cloud hangs behind him
  Box b = person(-1, X(36), S.gy, false, 0);
  Box m = person(SPR_MUM, X(74), S.gy, true, S.t > 3000 && blink(250) ? 3 : 0);
  if (IN(800, 2400)) p_word(X(36), S.top + 12, "PSST! PSST!");
  if (S.t > 3000) p_word(X(70), S.top + 12, "COUGH!");
  say(400, 2600, "SMELL|NICE.");
  say(2600, TL, "TOO NICE.");
}

// --- 13-16: my diary. Max's diary now.
static void st_diary(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  int u = E(2400, 3000);
  p_book(lerp(b.x + b.w - 2, X(70) - 14, u), b.y + 30);
  Box m = person(SPR_MAX_TEEN, lerp(S.R + 60, X(72), E(1400, 2400)), S.gy, true, 0);
  if (IN(3000, 4600) && blink(500)) p_word(X(74), S.top + 12, "DEAR MILA");
  if (S.t > 4600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "MY DIARY.");
  say(2400, TL, "MAX'S|DIARY NOW.");
}

// --- 13-17: Saturday chores. The car wash becomes a water fight with Dad.
static void st_water_fight(void) {
  Box b = person(-1, X(34), S.gy, false, IN(2400, 4400) ? a_hop((S.tr % 400) * 163, 4) : 0);
  Box d = person(SPR_DAD, X(70), S.gy, true, 0);
  if (S.t > 1200) for (int k = 0; k < 6; k++) { int u = ((S.tr + k * 113) % 600) * 109; g_rect(lerp(d.x + 4, b.x + b.w - 4, u), lerp(d.y + 34, b.y + 10, u) - a_hop(u, 16), 3, 3, HX(0x55AAFF)); }
  if (S.t > 2400) for (int k = 0; k < 6; k++) { int u = ((S.tr + k * 97) % 600) * 109; g_rect(lerp(b.x + b.w - 4, d.x + 6, u), lerp(b.y + 30, d.y + 8, u) - a_hop(u, 16), 3, 3, HX(0x55AAFF)); }
  g_rect(d.x - 2, d.y + 34, 8, 6, K); g_rect(d.x - 1, d.y + 35, 6, 4, HX(0xFFFF00));
  if (IN(1200, 2400)) p_word(X(50), S.top + 12, "SPLOSH!");
  if (S.t > 4400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_HEART); }
  say(400, 2400, "WASH THE|STEPS, LEO.");
  say(2400, TL, "WATER|FIGHT.");
}

// ======================================================================== young man (18-28): a fresh set
// --- 18-22: his own laundry. Everything pink.
static void st_laundry(void) {
  place(PL_FLAT);
  Box b = person(-1, X(36), S.gy, false, 0);
  int pink = S.t > 2400;
  for (int k = 0; k < 3; k++) { int sx = X(58) + k * 14, sy = S.top + 40; g_line(X(50), sy - 4, X(96), sy - 4, K); g_rect(sx - 5, sy - 3, 10, 12, K); g_rect(sx - 4, sy - 2, 8, 10, pink ? HX(0xFFAAFF) : C_WHITE); }
  g_rect(X(58) - 1, S.top + 38, 4, 4, HX(0xFF0000));
  if (IN(2400, 3400)) p_word(X(70), S.top + 12, "HM.");
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2400, "HIS OWN|LAUNDRY.");
  say(2400, TL, "ONE RED|SOCK.");
}

// --- 18-23: cooking in the flat. Smoke alarm.
static void st_smoke(void) {
  place(PL_FLAT);
  Box b = person(-1, X(40), S.gy, false, IN(2400, 4400) ? a_hop((S.tr % 400) * 163, 4) : 0);
  p_pan(b.x + b.w + 4, b.y + 34, S.t > 1200);
  if (S.t > 2400) { g_disc(X(70), S.top + 30, 5, K); g_disc(X(70), S.top + 30, 4, blink(200) ? HX(0xFF0000) : C_WHITE); p_word(X(70), S.top + 12, "BEEP! BEEP!"); }
  if (S.t > 3200) { int fx = b.x + b.w + 10 + sn(300, 6); g_rect(fx - 6, b.y + 6, 12, 3, K); g_rect(fx - 5, b.y + 7, 10, 1, C_WHITE); }
  say(400, 2400, "DINNER.");
  say(2400, TL, "SMOKE|ALARM.");
}

// --- 19-24: 6 a.m. Snooze. Snooze.
static void st_snooze(void) {
  place(PL_FLAT);
  p_bed(X(40));
  p_blanket(X(40) - 26, S.gy - 30, 52);
  g_disc(X(40) - 18, S.gy - 34, 7, K); g_disc(X(40) - 18, S.gy - 34, 6, HX(0xFFAA55));
  int ring = (S.t % 2000) < 900;
  g_disc(X(64), S.gy - 30, 6, K); g_disc(X(64), S.gy - 30, 5, C_WHITE); g_rect(X(64) - 7, S.gy - 24, 14, 4, K);
  if (ring) { p_word(X(64), S.top + 12, "RIIING!"); g_rect(X(64) - 9 + sn(80, 2), S.gy - 38, 4, 3, K); }
  else { int hx = X(40) + 4; g_rect(hx, S.gy - 34, 20, 4, K); g_rect(hx + 1, S.gy - 33, 18, 2, HX(0xFFAA55)); p_bubble(X(40) - 14, S.gy - 44, B_SLEEP); }
  say(400, 2400, "6 A.M.");
  say(2400, TL, "SNOOZE.|SNOOZE.");
}

// --- 19-22: a moustache. Mum isn't sure.
static void st_tache(void) {
  Box b = person(-1, X(36), S.gy, false, 0);
  g_rect(b.x + b.w / 2 - 7, b.y + 20, 14, 3, HX(0x550000));
  Box m = person(SPR_MUM, X(68), S.gy, true, 0);
  if (S.t > 1400 && S.t < 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (IN(1400, 3000)) p_word(X(36), S.top + 12, "DASHING?");
  if (S.t > 3000) { p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK); p_word(X(68), S.top + 12, "HMMM..."); }
  say(400, 2400, "A MOUSTACHE.");
  say(2400, TL, "MUM ISN'T|SURE.");
}

// --- 18-24: Mum visits with soup. Soup for a week.
static void st_mum_soup(void) {
  place(PL_FLAT);
  Box b = person(-1, X(30), S.gy, false, 0);
  static const Key M[] = {{0, 104, KF_L, 0, 0}, {300, 104, 1, 0, 0}, {1800, 64, 1, 0, 0}, {6000, 64, KF_L, 0, 0}};
  Box m = TRACK(SPR_MUM, M);
  int n = S.t < 2400 ? 1 : 1 + (S.t - 2400) / 600; if (n > 5) n = 5;
  for (int k = 0; k < n; k++) { int px = X(46) + (k % 3) * 12 - 6, py = S.gy - 8 - (k / 3) * 9; g_rect(px - 6, py - 4, 12, 9, K); g_rect(px - 5, py - 3, 10, 7, HX(0xAAAAAA)); g_rect(px - 5, py - 3, 10, 2, HX(0xFF5500)); }
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "MUM'S|VISIT.");
  say(2400, TL, "SOUP FOR|A WEEK.");
}

// --- 21-26: a tiny spring jumps out of a watch. Somewhere.
static void st_spring(void) {
  place(PL_WORKSHOP);
  Box b = person(-1, X(40), S.gy, false, 0);
  int u = P(1400, 2000), sx = lerp(b.x + b.w - 4, X(76), u), sy = lerp(b.y + 30, S.gy - 3, u) - a_hop(u, 30);
  if (S.t < 1400) { sx = b.x + b.w + 6; sy = b.y + 30; }
  if (S.t < 2000) for (int k = 0; k < 4; k++) { g_rect(sx - 6, sy - 7 + k * 4, 12, 3, K); g_rect(sx - 5, sy - 6 + k * 4, 10, 1, HX(0xFFFF55)); }  // a coil spring
  if (IN(1400, 2400)) p_word(X(60), S.top + 12, "PING!");
  if (S.t > 2400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK); if (blink(400)) p_ring(X(76), S.gy - 3, HX(0xFFFF55)); }
  say(400, 2400, "A TINY|SPRING.");
  say(2400, TL, "SOMEWHERE|IN HERE.");
}

// --- 18-30: arm wrestling with Max at the pub. Max wins. Again.
static void st_arm_wrestle(void) {
  place(PL_PUB);
  Box b = person(-1, X(36), S.gy, false, S.t < 2400 ? (blink(150) ? 2 : 0) : 0);
  Box m = person(SPR_MAX, X(64), S.gy, true, 0);
  p_bar(X(26), X(74));
  int u = S.t < 2400 ? 32768 + sn(300, 6000) : 32768 + a_m16(26000, E(2400, 2800));
  int hx = lerp(b.x + b.w - 6, m.x + 6, u);
  g_rect(hx - 4, S.gy - 52, 8, 8, K); g_rect(hx - 3, S.gy - 51, 6, 6, HX(0xFFAA55));
  if (IN(2400, 3400)) p_word(X(50), S.top + 12, "THUNK!");
  if (S.t > 3400) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2400, "ARM|WRESTLING.");
  say(2400, TL, "MAX WINS.|AGAIN.");
}

// --- 18-23: rent day. One coin short.
static void st_rent(void) {
  place(PL_FLAT);
  Box b = person(-1, X(40), S.gy, false, 0);
  int n = S.t < 2400 ? S.t / 300 : 8;
  for (int k = 0; k < n; k++) p_coin(X(28) + (k % 4) * 8, S.gy - 22 - (k / 4) * 8);
  g_rect(X(22), S.gy - 16, 34, 3, K);
  if (S.t > 2600) { g_rect(X(22) + 30, S.gy - 30, 7, 7, K); g_rect(X(22) + 31, S.gy - 29, 5, 5, HX(0x000055)); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK); }
  if (IN(2600, 3600)) p_word(X(40), S.top + 12, "...99?");
  say(400, 2400, "RENT DAY.");
  say(2400, TL, "ONE COIN|SHORT.");
}

// --- 24-26: dance lessons with Ada. Her toes survived.
static void st_dance_lesson(void) {
  place(PL_DANCE);
  int st = (S.tr / 400) & 1;
  Box b = person(-1, X(42) + st * 4, S.gy, false, st ? 2 : 0);
  Box a = person(SPR_ADA_24, X(60) + st * 4, S.gy, true, (S.tr / 400) % 3 == 0 && S.t > 1200 ? 5 : 0);
  if (S.t > 1200 && (S.tr / 400) % 3 == 0) p_word(X(60), S.top + 12, "OW!");
  p_notes(X(20), S.top + 40);
  if (S.t > 4200) p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_HEART);
  say(400, 2400, "DANCE|LESSONS.");
  say(2400, TL, "HER TOES|SURVIVED.");
}

// --- 24-28: a picnic. The ants say thank you.
static void st_picnic(void) {
  p_blanket(X(20), S.gy - 6, X(80) - X(20));
  Box b = person(-1, X(32), S.gy, false, 0);
  Box a = person(SPR_ADA_24, X(66), S.gy, true, 0);
  int u = P(1400, 4400), sx = lerp(X(50), X(100), u);
  g_rect(sx - 6, S.gy - 12, 12, 6, K); g_rect(sx - 5, S.gy - 11, 10, 1, HX(0xFFAA55)); g_rect(sx - 5, S.gy - 10, 10, 2, HX(0x55AA00)); g_rect(sx - 5, S.gy - 8, 10, 1, HX(0xFFAA55));
  if (S.t > 1400) for (int k = 0; k < 5; k++) g_rect(sx - 8 + k * 4, S.gy - 4 - (k & 1), 2, 2, K);
  if (S.t > 3000) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK); p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_ASK); }
  say(400, 2400, "A PICNIC.");
  say(2400, TL, "THE ANTS|SAY THANKS.");
}

// --- 24-27: one umbrella. She gets all of it.
static void st_one_umbrella(void) {
  p_rain(30);
  Box b = person(-1, X(40), S.gy, false, 0);
  Box a = person(SPR_ADA_24, X(56), S.gy, true, 0);
  p_umbrella(a.x + a.w - 4, a.y - 10, HX(0xFF0000));
  for (int k = 0; k < 6; k++) g_rect(b.x + 8 + (k * 7) % 24, b.y + 4 + (k * 13) % 50, 2, 4, HX(0x55AAFF));
  if (S.t > 3000) p_bubble(a.x + a.w / 2 + 6, a.y - 14, B_HEART);
  if (S.t > 3400) p_word(X(40), S.top + 12, "DRIP.");
  say(400, 2400, "ONE|UMBRELLA.");
  say(2400, TL, "SHE GETS|ALL OF IT.");
}

// --- 25-26: Ada meets Mum and Dad. Dad's joke. Silence.
static void st_parents(void) {
  place(PL_HOME);
  Box a = person(SPR_ADA_24, X(22), S.gy, false, 0);
  Box b = person(-1, X(40), S.gy, false, 0);
  Box d = person(SPR_DAD, X(64), S.gy, true, IN(1400, 2400) && blink(200) ? 3 : 0);
  person(SPR_MUM, X(84), S.gy, true, 0);
  if (IN(1400, 2400)) p_word(X(64), S.top + 12, "HA HA HA!");
  if (IN(2600, 4000)) p_word(X(50), S.top + 12, "...");
  if (S.t > 4000) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_HEART); }
  say(400, 2400, "MEET THE|PARENTS.");
  say(2400, TL, "DAD'S JOKE.|SILENCE.");
}

// --- 27-28: moving in together. She carries more.
static void st_moving_in(void) {
  static const Key L[] = {{0, -10, 1, 0, 0}, {3000, 40, 1, 0, 0}, {6000, 40, KF_R, 0, 0}};
  static const Key A[] = {{0, 120, 1, 0, 0}, {3400, 68, 1, 0, 0}, {6000, 68, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  Box a = TRACK(SPR_ADA_24, A);
  g_rect(b.x + b.w - 8, b.y + 26, 12, 10, K); g_rect(b.x + b.w - 7, b.y + 27, 10, 8, HX(0xAA5500));
  for (int k = 0; k < 2; k++) { g_rect(a.x + 6, a.y - 12 - k * 13, 28, 14, K); g_rect(a.x + 7, a.y - 11 - k * 13, 26, 12, HX(0xAA5500)); }
  g_rect(a.x + 2, a.y - 1, 4, 14, K); g_rect(a.x + a.w - 6, a.y - 1, 4, 14, K);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "MOVING IN.");
  say(2400, TL, "SHE CARRIES|MORE.");
}

// --- 19-28: cycling to work. Flat tyre. Walking to work.
static void st_flat_tyre(void) {
  int u = P(400, 2400), x = S.t < 2400 ? lerp(X(-10), X(40), u) : lerp(X(40), X(110), P(3000, 6000));
  p_bike(x, S.gy);
  person(-1, S.t < 2400 ? x : x - 18, S.gy, false, S.t < 2400 ? 4 : 0);
  if (IN(2400, 3200)) p_word(X(40), S.top + 12, "PSSSSST.");
  if (S.t > 3000) p_bubble(x - 16, S.gy - 76, B_STORM);
  say(400, 2400, "CYCLING|TO WORK.");
  say(2400, TL, "FLAT TYRE.|WALKING.");
}

// --- 24-28: their song on the radio. They dance in the kitchen.
static void st_our_song(void) {
  place(PL_FLAT);
  p_radio(X(16), S.gy - 46);
  p_notes(X(24), S.gy - 64);
  int on = S.t > 1400;
  Box b = person(-1, X(42) + (on ? sn(1200, 6) : 0), S.gy, false, on ? a_hop((S.tr % 600) * 109, 3) : 0);
  Box a = person(SPR_ADA_24, X(58) + (on ? sn(1200, 6) : 0), S.gy, true, on ? a_hop(((S.tr + 300) % 600) * 109, 3) : 0);
  if (S.t > 3000) { p_heart(X(50), S.top + 40 - a_m16(10, P(3000, 6000)), C_PINK); }
  say(400, 1400, "OUR SONG!");
  say(1400, TL, "DANCING IN|THE KITCHEN.");
}

// --- 21-30: Max needs help moving a sofa. Up the stairs. Stuck.
static void st_sofa(void) {
  Box b = person(-1, X(30), S.gy, false, 0);
  Box m = person(SPR_MAX, X(70), S.gy, true, 0);
  g_rect(b.x + b.w - 8, b.y + 24, m.x - b.x - b.w + 16, 18, K); g_rect(b.x + b.w - 7, b.y + 25, m.x - b.x - b.w + 14, 16, HX(0x5555AA)); g_rect(b.x + b.w - 7, b.y + 25, 6, 16, HX(0x0000AA)); g_rect(m.x + 3, m.y + 25, 6, 16, HX(0x0000AA));
  if (S.t > 1400 && blink(300)) p_word(X(50), S.top + 12, S.t < 3000 ? "LIFT!" : "PIVOT!");
  if (S.t > 3600) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_STORM); }
  say(400, 2400, "MAX MOVES|HOUSE.");
  say(2400, TL, "THE SOFA|WON'T.");
}

// ======================================================================== young father (29-44): a fresh set
// --- 29-31: Leo changes a nappy. Surprise. Again.
static void st_nappy_dad(void) {
  place(PL_HOME);
  int kx = X(34);
  g_rect(kx - 24, S.gy - 4, 48, 4, K); g_rect(kx - 23, S.gy - 3, 46, 3, HX(0xFFAAFF));
  person(S.kid, kx, S.gy - 3, false, 0);
  Box b = person(-1, X(64), S.gy, true, IN(2400, 2700) ? 4 : 0);
  if (IN(2400, 4600)) for (int k = 0; k < 9; k++) { int u = k * 7281; g_rect(lerp(kx + 2, b.x + 14, u) - 2, S.gy - 14 - a_hop(u, 40) - 2, 5, 5, K); g_rect(lerp(kx + 2, b.x + 14, u) - 1, S.gy - 14 - a_hop(u, 40) - 1, 3, 3, HX(0xFFFF00)); }
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "NAPPY|CHANGE.");
  say(2400, TL, "SURPRISE.|AGAIN.");
}

// --- 31-38: on Dad's shoulders. Mind the tree.
static void st_shoulders(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int x = lerp(S.tree_x - dir * 80, S.tree_x - dir * 12, E(400, 2400));
  Box b = person(-1, x, S.gy, dir < 0, 0);
  Box k = person(S.kid, x, S.gy, dir < 0, b.h - 28);
  person(-1, x, S.gy, dir < 0, 0);
  if (IN(2400, 3400)) p_word(S.tree_x, S.top + 12, "BONK!");
  if (S.t > 2400) { int u = P(2400, 3200); p_apple(S.tree_x + 6, lerp(S.tree_top + 20, S.gy - 5, u)); p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART); }
  say(400, 2400, "ON DAD'S|SHOULDERS.");
  say(2400, TL, "MIND|THE TREE.");
}

// --- 35-38: the tooth fairy. Caught.
static void st_tooth_fairy(void) {
  place(PL_HOME);
  g_rect(0, S.top, S.W, S.gy - S.top, HX(0x000055));
  p_bed(X(34));
  p_blanket(X(34) - 26, S.gy - 30, 52);
  g_disc(X(34) - 18, S.gy - 34, 7, K); g_disc(X(34) - 18, S.gy - 34, 6, HX(0xFFAA55));
  static const Key L[] = {{0, 100, KF_L, 0, 0}, {300, 100, 1, 0, 0}, {2000, 56, 1, 0, 0}, {6000, 56, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  if (IN(2000, 2800)) p_coin(lerp(b.x + 6, X(34) - 22, P(2000, 2800)), S.gy - 30);
  if (S.t > 2800) { g_rect(X(34) - 16, S.gy - 37, 3, 3, C_WHITE); g_rect(X(34) - 21, S.gy - 37, 3, 3, C_WHITE); p_word(X(34), S.top + 12, "DAD?"); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); }
  say(400, 2800, "THE TOOTH|FAIRY.");
  say(2800, TL, "CAUGHT.");
}

// --- 35-44: the school run. Where's the other shoe?
static void st_school_run(void) {
  place(PL_HOME);
  Box b = person(-1, X(40) + sn(700, 20), S.gy, (S.tr / 700) & 1, 0);
  Box k = person(S.kid, X(70), S.gy, true, 0);
  g_rect(k.x + 10, S.gy - 4, 9, 4, HX(0xFF0000));
  if (S.t > 1200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 3600) { int u = P(3600, 4200); g_rect(lerp(X(10), k.x + 22, u) - 4, S.gy - 4 - a_hop(u, 20), 9, 4, HX(0xFF0000)); p_word(X(30), S.top + 12, "HERE!"); }
  say(400, 2400, "SCHOOL RUN.");
  say(2400, TL, "WHERE'S THE|OTHER SHOE?");
}

// --- 34-40: don't let go! He let go. She rode.
static void st_let_go(void) {
  int u = P(400, 4400), x = lerp(X(16), X(80), u);
  p_bike(x, S.gy);
  person(S.kid, x, S.gy, false, 4);
  int bx = S.t < 2400 ? x - 26 : lerp(x - 26, X(36), P(2400, 3000));
  Box b = person(-1, S.t < 3000 ? bx : X(36), S.gy, false, 0);
  if (S.t < 2400) p_word(X(40), S.top + 12, "DON'T LET GO!");
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "DON'T|LET GO!");
  say(2400, TL, "HE LET GO.|SHE RODE.");
}

// --- 32-40: a drawing for Dad. It's a... horse?
static void st_drawing(void) {
  place(PL_HOME);
  Box b = person(-1, X(64), S.gy, true, 0);
  Box k = person(S.kid, X(36), S.gy, false, 0);
  int px = lerp(k.x + k.w, b.x + 6, E(600, 1600)), py = k.y + 20;
  g_rect(px - 11, py - 9, 22, 18, K); g_rect(px - 10, py - 8, 20, 16, C_WHITE);
  g_rect(px - 6, py - 2, 10, 5, HX(0xAA5500)); g_rect(px - 6, py + 3, 2, 3, K); g_rect(px + 2, py + 3, 2, 3, K); g_rect(px + 3, py - 5, 3, 4, HX(0xAA5500));
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 3800) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART);
  say(400, 2400, "FOR YOU,|DAD.");
  say(2400, 3800, "A...|HORSE?");
  say(3800, TL, "IT'S DAD.");
}

// --- 39-44: Tom against Dad. Tom wins.
static void st_tom_dribble(void) {
  static const Key T[] = {{0, 20, 1, 0, 0}, {1200, 40, 1, 0, 0}, {1500, 46, 1, 0, 6}, {2400, 70, 1, 0, 0}, {6000, 70, KF_R, 0, 0}};
  Box t = TRACK(S.kid, T);
  Box b = person(-1, X(52), S.gy, true, IN(1300, 1700) ? 6 : 0);
  int bx = S.t < 2400 ? t.x + t.w : lerp(t.x + t.w, X(96), P(2400, 3000));
  p_ball(bx, S.gy - 6);
  if (IN(3000, 4200)) p_word(X(80), S.top + 12, "GOAL!");
  if (S.t > 3600) { p_bubble(t.x + t.w / 2 + 2, t.y - 2, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); }
  say(400, 2400, "TOM VS|DAD.");
  say(2400, TL, "TOM WINS.");
}

// --- 35-44: a customer's alarm clock rings. All day.
static void st_ringing(void) {
  place(PL_WORKSHOP);
  Box b = person(-1, X(40), S.gy, false, 0);
  int cx = b.x + b.w + 6, cy = b.y + 30, ring = (S.t % 1600) < 800;
  g_disc(cx, cy, 7, K); g_disc(cx, cy, 6, HX(0xFF5555)); g_disc(cx, cy, 4, C_WHITE); g_rect(cx - 7, cy - 9, 4, 3, K); g_rect(cx + 3, cy - 9, 4, 3, K);
  if (ring) p_word(X(56), S.top + 12, "BRRRING!");
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 2400, "FIX MY|ALARM CLOCK.");
  say(2400, TL, "IT RINGS.|ALL DAY.");
}

// --- 29-44: the Sunday paper. Peace and quiet?
static void st_sunday_paper(void) {
  Box b = person(-1, X(36), S.gy, false, 0);
  g_rect(b.x + 6, b.y + 14, 30, 24, K); g_rect(b.x + 7, b.y + 15, 28, 22, C_WHITE);
  for (int k = 0; k < 5; k++) g_rect(b.x + 9, b.y + 18 + k * 4, 24 - (k & 1) * 8, 1, HX(0x555555));
  if (S.t > 1800) { int x = lerp(S.R + 40, X(70), E(1800, 2600)); Box k = person(S.kid, x + sn(300, 4), S.gy, true, a_hop((S.tr % 300) * 218, 8)); if (S.t > 2600 && S.t < 4200) p_word(X(56), S.top + 12, "DAD! DAD!"); }
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 1800, "THE SUNDAY|PAPER.");
  say(1800, TL, "PEACE AND|QUIET?");
}

// --- 31-38: higher! ...Too high.
static void st_swing(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int sw = S.t < 2400 ? sn(1000, 14) : sn(700, 24);
  int sx = S.tree_x - dir * 22 + sw;
  int px = S.tree_x - dir * 22;
  for (int e = -12; e <= 12; e += 24) for (int w = 0; w < 2; w++) g_line(px + e + w, S.tree_top + 30, sx + e + w, S.gy - 30, HX(0xFFAA55));
  person(S.kid, sx, S.gy - 28, false, 0);
  g_rect(sx - 15, S.gy - 30, 30, 5, K); g_rect(sx - 14, S.gy - 29, 28, 3, HX(0xAA5500));
  Box b = person(-1, S.tree_x - dir * 80, S.gy, dir < 0, 0);
  if (S.t > 2400 && S.t < 4000) p_word(sx, S.top + 12, "WHEEE!");
  if (S.t > 4000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "HIGHER!");
  say(2400, TL, "...TOO HIGH!");
}

// --- 34-42: camping in the garden. Rain.
static void st_camping(void) {
  int tx = X(40);
  for (int j = 0; j < 7; j++) { int w = 4 + j * 5; g_rect(tx - w - 1, S.gy - 36 + j * 5, 2 * w + 2, 6, K); g_rect(tx - w, S.gy - 35 + j * 5, 2 * w, 4, HX(0x00AA55)); }
  g_rect(tx - 5, S.gy - 12, 10, 12, K);
  Box b = person(-1, X(72), S.gy, true, 0);
  if (S.t > 2400) { p_rain(30); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); }
  if (S.t < 2400) p_word(X(56), S.top + 12, "ADVENTURE!");
  say(400, 2400, "CAMPING.");
  say(2400, TL, "IN THE|GARDEN.|RAIN.");
}

// --- 36-44: help with homework. Dad needs help.
static void st_help_maths(void) {
  place(PL_HOME);
  p_desk(X(34));
  Box k = person(S.kid, X(34), S.gy, false, 0);
  Box b = person(-1, X(60), S.gy, true, 0);
  if (IN(1200, 3000)) p_word(X(48), S.top + 12, "7 X 8 = ...");
  if (S.t > 3000) p_word(X(34), S.top + 12, "56, DAD.");
  say(400, 2400, "HELP WITH|HOMEWORK.");
  say(2400, TL, "DAD NEEDS|HELP.");
}

// --- 29-37: Grandpa visits. Sweets for dinner.
static void st_grandpa_visit(void) {
  Box d = person(SPR_DAD, X(70), S.gy, true, 0);
  Box k = person(S.kid, X(48), S.gy, false, S.t > 1400 ? a_hop((S.tr % 400) * 163, 4) : 0);
  Box b = person(-1, X(20), S.gy, false, 0);
  if (S.t > 1000) for (int i = 0; i < 3; i++) { int u = P(1000 + i * 300, 1600 + i * 300); int x = lerp(d.x + 4, k.x + k.w - 4, u), y = lerp(d.y + 34, k.y + 20, u); g_rect(x - 3, y - 2, 6, 4, K); g_rect(x - 2, y - 1, 4, 2, i & 1 ? HX(0xFF55AA) : HX(0xFFFF00)); }
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  if (S.t > 3000) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_HEART);
  say(400, 2400, "GRANDPA'S|VISIT.");
  say(2400, TL, "SWEETS FOR|DINNER.");
}

// --- 29-44: Grandma knitted a jumper. One size fits all.
static void st_jumper(void) {
  Box m = person(SPR_MUM, X(70), S.gy, true, 0);
  Box b = person(-1, X(38), S.gy, false, 0);
  if (S.t > 2000) { int h = a_m16(b.h - 30, E(2000, 2600)); g_rect(b.x - 6, b.y + 30, b.w + 12, h + 2, K); g_rect(b.x - 5, b.y + 31, b.w + 10, h, HX(0x55AA55)); for (int k = 0; k < 3; k++) if (36 + k * 12 < h) g_rect(b.x - 5, b.y + 36 + k * 12, b.w + 10, 2, HX(0xFFFFAA));
    g_rect(b.x - 16, b.y + 30, 12, a_min(h, 40), K); g_rect(b.x - 15, b.y + 31, 10, a_min(h, 40) - 2, HX(0x55AA55));
    g_rect(b.x + b.w + 4, b.y + 30, 12, a_min(h, 40), K); g_rect(b.x + b.w + 5, b.y + 31, 10, a_min(h, 40) - 2, HX(0x55AA55));
    g_rect(b.x + b.w / 2 - 6, b.y + 30, 12, 4, K); }
  if (S.t > 3400) { p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK); }
  say(400, 2400, "GRANDMA|KNITTED.");
  say(2400, TL, "ONE SIZE|FITS ALL.");
}

// --- 30-44: what day is it? Flowers. From her own garden.
static void st_anniversary(void) {
  static const Key L[] = {{0, 30, KF_R, 0, 0}, {1400, 30, KF_R, 0, 0}, {2600, 60, 1, 0, 0}, {6000, 60, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  Box a = person(SPR_ADA_24, X(88), S.gy, true, 0);
  if (S.t < 1400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (S.t > 1400) p_flowers(b.x + b.w + 2, b.y + 46);
  if (S.t > 3400) p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_TULIP);
  say(400, 1400, "WHAT DAY|IS IT?");
  say(1400, TL, "FLOWERS.|FROM HER|GARDEN.");
}

// ======================================================================== middle age (45-60): a fresh set
// --- 45-60: the small print. Arms too short.
static void st_small_print(void) {
  Box b = person(-1, X(44), S.gy, false, 0);
  int reach = a_m16(26, E(800, 2600));
  int px = b.x + b.w + 2 + reach, py = b.y + 26;
  g_rect(px - 7, py - 9, 14, 18, K); g_rect(px - 6, py - 8, 12, 16, C_WHITE);
  for (int k = 0; k < 4; k++) g_rect(px - 4, py - 5 + k * 3, 8, 1, HX(0x555555));
  g_line(b.x + b.w - 2, b.y + 26, px - 7, py, K);
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_GLASSES);
  say(400, 2600, "THE SMALL|PRINT.");
  say(2600, TL, "ARMS TOO|SHORT.");
}

// --- 45-58: the diet. Day one.
static void st_diet(void) {
  place(PL_HOME);
  p_fridge(X(76), S.t > 2400);
  static const Key L[] = {{0, 30, KF_R, 0, 0}, {1600, 30, KF_R, 0, 0}, {2400, 64, 1, 0, 0}, {6000, 64, KF_R, 0, 0}};
  Box b = TRACK(-1, L);
  if (S.t < 1600) { p_apple(b.x + b.w + 2, b.y + 30); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  if (S.t > 3200) { p_cake(b.x + b.w + 4, b.y + 30); p_word(X(40), S.top + 12, "JUST A BITE."); }
  say(400, 1600, "THE DIET.");
  say(1600, TL, "DAY ONE.|LUNCHTIME.");
}

// --- 45-64: still dancing in the kitchen.
static void st_kitchen_dance(void) {
  place(PL_HOME);
  p_radio(X(16), S.gy - 40);
  int sp = S.mate;
  int sw = sn(900, 10);
  Box b = person(-1, X(38) + sw, S.gy, false, a_hop((S.tr % 900) * 72, 3));
  Box a = person(sp, X(62) + sw, S.gy, true, a_hop(((S.tr + 450) % 900) * 72, 3));
  p_notes(X(16) + 8, S.gy - 52);
  if (S.t > 2400) { p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_MUSIC); }
  say(400, 2400, "THE KITCHEN.");
  say(2400, TL, "STILL|DANCING.");
}

// --- 45-60: the new remote. Forty buttons.
static void st_remote(void) {
  place(PL_HOME);
  g_rect(X(70) - 18, S.gy - 40, 36, 26, K); g_rect(X(70) - 16, S.gy - 38, 32, 22, (S.t / 400) & 1 ? HX(0x5555FF) : HX(0x55AAFF));
  g_rect(X(70) - 3, S.gy - 14, 6, 14, K);
  Box b = person(-1, X(30), S.gy, false, 0);
  int rx = b.x + b.w + 6, ry = b.y + 34;
  g_rect(rx - 5, ry - 14, 11, 26, K); g_rect(rx - 4, ry - 13, 9, 24, HX(0x555555)); for (int k = 0; k < 8; k++) g_rect(rx - 3 + (k & 1) * 4, ry - 11 + (k / 2) * 5, 3, 3, k == 0 ? HX(0xFF0000) : C_WHITE);
  if (IN(2400, 4200)) p_word(X(70), S.top + 12, "NO SIGNAL");
  if (S.t > 4200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SCREW);
  say(400, 2400, "THE NEW|REMOTE.");
  say(2400, TL, "FORTY|BUTTONS.");
}

// --- 45-60: jogging. Overtaken by a snail.
static void st_jog_snail(void) {
  int x = lerp(X(26), X(40), P(400, 5600));
  Box b = person(-1, x, S.gy, false, a_hop((S.tr % 400) * 163, 3));
  int sx = lerp(X(4), X(76), P(400, 5600));
  g_disc(sx, S.gy - 8, 8, K); g_disc(sx, S.gy - 8, 7, HX(0xAA5500)); g_disc(sx, S.gy - 8, 3, HX(0xFFAA55));
  g_rect(sx - 4, S.gy - 3, 18, 3, K); g_rect(sx + 12, S.gy - 12, 2, 9, K); g_rect(sx + 9, S.gy - 12, 2, 8, K);
  if (S.t > 1200) g_px(b.x + 4, b.y + 6 + (S.tr / 150) % 6, HX(0x55AAFF));
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2400, "JOGGING.");
  say(2400, TL, "OVERTAKEN|BY A SNAIL.");
}

// --- 45-54: Max and the old band. One more song.
static void st_old_band(void) {
  place(PL_GARAGE);
  Box m = person(SPR_MAX, X(64), S.gy, true, 0);
  Box b = person(-1, X(36), S.gy, false, 0);
  p_guitar(b.x + b.w / 2 + 4, b.y + 30);
  g_rect(m.x - 6, m.y + 26, 10, 10, K); g_rect(m.x - 5, m.y + 27, 8, 8, HX(0xFF5555));
  if (S.t > 1200) p_notes(X(50), S.top + 24);
  if (S.t > 3200) p_word(X(50), S.top + 12, "MY BACK!");
  say(400, 2400, "THE OLD|BAND.");
  say(2400, TL, "ONE MORE|SONG.");
}

// --- 45-49: Tom has headphones. Dinner's ready.
static void st_headphones(void) {
  place(PL_HOME);
  Box t = person(SPR_TOM_TEEN, X(66), S.gy, true, a_hop((S.tr % 600) * 109, 3));
  g_rect(t.x + 2, t.y - 1, t.w - 4, 3, K); g_rect(t.x, t.y + 4, 4, 7, K); g_rect(t.x + t.w - 4, t.y + 4, 4, 7, K);
  Box b = person(-1, X(32), S.gy, false, 0);
  if (IN(800, 2400)) p_word(X(32), S.top + 12, "DINNER!");
  if (IN(2400, 4000)) p_word(X(32), S.top + 12, "DINNER!!!");
  if (S.t > 1000) p_notes(t.x + t.w / 2, t.y - 10);
  if (S.t > 4000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 2400, "DINNER'S|READY.");
  say(2400, TL, "HE CAN'T|HEAR YOU.");
}

// --- 49-60: Eva calls. Every Sunday.
static void st_eva_calls(void) {
  place(PL_HOME);
  Box b = person(-1, X(44), S.gy, false, 0);
  int ring = S.t < 1200 && (S.t % 400) < 200;
  p_phone(X(14) + (S.t < 1200 ? sn(60, 2) : 0), S.gy - 50, S.t < 1200 ? 0 : b.x + 5, b.y + 18);
  if (ring) p_word(X(30), S.top + 12, "RING!");
  if (S.t > 1400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "EVA CALLS.");
  say(2400, TL, "EVERY|SUNDAY.");
}

// --- 45-60: trimming the hedge. A bit more. A bit more.
static void st_hedge(void) {
  int hx = X(62), hh = S.t < 1600 ? 40 : 40 - a_m16(28, E(1600, 4400));
  g_rect(hx - 26, S.gy - hh - 1, 52, hh + 1, K); g_rect(hx - 25, S.gy - hh, 50, hh, HX(0x00AA00));
  for (int k = 0; k < 6; k++) g_px(hx - 20 + k * 8, S.gy - hh + 4 + (k & 1) * 6, HX(0x55FF55));
  Box b = person(-1, X(30), S.gy, false, 0);
  int sx = b.x + b.w + 4, sy = b.y + 26 + sn(200, 2);
  g_line(sx, sy, sx + 10, sy - 4, K); g_line(sx, sy, sx + 10, sy + 2, K);
  if (S.t > 1600 && S.t < 4400) for (int k = 0; k < 4; k++) { int u = ((S.tr + k * 250) % 1000) * 65; g_px(hx - 20 + k * 12, S.gy - hh - a_hop(u, 10), HX(0x00AA00)); }
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "THE HEDGE.");
  say(2400, TL, "A BIT MORE...|OOPS.");
}

// --- 48-62: the bird feeder. Squirrel.
static void st_feeder(void) {
  int fx = X(64), fy = S.gy - 50;
  g_rect(fx - 2, fy, 4, 50, K); g_rect(fx - 1, fy, 2, 50, HX(0xAA5500));
  g_rect(fx - 12, fy - 14, 24, 14, K); g_rect(fx - 11, fy - 13, 22, 12, HX(0xFFAA55));
  for (int j = 0; j < 4; j++) g_rect(fx - 14 + j * 2, fy - 18 - j * 2, 28 - j * 4, 3, HX(0xFF5555));
  Box b = person(-1, X(28), S.gy, false, 0);
  if (S.t < 2400) { p_bird(fx - 4, fy - 22, (S.tr / 200) & 1); p_bird(fx + 8, fy - 20, (S.tr / 230) & 1); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  if (S.t > 2400) {  // a fat squirrel sitting on the roof, big orange tail
    int sq = fx + 2, sy = fy - 30;
    g_disc(sq + 14, sy - 8, 10, K); g_disc(sq + 14, sy - 8, 9, HX(0xFF5500));
    g_disc(sq, sy, 9, K); g_disc(sq, sy, 8, HX(0xAA5500));
    g_disc(sq - 10, sy - 6, 6, K); g_disc(sq - 10, sy - 6, 5, HX(0xAA5500)); g_rect(sq - 13, sy - 14, 3, 4, K);
    g_rect(sq - 13, sy - 8, 2, 2, K);
    p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  }
  say(400, 2400, "THE BIRD|FEEDER.");
  say(2400, TL, "SQUIRREL.");
}

// --- 45-62: where are my keys? In your hand.
static void st_keys_hand(void) {
  place(PL_HOME);
  Box b = person(-1, X(40) + sn(900, 24), S.gy, (S.tr / 900) & 1, 0);
  int kx = b.x + b.w + 1, ky = b.y + 28;
  g_disc(kx + 2, ky, 5, K); g_disc(kx + 2, ky, 4, HX(0xFFFF00)); g_disc(kx + 2, ky, 2, K); g_rect(kx + 5, ky - 1, 10, 3, K); g_rect(kx + 6, ky, 8, 1, HX(0xFFFF00));
  Box a = person(S.mate, X(86), S.gy, true, 0);
  if (S.t > 1000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 3000) p_word(X(70), S.top + 12, "IN YOUR HAND.");
  say(400, 2400, "WHERE ARE|MY KEYS?");
  say(2400, TL, "...OH.");
}

// --- 50-62: Dad's old armchair. It fits him now.
static void st_then_now(void) {
  place(PL_HOME);
  int cx = X(44);
  g_rect(cx - 22, S.gy - 60, 44, 60, K); g_rect(cx - 21, S.gy - 59, 42, 58, HX(0x550000));
  g_rect(cx - 26, S.gy - 30, 10, 30, K); g_rect(cx + 16, S.gy - 30, 10, 30, K);
  g_rect(cx - 25, S.gy - 29, 8, 28, HX(0xAA0000)); g_rect(cx + 17, S.gy - 29, 8, 28, HX(0xAA0000));
  int sit = S.t > 2000;
  Box b = person(-1, sit ? cx : lerp(S.R + 30, cx, E(400, 2000)), sit ? S.gy - 22 : S.gy, false, 0);
  g_rect(cx - 16, S.gy - 24, 32, 24, K); g_rect(cx - 15, S.gy - 23, 30, 22, HX(0xAA0000));
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "DAD'S OLD|ARMCHAIR.");
  say(2400, TL, "IT FITS|HIM NOW.");
}

// --- 50-60: a nap in the chair. Just five minutes.
static void st_five_min(void) {
  place(PL_HOME);
  int q = P(400, 5600);
  p_wallclock(X(78), S.top + 30, 3 + q * 3 / 65536, (q * 180 / 65536) % 60);
  p_chair(X(40), false);
  Box b = person(-1, X(40), S.gy - 22, false, 0);
  if (S.t > 1400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  say(400, 2400, "JUST FIVE|MINUTES.");
  say(2400, TL, "THREE|HOURS.");
}

// --- 62-71: a coin from behind the ear.
static void st_magic_coin(void) {
  Box b = person(-1, X(40), S.gy, false, 0);
  Box k = person(S.kid, X(64), S.gy, true, S.t > 2800 ? a_hop((S.tr % 400) * 163, 5) : 0);
  int u = E(1800, 2600), cx = lerp(k.x + 4, b.x + b.w + 2, u), cy = lerp(k.y + 16, k.y - 4, u);
  if (S.t > 1800) { g_disc(cx, cy, 6, K); g_disc(cx, cy, 5, HX(0xFFAA00)); g_disc(cx - 1, cy - 1, 2, HX(0xFFFF55)); }
  if (S.t > 2800) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_BANG);
  say(400, 1800, "WHAT'S THAT|BEHIND YOUR|EAR?");
  say(1800, TL, "MAGIC.");
}

// --- 61-75: old photos. Who's that? That's me.
static void st_old_photos(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, 0);
  Box k = person(S.kid != 255 ? S.kid : S.mate, X(62), S.gy, true, 0);
  int px = b.x + b.w + 6, py = b.y + 22;
  g_rect(px - 10, py - 8, 20, 16, K); g_rect(px - 9, py - 7, 18, 14, HX(0xFFFFAA));
  g_disc(px, py - 1, 3, K); g_rect(px - 2, py + 2, 4, 5, HX(0x5555FF));
  if (S.t > 1400) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_ASK);
  if (S.t > 3400) p_word(X(36), S.top + 12, "THAT'S ME.");
  say(400, 2400, "WHO'S|THAT?");
  say(2400, TL, "GRANDPA,|AGE 8.");
}

// --- 62-71: how a watch works. Tick, tock.
static void st_watch_lesson(void) {
  Box b = person(-1, X(38), S.gy, false, 0);
  Box k = person(S.kid, X(62), S.gy, true, 0);
  int wx = (b.x + b.w + k.x) / 2, wy = b.y + 46;
  g_disc(wx, wy, 10, K); g_disc(wx, wy, 9, HX(0xFFAA00)); g_disc(wx, wy, 7, HX(0xFFFFAA));
  int h = (S.tr / 500) % 4; g_line(wx, wy, wx + (h == 1 ? 6 : h == 3 ? -6 : 0), wy + (h == 0 ? -6 : h == 2 ? 6 : 0), K);
  if (S.t > 3400) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_WATCH);
  say(400, 2400, "HOW A WATCH|WORKS.");
  say(2400, TL, "TICK.|TOCK.");
}

// --- 61-78: the newspaper nap.
static void st_paper_nap(void) {
  place(PL_HOME);
  p_chair(X(44), false);
  Box b = person(-1, X(44), S.gy - 22, false, 0);
  int drop = S.t > 2400 ? a_m16(10, E(2400, 3000)) : 0;
  g_rect(b.x + 2, b.y + 8 + drop, 24, 18, K); g_rect(b.x + 3, b.y + 9 + drop, 22, 16, C_WHITE);
  for (int k = 0; k < 4; k++) g_rect(b.x + 5, b.y + 12 + drop + k * 3, 18, 1, HX(0x555555));
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  say(400, 2400, "THE MORNING|NEWS.");
  say(2400, TL, "...ZZZ.");
}

// --- 68-79: Kit's new gadget. Upside down.
static void st_gadget(void) {
  Box k = person(S.kid, X(66), S.gy, true, 0);
  Box b = person(-1, X(38), S.gy, false, 0);
  int gx = b.x + b.w + 4, gy = b.y + 24;
  g_rect(gx - 7, gy - 11, 14, 22, K); g_rect(gx - 6, gy - 10, 12, 18, S.t > 2400 ? HX(0x55AAFF) : HX(0x555555)); g_rect(gx - 2, S.t > 2400 ? gy + 8 : gy - 10, 4, 2, C_WHITE);
  if (S.t > 1600 && S.t < 3200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 2400) p_word(X(66), S.top + 12, "OTHER WAY UP.");
  say(400, 2400, "KIT'S NEW|GADGET.");
  say(2400, TL, "UPSIDE|DOWN.");
}

// --- 61-78: tea at four. Every day.
static void st_tea_four(void) {
  place(PL_HOME);
  p_table(X(50), 30);
  Box b = person(-1, X(30), S.gy, false, 0);
  Box a = person(S.mate, X(70), S.gy, true, 0);
  { int cx_ = X(42), cy_ = S.gy - 32; g_rect(cx_ - 5, cy_ - 7, 10, 7, K); g_rect(cx_ - 4, cy_ - 6, 8, 5, C_WHITE); g_rect(cx_ + 5, cy_ - 5, 2, 3, K); } { int cx_ = X(58), cy_ = S.gy - 32; g_rect(cx_ - 5, cy_ - 7, 10, 7, K); g_rect(cx_ - 4, cy_ - 6, 8, 5, C_WHITE); g_rect(cx_ + 5, cy_ - 5, 2, 3, K); }
  if (S.t > 2400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 2400, "TEA AT|FOUR.");
  say(2400, TL, "EVERY DAY.|FORTY YEARS.");
}

// --- 68-79: fishing with Kit. A boot.
static void st_fish_kit(void) {
  place(PL_POND);
  Box b = person(-1, X(26), S.gy, false, 0);
  Box k = person(S.kid, X(46), S.gy, false, 0);
  int ty = S.t < 2400 ? S.gy + 10 : lerp(S.gy + 10, S.gy - 40, E(2400, 3200));
  p_rod(k.x + k.w, k.y + 20, X(72), ty);
  if (S.t > 2400) { int tx = X(72); g_rect(tx - 7, ty, 12, 18, K); g_rect(tx - 7, ty + 12, 22, 9, K); g_rect(tx - 6, ty + 1, 10, 17, HX(0x550000)); g_rect(tx - 6, ty + 13, 20, 7, HX(0x550000)); g_rect(tx - 6, ty + 18, 20, 2, K); }
  if (S.t > 3400) { p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_BANG); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 2400, "FISHING|WITH KIT.");
  say(2400, TL, "A BOOT!");
}

// --- 63-75: up the ladder. Careful!
static void st_ladder_care(void) {
  int dir = S.tree_x > S.W / 2 ? 1 : -1;
  int lx = S.tree_x - dir * 22;
  p_ladder(lx, S.tree_top + 30);
  int up = a_m16(30, E(400, 2000));
  Box b = person(-1, lx, S.gy - up, false, 0);
  Box a = person(S.mate, S.tree_x - dir * 74, S.gy, dir > 0, 0);
  if (S.t > 3400) p_apple(b.x + b.w + 2, b.y + 24);
  if (S.t > 3400) p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_STORM);
  say(400, 2000, "THE LAST|APPLE.");
  say(2000, TL, "CAREFUL!");
}

// --- 62-87: chess with the grandchild. Check.
static void st_chess(void) {
  int cx = X(50);
  g_rect(cx - 2, S.gy - 30, 4, 30, K);
  g_rect(cx - 18, S.gy - 36, 36, 8, K);
  for (int i = 0; i < 8; i++) g_rect(cx - 16 + i * 4, S.gy - 35, 4, 3, (i & 1) ? C_WHITE : HX(0x555555));
  for (int i = 0; i < 8; i++) g_rect(cx - 16 + i * 4, S.gy - 32, 4, 3, (i & 1) ? HX(0x555555) : C_WHITE);
  g_rect(cx - 10, S.gy - 42, 3, 6, K); g_rect(cx + 6, S.gy - 42, 3, 6, C_WHITE);
  Box b = person(-1, cx - 24, S.gy, false, 0);
  Box m = person(S.kid, cx + 24, S.gy, true, 0);
  if (S.t > 1400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  if (S.t > 3800) p_word(cx, S.top + 12, "CHECK.");
  say(400, 2400, "CHESS.");
  say(2400, TL, "STILL|THINKING.");
}

// --- 66-87: pardon? Louder please.
static void st_pardon(void) {
  Box b = person(-1, X(36), S.gy, false, 0);
  Box k = person(S.kid != 255 ? S.kid : S.mate, X(64), S.gy, true, 0);
  g_rect(b.x + b.w - 2, b.y + 6, 4, 6, K);
  if (IN(600, 1800)) p_word(X(64), S.top + 12, "hello");
  if (IN(1800, 3000)) p_word(X(64), S.top + 12, "HELLO");
  if (S.t > 3000) p_word(X(64), S.top + 12, "HELLO!!!");
  say(400, 2400, "PARDON?");
  say(2400, TL, "LOUDER,|PLEASE.");
}

// --- 65-87: Ada's scarf. Very long.
static void st_long_scarf(void) {
  Box a = person(S.mate, X(70), S.gy, true, 0);
  Box b = person(-1, X(38), S.gy, false, 0);
  int len = a_m16(60, E(600, 3600));
  g_rect(b.x + 4, b.y + 24, b.w - 8, 6, K); g_rect(b.x + 5, b.y + 25, b.w - 10, 4, HX(0xFF5555));
  for (int y = b.y + 30; y < S.gy - 4; y += 6) { g_rect(b.x + 7, y, 7, 6, K); g_rect(b.x + 8, y, 5, 6, ((y - b.y) / 6) & 1 ? HX(0xFF5555) : HX(0xFFFFAA)); }
  for (int s = 0; s < len; s += 6) { g_rect(b.x + 6 - s, S.gy - 6, 7, 6, K); g_rect(b.x + 7 - s, S.gy - 5, 5, 4, (s / 6) & 1 ? HX(0xFF5555) : HX(0xFFFFAA)); }
  if (S.t > 3600) p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_HEART);
  say(400, 2400, "SHE KNITTED|A SCARF.");
  say(2400, TL, "A LONG|ONE.");
}

// --- 62-87: the grandchild goes home. Still waving.
static void st_wave(void) {
  place(PL_STREET);
  Box b = person(-1, X(26), S.gy, false, 0);
  g_rect(b.x + b.w, b.y + 2 + ((S.tr / 300) & 1) * 4, 3, 9, K);
  int x = lerp(X(50), S.R + 40, P(400, 3200));
  if (S.t < 3200) person(S.kid, x, S.gy, false, 0);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "SEE YOU|SOON!");
  say(2400, TL, "STILL|WAVING.");
}

// --- 65-75: retired. The shop sign still in the shed.
static void st_old_sign(void) {
  place(PL_GARAGE);
  p_sign(X(60), S.gy - 40, "LEO'S");
  Box b = person(-1, X(32), S.gy, false, 0);
  if (S.t > 2000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_WATCH);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "THE OLD|SHOP SIGN.");
  say(2400, TL, "THIRTY|YEARS.");
}

// ======================================================================== old age (76-87): a fresh set
// --- 76-87: a postcard from Nina. Wish you were here.
static void st_postcard(void) {
  place(PL_HOME);
  Box b = person(-1, X(40), S.gy, false, 0);
  int px = b.x + b.w + 8, py = b.y + 22;
  g_rect(px - 12, py - 8, 24, 16, K); g_rect(px - 11, py - 7, 22, 14, HX(0x55AAFF));
  g_rect(px - 11, py + 2, 22, 5, HX(0xFFFFAA)); g_disc(px + 6, py - 3, 2, HX(0xFFFF00));
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "A POSTCARD|FROM NINA.");
  say(2400, TL, "WISH YOU|WERE HERE.");
}

// --- 81-87: Vera reads to him. He sleeps.
static void st_vera_reads(void) {
  place(PL_HOME);
  p_chair(X(34), false);
  Box b = person(-1, X(34), S.gy - 22, false, 0);
  Box v = person(SPR_VERA, X(66), S.gy, true, 0);
  p_book(v.x - 4, v.y + 24);
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  if (S.t > 3800) p_bubble(v.x + v.w / 2 + 2, v.y - 2, B_HEART);
  say(400, 2400, "VERA READS|TO HIM.");
  say(2400, TL, "CHAPTER ONE.|AGAIN.");
}

// --- 80-87: Kit brings cake. Grandpa's favourite.
static void st_kit_cake(void) {
  static const Key K1[] = {{0, 110, 1, 0, 0}, {2000, 66, 1, 0, 0}, {6000, 66, KF_L, 0, 0}};
  Box k = TRACK(SPR_KIT, K1);
  Box b = person(-1, X(32), S.gy, false, 0);
  p_cake(k.x - 4, k.y + 30);
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "KIT BRINGS|CAKE.");
  say(2400, TL, "THE GOOD|KIND.");
}

// --- 78-87: the big-button phone. Wrong number.
static void st_big_phone(void) {
  place(PL_HOME);
  Box b = person(-1, X(40), S.gy, false, 0);
  int px = b.x + b.w + 8, py = b.y + 26;
  g_rect(px - 9, py - 12, 18, 24, K); g_rect(px - 8, py - 11, 16, 22, HX(0xAAAAAA));
  for (int k = 0; k < 6; k++) g_rect(px - 6 + (k % 2) * 7, py - 8 + (k / 2) * 6, 5, 4, C_WHITE);
  if (S.t > 1800) p_word(X(60), S.top + 12, "PIZZA PALACE?");
  say(400, 1800, "BIG BUTTONS.");
  say(1800, TL, "WRONG NUMBER.|ORDERS ONE.");
}

// --- 78-87: candles. Smoke alarm.
static void st_smoke_alarm(void) {
  place(PL_HOME);
  p_table(X(50), 26);
  p_cake(X(50), S.gy - 40);
  for (int i = 0; i < 6; i++) { g_rect(X(50) - 10 + i * 4, S.gy - 52, 2, 6, K); if ((S.tr / 120 + i) & 1) g_px(X(50) - 10 + i * 4, S.gy - 54, HX(0xFFAA00)); }
  Box b = person(-1, X(26), S.gy, false, 0);
  int ax = X(50), ay = S.top + 8;
  g_disc(ax, ay, 5, K); g_disc(ax, ay, 4, C_WHITE);
  if (S.t > 2400 && (S.t % 400) < 200) { g_disc(ax, ay, 2, HX(0xFF0000)); p_word(X(72), S.top + 22, "BEEP!"); }
  if (S.t > 3200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "SO MANY|CANDLES.");
  say(2400, TL, "SMOKE|ALARM.");
}

// --- 76-78: Ada makes tea. Same as always.
static void st_ada_tea(void) {
  place(PL_HOME);
  p_chair(X(32), false);
  Box b = person(-1, X(32), S.gy - 22, false, 0);
  static const Key A[] = {{0, 84, 1, 0, 0}, {2000, 56, 1, 0, 0}, {6000, 56, KF_L, 0, 0}};
  Box a = TRACK(SPR_ADA_76, A);
  { int cx_ = a.x - 2, cy_ = a.y + 30; g_rect(cx_ - 5, cy_ - 7, 10, 7, K); g_rect(cx_ - 4, cy_ - 6, 8, 5, C_WHITE); g_rect(cx_ + 5, cy_ - 5, 2, 3, K); }
  if (S.t > 2400) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); }
  say(400, 2400, "ADA MAKES|TEA.");
  say(2400, TL, "TWO SUGARS.|ALWAYS.");
}

// --- 81-87: a walk with Vera. Slowly.
static void st_vera_walk(void) {
  place(PL_STREET);
  int x = lerp(X(12), X(28), P(0, 6000));
  Box b = person(-1, x, S.gy, false, 0);
  Box v = person(SPR_VERA, x + 46, S.gy, false, 0);
  p_cane(b.x + b.w + 2);
  int sx = lerp(X(4), X(86), P(400, 5600));
  g_disc(sx, S.gy - 8, 8, K); g_disc(sx, S.gy - 8, 7, HX(0xAA5500)); g_disc(sx, S.gy - 8, 3, HX(0xFFAA55));
  g_rect(sx - 4, S.gy - 3, 18, 3, K); g_rect(sx + 12, S.gy - 12, 2, 9, K); g_rect(sx + 9, S.gy - 12, 2, 8, K);
  if (S.t > 2400) p_bubble(v.x + v.w / 2 + 2, v.y - 2, B_HEART);
  say(400, 2400, "A WALK|WITH VERA.");
  say(2400, TL, "THE SNAIL|WINS AGAIN.");
}

// --- 76-87: still growing tomatoes. One tomato.
static void st_tomato(void) {
  int px = X(64);
  g_rect(px - 1, S.gy - 40, 2, 40, HX(0xAA5500));
  for (int k = 0; k < 3; k++) g_rect(px - 6 + (k & 1) * 6, S.gy - 34 + k * 9, 6, 4, HX(0x00AA00));
  int r = S.t > 2400 ? 2 + a_m16(4, E(2400, 3400)) : 2;
  g_disc(px + 5, S.gy - 22, r + 1, K); g_disc(px + 5, S.gy - 22, r, HX(0xFF0000));
  Box b = person(-1, X(36), S.gy, false, 0);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "HIS TOMATO|PLANT.");
  say(2400, TL, "ONE TOMATO.|VERY PROUD.");
}

// --- 76-87: big letters. Still too small.
static void st_big_letters(void) {
  place(PL_HOME);
  Box b = person(-1, X(30), S.gy, false, 0);
  int bx = b.x + b.w + 10, by = b.y + 20;
  g_rect(bx - 12, by - 10, 24, 20, K); g_rect(bx - 11, by - 9, 22, 18, C_WHITE);
  p_word(bx, by - 4, "A");
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_GLASSES);
  say(400, 2400, "LARGE PRINT|EDITION.");
  say(2400, TL, "ONE LETTER|A PAGE.");
}

// --- 79-87: the same story again. Kit listens anyway.
static void st_story_again(void) {
  Box b = person(-1, X(34), S.gy, false, 0);
  Box k = person(SPR_KIT, X(66), S.gy, true, 0);
  if (S.t > 800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_WATCH);
  if (S.t > 3600) p_bubble(k.x + k.w / 2 + 2, k.y - 2, B_HEART);
  say(400, 2400, "DID I EVER|TELL YOU...");
  say(2400, TL, "YES. TELL|IT AGAIN.");
}

// --- 76-87: the stairs. One at a time.
static void st_stairs(void) {
  place(PL_HOME);
  int sx = X(40);
  for (int k = 0; k < 5; k++) { g_rect(sx + k * 12, S.gy - 5 - k * 5, 60 - k * 12, 5 + k * 5, K); g_rect(sx + k * 12 + 1, S.gy - 4 - k * 5, 58 - k * 12, 3, HX(0xAA5500)); }
  int st = a_min(4, P(400, 5600) * 5 / 65536);
  Box b = person(-1, sx + 6 + st * 12, S.gy - 5 - st * 5, false, 0);
  if (S.t < 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SCREW);
  say(400, 2400, "THE STAIRS.");
  say(2400, TL, "ONE AT|A TIME.");
}

// --- 80-87: the remote, again. Kit sets it up.
static void st_kit_tv(void) {
  place(PL_HOME);
  g_rect(X(76) - 18, S.gy - 40, 36, 26, K); g_rect(X(76) - 16, S.gy - 38, 32, 22, S.t > 3000 ? HX(0x55AAFF) : HX(0x555555));
  g_rect(X(76) - 3, S.gy - 14, 6, 14, K);
  Box b = person(-1, X(24), S.gy, false, 0);
  Box k = person(SPR_KIT, X(50), S.gy, true, 0);
  if (S.t < 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SCREW);
  if (S.t > 3000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "IT DOESN'T|WORK.");
  say(2400, TL, "IT WASN'T|PLUGGED IN.");
}

// ======================================================================== the final expansion: weak ages
// --- 0: a sock comes off. Bim takes it.
static void st_sock(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, IN(800, 1400) ? 4 : 0);
  int u = P(1000, 1600), sx = lerp(b.x + b.w - 4, X(54), u), sy = lerp(S.gy - 8, S.gy - 5, u) - a_hop(u, 26);
  static const Key G[] = {{0, 120, 1 | KF_L, 0, 0}, {2400, 120, 1 | KF_L, 0, 0}, {3200, 56, 1 | KF_L, 0, 0}, {3600, 56, KF_L, 0, 0}, {4200, 56, 1 | KF_R, 0, 0}, {6000, 130, 1 | KF_R, 0, 0}};
  Box g = TRACK(SPR_BIM, G);
  if (S.t > 3600) { sx = g.x + (S.t < 4200 ? 2 : g.w - 4); sy = g.y + 14; }
  if (S.t > 1000) { g_disc(sx, sy, 6, K); g_disc(sx, sy, 5, HX(0xFF55AA)); g_disc(sx, sy, 2, C_WHITE); g_rect(sx - 1, sy - 9, 3, 4, K); }  // the dummy
  if (IN(1000, 1800)) p_word(X(50), S.top + 12, "PTOO!");
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2400, "THE DUMMY|FLIES.");
  say(2400, TL, "BIM HAS|PLANS.");
}

// --- 0-1: here comes the plane. Bim eats it.
static void st_spoon(void) {
  place(PL_HOME);
  int cx = X(36);
  g_rect(cx - 14, S.gy - 18, 3, 18, K); g_rect(cx + 11, S.gy - 18, 3, 18, K);
  Box b = person(-1, cx, S.gy, false, 18);
  g_rect(cx - 18, S.gy - 22, 36, 5, K); g_rect(cx - 17, S.gy - 21, 34, 3, HX(0xFFFFAA));
  Box d = person(SPR_DAD_Y, X(72), S.gy, true, 0);
  Box g = person(SPR_BIM, X(54), S.gy, false, S.t > 3000 && S.t < 3300 ? 10 : 0);
  int sx = d.x + 4 + sn(1200, 16), sy = d.y + 26 + sn(600, 10);
  if (S.t > 3000) { sx = lerp(b.x + b.w + 2, g.x + 12, E(3000, 3300)); sy = lerp(b.y + 22, g.y + 10, E(3000, 3300)); }
  g_line(sx, sy, sx + 10, sy + 6, K); g_disc(sx, sy, 3, K); g_disc(sx, sy, 2, HX(0xAAAAAA));
  if (S.t < 3000) g_px(sx, sy - 1, HX(0xFFAA00));
  if (IN(600, 2600)) p_word(X(60), S.top + 12, "NEEOOOW!");
  if (IN(2400, 3000)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  if (S.t > 3600) p_bubble(g.x + g.w / 2 + 2, g.y - 2, B_HEART);
  say(400, 2400, "HERE COMES|THE PLANE...");
  say(2400, TL, "BIM ATE|THE PLANE.");
}

// --- 0: Dad pulls faces. Bim sneezes. The first laugh.
static void st_first_laugh(void) {
  place(PL_HOME);
  Box b = person(-1, X(30), S.gy, false, S.t > 3200 ? a_hop((S.tr % 400) * 163, 6) : 0);
  Box d = person(SPR_DAD_Y, X(56), S.gy, true, IN(600, 2400) && blink(300) ? 6 : 0);
  Box g = person(SPR_BIM, X(80), S.gy, true, IN(2800, 3000) ? 3 : 0);
  if (IN(600, 2400)) p_word(X(56), S.top + 12, blink(300) ? "BOO!" : "BLBLBL!");
  if (IN(2800, 3400)) p_word(X(80), S.top + 12, "ACHOO!");
  if (S.t > 3400) { p_word(X(30), S.top + 12, "HA HA!"); p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK); }
  say(400, 2800, "DAD TRIES|EVERYTHING.");
  say(2800, TL, "BIM SNEEZED.|BIG LAUGH.");
}

// --- 0: say cheese. He falls asleep.
static void st_cheese(void) {
  place(PL_HOME);
  Box b = person(-1, X(32), S.gy, false, 0);
  Box m = person(SPR_MUM_Y, X(68), S.gy, true, 0);
  int cx = m.x + 2, cy = m.y + 26;
  g_rect(cx - 10, cy - 6, 14, 11, K); g_rect(cx - 9, cy - 5, 12, 9, HX(0x555555)); g_disc(cx - 4, cy, 3, HX(0x55AAFF));
  if (IN(2600, 2800) || IN(3400, 3600)) { g_disc(cx - 4, cy - 8, 6, C_WHITE); g_rect(0, S.top, 3, 3, C_WHITE); }
  if (IN(600, 2400)) p_word(X(64), S.top + 12, "SAY CHEESE!");
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SLEEP);
  if (S.t > 3800) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2400, "SAY|CHEESE!");
  say(2400, TL, "SAY ZZZ.");
}

// --- 1-2: a new toy. He likes the box.
static void st_box(void) {
  place(PL_HOME);
  int bx = X(40), top = S.t < 1600 ? S.gy - 30 : S.gy - 22;
  int in = S.t > 2400;
  if (!in) person(-1, X(20), S.gy, false, 0);
  g_rect(bx - 20, top, 40, S.gy - top, K); g_rect(bx - 19, top + 1, 38, S.gy - top - 1, HX(0xAA5500));
  if (in) { person(-1, bx, S.gy - 14 - (blink(300) ? 2 : 0), false, 0); g_rect(bx - 20, S.gy - 18, 40, 18, K); g_rect(bx - 19, S.gy - 17, 38, 17, HX(0xAA5500)); }
  if (S.t < 1600) { g_rect(bx - 22, top - 4, 44, 5, K); g_rect(bx - 21, top - 3, 42, 3, HX(0xFF5555)); g_rect(bx - 2, top - 4, 4, S.gy - top + 4, HX(0xFFFF55)); }
  if (S.t > 1600) p_bear(X(66), S.gy - 10);
  Box m = person(SPR_MUM_Y, X(84), S.gy, true, 0);
  if (IN(2400, 3600)) p_word(bx, S.top + 12, "VROOM!");
  if (S.t > 3600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_ASK);
  say(400, 2400, "A NEW TOY.");
  say(2400, TL, "HE LIKES|THE BOX.");
}

// --- 1: bye-bye. Dad comes back to wave. Again.
static void st_bye_bye(void) {
  place(PL_HOME);
  p_door(X(88), 0);
  Box b = person(-1, X(20), S.gy, false, 0);
  static const Key D[] = {{0, 50, 1 | KF_R, 0, 0}, {800, 78, 1 | KF_R, 0, 0}, {1000, 78, KF_L, 0, 0}, {1400, 46, 1 | KF_L, 0, 0}, {1800, 46, KF_L, 0, 0},
                          {2400, 78, 1 | KF_R, 0, 0}, {2600, 78, KF_L, 0, 0}, {3000, 46, 1 | KF_L, 0, 0}, {3400, 46, KF_L, 0, 0}, {4000, 78, 1 | KF_R, 0, 0}, {6000, 78, KF_R, 0, 0}};
  Box d = TRACK(SPR_DAD_Y, D);
  g_rect(d.x - 8, d.y + 40, 14, 11, K); g_rect(d.x - 7, d.y + 41, 12, 9, HX(0x550000)); g_rect(d.x - 3, d.y + 37, 4, 4, K);  // his work bag, in hand
  if (IN(800, 1300) || IN(2400, 2900) || IN(4000, 4400)) p_word(X(24), S.top + 12, "BYE-BYE!");
  if (IN(1400, 1800) || IN(3000, 3400)) p_word(X(52), S.top + 12, "BYE-BYE!");
  if (S.t > 4400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_WATCH);
  say(400, 2400, "BYE-BYE,|DAD!");
  say(2400, 4400, "HE COMES|BACK. AGAIN.");
  say(4400, TL, "DAD IS LATE|FOR WORK.");
}

// --- 1-2: giddy up, Bim. Bim lies down.
static void st_ride_bim(void) {
  int down = S.t > 2400;
  Box b = person(-1, X(44) - 4, down ? S.gy - 2 : S.gy - 10 - (IN(1000, 2400) && blink(200) ? 3 : 0), false, 0);
  Box g = person(SPR_BIM, X(44), S.gy, false, 0);  // in front: he straddles Bim
  if (down) g_rect(g.x, S.gy - 4, g.w, 4, K);
  if (IN(1000, 2400)) p_word(X(44), S.top + 12, "GIDDY UP!");
  if (S.t > 3200) { p_bubble(g.x + g.w / 2 + 2, g.y - 2, B_SLEEP); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK); }
  say(400, 2400, "GIDDY UP,|BIM.");
  say(2400, TL, "BIM SAYS NO.");
}

// --- 1: one step up. Mount Everest.
static void st_step_up(void) {
  place(PL_HOME);
  int sx = X(50);
  g_rect(sx - 16, S.gy - 12, 44, 12, K); g_rect(sx - 15, S.gy - 11, 42, 11, HX(0xAA5500));
  int up = S.t > 2400;
  Box b = person(-1, up ? sx + 4 : lerp(X(24), sx - 18, E(400, 1600)), up ? S.gy - 12 : S.gy, false, IN(1600, 2400) && blink(200) ? 3 : 0);
  Box m = person(SPR_MUM_Y, X(82), S.gy, true, 0);
  if (S.t > 2600) { g_rect(b.x + b.w - 2, b.y - 16, 2, 18, K); g_rect(b.x + b.w, b.y - 16, 10, 7, HX(0xFF0000)); }
  if (S.t > 3000) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  say(400, 2400, "ONE STEP.");
  say(2400, TL, "MOUNT|EVEREST.");
}

// --- 2-3: mine! Bim disagrees.
static void st_mine(void) {
  int has = S.t < 2600;
  Box b = person(-1, X(32), S.gy, false, 0);
  static const Key G[] = {{0, 70, KF_L, 0, 0}, {2400, 70, KF_L, 0, 0}, {2600, 50, 1 | KF_L, 0, 0}, {2800, 50, 1 | KF_R, 0, 0}, {4400, 110, 1 | KF_R, 0, 0}};
  Box g = TRACK(SPR_BIM, G);
  if (has) p_ball(b.x + b.w + 2, b.y + 24); else p_ball(g.x + g.w - 2, g.y + 10);
  if (IN(600, 2400)) p_word(X(32), S.top + 12, "MINE!");
  if (S.t > 3200) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 2400, "MINE!");
  say(2400, TL, "BIM DIDN'T|AGREE.");
}

// --- 2-3: a pot for a helmet. Bonk.
static void st_pot_hat(void) {
  place(PL_HOME);
  int x = S.t < 2400 ? lerp(X(16), X(54), P(400, 2400)) : X(54);
  Box b = person(-1, x, S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(72), S.gy, true, IN(2400, 2700) ? 4 : 0);
  int px = b.x + b.w / 2, py = b.y - 2;
  g_rect(px - 13, py, 26, 12, K); g_rect(px - 12, py + 1, 24, 10, HX(0xAAAAAA)); g_rect(px + 12, py + 4, 10, 3, K);
  if (IN(2400, 3400)) p_word(X(60), S.top + 12, "BONK!");
  if (S.t > 3400) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK);
  say(400, 2400, "A NEW|HELMET.");
  say(2400, TL, "IT WORKS.");
}

// --- 2-3: lunch. A bird. Was lunch.
static void st_sandwich(void) {
  Box b = person(-1, X(34), S.gy, S.t > 1400 && S.t < 3200, 0);
  Box g = person(SPR_BIM, X(58), S.gy, true, 0);
  int eaten = S.t > 2600;
  int sx = eaten ? g.x + 4 : b.x + b.w + 2, sy = eaten ? g.y + 14 : b.y + 26;
  if (S.t < 3000) { g_rect(sx - 7, sy - 4, 14, 9, K); g_rect(sx - 6, sy - 3, 12, 7, HX(0xFFFFAA)); g_rect(sx - 6, sy, 12, 2, HX(0x00AA00)); }
  if (IN(1400, 3200)) p_bird(X(10) + sn(800, 6), S.top + 30 + sn(500, 4), blink(120));
  if (IN(2600, 3200)) p_word(X(58), S.top + 12, "CHOMP!");
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2600, "LUNCH.");
  say(2600, TL, "WAS LUNCH.");
}

// --- 2-3: Dad naps. Stickers.
static void st_sticker(void) {
  place(PL_HOME);
  p_armchair(X(66));
  Box d = person(SPR_DAD_Y, X(66), S.gy - 6, false, 0);
  Box b = person(-1, X(36), S.gy, false, 0);
  int n = S.t < 3200 ? S.t / 400 : 8;
  for (int k = 0; k < n; k++) p_ring(d.x + 8 + (k * 11) % 26, d.y + 30 + (k * 7) % 30, k & 1 ? HX(0xFFFF00) : HX(0xFF55AA));
  if (S.t < 3600) p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_SLEEP);
  else p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_BANG);
  say(400, 3600, "DAD NAPS.");
  say(3600, TL, "DAD WAKES|UP SHINY.");
}

// --- 3: first day at nursery. He's fine. Mum isn't.
static void st_nursery(void) {
  place(PL_SCHOOL);
  static const Key L[] = {{0, 40, 0, 0, 0}, {1600, 40, 0, 0, 0}, {2800, 76, 1, 0, 0}, {3000, 76, KF_L, 0, 0}, {6000, 76, KF_L, 0, 0}};
  Box b = TRACK(-1, L);
  Box m = person(SPR_MUM_Y, X(24), S.gy, false, 0);
  if (S.t > 3000) g_rect(b.x - 2, b.y + 6 + blink(250) * 3, 3, 7, K);
  if (S.t > 3000) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_TEAR);
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2600, "FIRST DAY,|NURSERY.");
  say(2600, TL, "HE'S FINE.|MUM ISN'T.");
}

// --- 3-4: he dressed himself. Sock on the hand.
static void st_dressed(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, IN(400, 2400) && blink(300) ? 2 : 0);
  int hx = b.x + b.w + 2, hy = b.y + 24 + sn(600, 3);
  g_rect(hx - 5, hy - 5, 11, 15, K); g_rect(hx - 4, hy - 4, 9, 13, C_WHITE); g_rect(hx - 4, hy + 6, 9, 3, HX(0xFF5555));
  Box m = person(SPR_MUM_Y, X(74), S.gy, true, 0);
  if (S.t > 2600) p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART);
  if (IN(600, 2400)) p_word(X(40), S.top + 12, "TA-DAA!");
  say(400, 2400, "DRESSED|HIMSELF.");
  say(2400, TL, "THE SOCK|GOES ON|THE HAND.");
}

// --- 3-4: one cookie. Caught.
static void st_cookie(void) {
  place(PL_HOME);
  p_table(X(46), 22);
  int jx = X(46), jy = S.gy - 28;
  g_rect(jx - 9, jy - 16, 18, 16, K); g_rect(jx - 8, jy - 15, 16, 14, HX(0x55AAFF)); g_rect(jx - 6, jy - 19, 12, 4, K);
  Box b = person(-1, X(30), S.gy, false, IN(800, 2400) ? 10 : 0);
  if (S.t > 1800) { int cx = b.x + b.w + 2, cy = b.y + 24; g_disc(cx, cy, 5, K); g_disc(cx, cy, 4, HX(0xAA5500)); g_px(cx - 1, cy - 1, K); g_px(cx + 2, cy + 1, K); }
  Box m = person(SPR_MUM_Y, lerp(S.R + 50, X(76), E(2400, 3200)), S.gy, true, 0);
  if (S.t > 3200) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_STORM); }
  say(400, 2400, "JUST ONE|COOKIE.");
  say(2400, TL, "CAUGHT.|CRUMBS.");
}

// --- 3-4: something under the bed. Bim.
static void st_under_bed(void) {
  place(PL_HOME);
  g_rect(0, S.top, S.W, S.gy - S.top, HX(0x000055));
  p_bed(X(46));
  person(-1, X(46), S.gy - 22, false, S.t < 2400 && blink(200) ? 1 : 0);
  int lit = S.t > 2400;
  if (!lit) { g_rect(X(40), S.gy - 6, 4, 3, HX(0xFFFF00)); g_rect(X(48), S.gy - 6, 4, 3, HX(0xFFFF00)); }
  else { person(SPR_BIM, X(46) + a_m16(30, E(2600, 3200)), S.gy, false, 0); g_line(X(46) + 6, S.gy - 30, X(46) + 30, S.gy - 6, HX(0xFFFF55)); }
  if (S.t < 2400) p_word(X(46), S.top + 12, "GRRR...");
  if (S.t > 3200) p_word(X(46), S.top + 12, "WOOF!");
  say(400, 2400, "SOMETHING|UNDER THE BED.");
  say(2400, TL, "BIM. PHEW.");
}

// --- 5-6: the new scooter. Bim wins the race.
static void st_scooter(void) {
  int x = lerp(X(10), X(60), P(400, 4000)), gx = lerp(X(0), X(86), P(800, 3600));
  Box b = person(-1, x, S.gy - 6, false, 0);
  g_rect(b.x + 2, S.gy - 6, b.w + 6, 3, K); g_rect(b.x + b.w + 4, b.y + 22, 3, S.gy - b.y - 26, K);
  g_rect(b.x + b.w, b.y + 22, 10, 3, K);
  g_disc(b.x + 4, S.gy - 3, 3, K); g_disc(b.x + b.w + 6, S.gy - 3, 3, K);
  Box g = person(SPR_BIM, gx, S.gy, false, a_hop((S.tr % 300) * 218, 4));
  if (S.t > 3600) { p_bubble(g.x + g.w / 2 + 2, g.y - 2, B_HEART); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); }
  say(400, 2400, "THE NEW|SCOOTER.");
  say(2400, TL, "BIM WINS|THE RACE.");
}

// --- 6-8: piano practice. Bim sings along.
static void st_piano(void) {
  place(PL_HOME);
  int px = X(44);
  g_rect(px - 24, S.gy - 34, 48, 34, K); g_rect(px - 23, S.gy - 33, 46, 33, HX(0x550000));
  g_rect(px - 22, S.gy - 22, 44, 6, C_WHITE); for (int k = 0; k < 7; k++) g_rect(px - 20 + k * 6, S.gy - 22, 2, 3, K);
  Box b = person(-1, px - 4, S.gy, false, 0);
  Box g = person(SPR_BIM, X(78), S.gy, true, S.t > 2400 ? a_hop((S.tr % 600) * 109, 3) : 0);
  p_notes(px, S.gy - 40);
  if (S.t > 2400) p_word(X(76), S.top + 12, "AWOOOO!");
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 2400, "PIANO|PRACTICE.");
  say(2400, TL, "BIM SINGS|ALONG.");
}

// --- 7-9: an ant. He follows it home.
static void st_ants(void) {
  int u = P(0, 6000);
  for (int k = 0; k < 6; k++) { int ax = lerp(X(30), X(96), u) + k * 9, ay = S.gy - 3 - ((S.tr / 120 + k) & 1); g_rect(ax - 4, ay - 3, 8, 4, K); g_rect(ax + 4, ay - 4, 3, 3, K); }
  Box b = person(-1, lerp(X(10), X(64), u), S.gy + 4, false, 0);
  if (S.t > 2400) { int gx = b.x + b.w + 10, gy = S.gy - 16; g_line(gx - 6, gy + 6, b.x + b.w - 2, b.y + 30, K); g_disc(gx, gy, 11, K); g_disc(gx, gy, 9, HX(0x55FFFF)); g_rect(gx - 5, gy - 1, 8, 4, K); }
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "AN ANT.");
  say(2400, TL, "HE FOLLOWS|IT HOME.");
}

// --- 7-9: the lemonade stand. One customer: Dad.
static void st_lemonade(void) {
  place(PL_STREET);
  p_table(X(36), 20);
  p_sign(X(36), S.gy - 64, "LEMONADE");
  Box b = person(-1, X(36), S.gy, false, 0);
  p_table(X(36), 20);
  static const Key D[] = {{0, 120, 1 | KF_L, 0, 0}, {2000, 64, 1 | KF_L, 0, 0}, {2200, 64, KF_L, 0, 0}, {6000, 64, KF_L, 0, 0}};
  Box d = TRACK(SPR_DAD_Y, D);
  g_rect(X(36) - 4, S.gy - 40, 8, 10, K); g_rect(X(36) - 3, S.gy - 39, 6, 8, HX(0xFFFF55));
  if (S.t > 2400) p_coin(lerp(d.x, b.x + b.w, E(2400, 3000)), b.y + 30);
  if (S.t > 3200) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_BANG); }
  say(400, 2400, "LEMONADE|STAND.");
  say(2400, TL, "ONE CUSTOMER.|DAD.");
}

// --- 7-8: the goldfish. Bim has plans.
static void st_goldfish(void) {
  place(PL_HOME);
  p_table(X(50), 18);
  int fx = X(50), fy = S.gy - 46;
  g_disc(fx, fy, 12, K); g_disc(fx, fy, 11, HX(0x55AAFF)); g_rect(fx - 12, fy - 13, 25, 5, HX(0xFFFFAA));
  int sx = fx + sn(1400, 6);
  g_rect(sx - 3, fy - 1, 6, 4, HX(0xFFAA00)); g_rect(sx + 3, fy - 2, 3, 6, HX(0xFFAA00));
  Box b = person(-1, X(26), S.gy, false, 0);
  Box g = person(SPR_BIM, X(74), S.gy, true, S.t > 2400 ? 6 : 0);
  if (S.t < 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (S.t > 2400) p_bubble(g.x + g.w / 2 + 2, g.y - 2, B_HEART);
  if (S.t > 3600) p_word(X(26), S.top + 12, "NO, BIM!");
  say(400, 2400, "A NEW|FRIEND.");
  say(2400, TL, "BIM HAS|PLANS.");
}

// --- 8-9: camping in the garden. Back inside by nine.
static void st_tent(void) {
  g_rect(0, S.top, S.W, S.gy - S.top, HX(0x000055));
  int tx = X(56);
  for (int k = 0; k < 34; k++) g_rect(tx - k * 3 / 2, S.gy - 34 + k, k * 3 + 1, 1, k == 0 ? K : HX(0xFF5500));
  g_line(tx, S.gy - 34, tx - 51, S.gy, K); g_line(tx, S.gy - 34, tx + 51, S.gy, K); g_line(tx, S.gy - 34, tx, S.gy, K);
  int run = S.t > 2400;
  if (run) { Box b = person(-1, lerp(tx, S.L - 40, E(2800, 4000)), S.gy, true, a_hop((S.tr % 300) * 218, 4)); if (S.t < 4000) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG); }
  else g_disc(tx, S.gy - 8, 3, HX(0xFFFF55));
  if (IN(2000, 2800)) p_word(X(80), S.top + 12, "HOOO!");
  if (IN(1000, 2800)) { int ox = X(86), oy = S.gy - 56; g_disc(ox, oy, 9, K); g_disc(ox, oy, 8, HX(0xAA5500)); g_rect(ox - 5, oy - 3, 3, 3, HX(0xFFFF00)); g_rect(ox + 2, oy - 3, 3, 3, HX(0xFFFF00)); }
  say(400, 2400, "CAMPING IN|THE GARDEN.");
  say(2400, TL, "BACK INSIDE|BY NINE.");
}

// --- 6-7: spelling. Close.
static void st_spelling(void) {
  place(PL_SCHOOL);
  Box b = person(-1, X(44), S.gy, true, 0);
  int n = S.t < 2400 ? S.t / 600 : 3;
  if (n > 0) p_word(X(40), S.top + 30, n == 1 ? "K" : n == 2 ? "KA" : "KAT");
  Box t = person(SPR_GIRL, X(78), S.gy, true, 0);
  if (S.t > 3000) p_bubble(t.x + t.w / 2 + 2, t.y - 2, B_ASK);
  if (S.t > 3800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "SPELL 'CAT'.");
  say(2400, TL, "CLOSE.");
}

// --- 6-7: swimming. Bim taught him.
static void st_swim(void) {
  place(PL_POND);
  int x = lerp(X(66), X(86), P(1200, 5000)), wy = S.gy + 12 + sn(400, 2);
  Box b = person(-1, x, wy, false, 0);
  g_rect(b.x - 2, b.y + 24, 6, 6, HX(0xFF5500)); g_rect(b.x + b.w - 4, b.y + 24, 6, 6, HX(0xFF5500));
  Box g = person(SPR_BIM, x + 26, wy - 4, false, 0);
  for (int k = 0; k < 4; k++) g_rect(x - 12 + k * 12 + sn(500, 3), S.gy - 2, 6, 2, C_WHITE);
  Box d = person(SPR_DAD_Y, X(16), S.gy, false, 0);
  if (IN(1200, 3600)) p_word(X(70), S.top + 12, "PADDLE!");
  if (S.t > 3600) { p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_HEART); p_bubble(g.x + g.w / 2 + 2, g.y - 2, B_BANG); }
  say(400, 2400, "SWIMMING.");
  say(2400, TL, "BIM TAUGHT|HIM.");
}

// --- 12-13: his voice. It broke.
static void st_voice(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, IN(2400, 2700) ? 3 : 0);
  Box m = person(SPR_MUM_Y, X(70), S.gy, true, S.t > 3000 && blink(250) ? 2 : 0);
  if (IN(600, 2400)) p_word(X(34), S.top + 12, "HELLO, MUM.");
  if (IN(2400, 3600)) p_word(X(40), S.top + 12, "HELL-OOOO!");
  if (S.t > 2800) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  if (S.t > 3600) p_word(X(70), S.top + 12, "HA HA!");
  say(400, 2400, "HIS VOICE...");
  say(2400, TL, "...BROKE.");
}

// --- 12: the chemistry set. A new hairdo.
static void st_chem(void) {
  place(PL_HOME);
  p_table(X(52), 20);
  int fx = X(52), fy = S.gy - 40;
  g_rect(fx - 2, fy - 14, 4, 6, K); g_disc(fx, fy - 4, 6, K); g_disc(fx, fy - 4, 5, S.t < 2400 ? HX(0x00FF00) : HX(0x555555));
  Box b = person(-1, X(32), S.gy, false, IN(2400, 2700) ? 6 : 0);
  if (IN(2400, 4000)) for (int k = 0; k < 4; k++) { int r = 6 + k * 3 + (S.t - 2400) / 200; g_disc(fx - 10 + k * 7, fy - 20 - k * 6, a_min(r, 12), HX(0x555555)); }
  if (S.t > 2400) for (int k = 0; k < 5; k++) g_rect(b.x + 6 + k * 6, b.y - 6 - (k & 1) * 3, 2, 8, K);
  if (IN(2400, 3400)) p_word(X(52), S.top + 12, "BOOF!");
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_BANG);
  say(400, 2400, "CHEMISTRY|SET.");
  say(2400, TL, "NEW|HAIRDO.");
}

// --- 11-13: the school tram. Missed it. Again.
static void st_bus(void) {
  place(PL_STREET);
  p_tram(lerp(X(80), S.R + 160, E(1600, 3600)));
  int x = lerp(X(4), X(56), P(400, 3000));
  Box b = person(-1, x, S.gy, false, S.t < 3000 ? a_hop((S.tr % 300) * 218, 4) : 0);
  g_rect(b.x - 4, b.y + 22, 9, 14, K); g_rect(b.x - 3, b.y + 23, 7, 12, HX(0xAA0000));
  if (IN(1600, 3200)) p_word(X(40), S.top + 12, "WAIT!");
  if (S.t > 3400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  say(400, 2400, "THE SCHOOL|TRAM.");
  say(2400, TL, "MISSED IT.|AGAIN.");
}

// --- 17-18: exam results. Passed. Just.
static void st_exam(void) {
  place(PL_HOME);
  Box b = person(-1, X(36), S.gy, false, S.t > 2800 ? a_hop((S.tr % 400) * 163, 10) : 0);
  int lx = b.x + b.w + 6, ly = b.y + 22;
  g_rect(lx - 10, ly - 7, 20, 14, K); g_rect(lx - 9, ly - 6, 18, 12, C_WHITE);
  for (int k = 0; k < 3; k++) g_rect(lx - 7, ly - 3 + k * 3, 14, 1, HX(0x555555));
  Box m = person(SPR_MUM_Y, X(74), S.gy, true, 0);
  if (IN(800, 2800)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  if (S.t > 2800) { p_word(X(40), S.top + 12, "PASSED!"); p_bubble(m.x + m.w / 2 + 2, m.y - 2, B_HEART); }
  say(400, 2800, "EXAM|RESULTS.");
  say(2800, TL, "PASSED.|JUST.");
}

// --- 17-18: Dad shows the tie. The knot won.
static void st_tie(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  Box d = person(SPR_DAD_Y, X(66), S.gy, true, 0);
  int k = S.t < 3000 ? 3 + S.t / 600 : 8;
  g_rect(b.x + b.w / 2 - k / 2 - 1, b.y + 26, k + 2, k + 2, K); g_rect(b.x + b.w / 2 - k / 2, b.y + 27, k, k, HX(0xFF0000));
  g_rect(b.x + b.w / 2 - 2, b.y + 28 + k, 4, 12, HX(0xFF0000));
  g_rect(d.x + d.w / 2 - 2, d.y + 26, 4, 16, HX(0x0000AA));
  if (S.t > 3000) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM); p_bubble(d.x + d.w / 2 + 2, d.y - 2, B_ASK); }
  say(400, 2400, "DAD SHOWS|THE TIE.");
  say(2400, TL, "THE KNOT|WON.");
}

// --- 16-18: the last tram. A long walk home.
static void st_last_tram(void) {
  place(PL_STREET);
  g_rect(0, S.top, S.W, S.gy - S.top - 50, HX(0x000055));
  p_tram(lerp(X(70), S.R + 160, E(800, 2600)));
  int x = S.t < 2600 ? lerp(X(6), X(40), P(400, 2600)) : lerp(X(40), X(80), P(3200, 6000));
  Box b = person(-1, x, S.gy, false, 0);
  if (S.t > 3200) p_rain(8);
  if (IN(1000, 2600)) p_word(X(40), S.top + 12, "WAIT!");
  if (S.t > 3600) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR);
  say(400, 2600, "THE LAST|TRAM.");
  say(2600, TL, "A LONG|WALK HOME.");
}

// --- 27-30: the flat-pack shelf. One screw left over.
static void st_flatpack(void) {
  place(PL_FLAT);
  int sx = X(60), drop = S.t > 3600 ? a_m16(20, E(3600, 3900)) : 0;
  for (int k = 0; k < 3; k++) { int y = S.gy - 50 + k * 18 + (k == 1 ? drop : 0); g_rect(sx - 18, y, 36, 4, K); g_rect(sx - 17, y + 1, 34, 2, HX(0xFFAA55)); }
  g_rect(sx - 19, S.gy - 52, 3, 52, K); g_rect(sx + 16, S.gy - 52, 3, 52, K);
  Box b = person(-1, X(30), S.gy, false, 0);
  if (IN(1600, 3600)) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_SCREW);
  if (IN(3600, 4400)) p_word(X(60), S.top + 12, "CLUNK.");
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_ASK);
  say(400, 1600, "FLAT-PACK|SHELF.");
  say(1600, TL, "ONE SCREW|LEFT OVER.");
}

// --- 27-29: water the plant. A bit too much.
static void st_plant(void) {
  place(PL_FLAT);
  int px = X(58), droop = S.t > 3000;
  g_rect(px - 8, S.gy - 14, 16, 14, K); g_rect(px - 7, S.gy - 13, 14, 13, HX(0xAA5500));
  for (int k = 0; k < 3; k++) { int lx = px - 8 + k * 8; if (droop) g_rect(lx - 2, S.gy - 18, 6, 4, HX(0x00AA00)); else g_rect(lx, S.gy - 30 + (k & 1) * 4, 4, 16, HX(0x00AA00)); }
  if (S.t > 3000) g_rect(px - 20, S.gy - 3, 40, 3, HX(0x55AAFF));
  Box b = person(-1, X(36), S.gy, false, 0);
  int cx = b.x + b.w + 4, cy = b.y + 30;
  g_rect(cx - 5, cy - 4, 10, 8, K); g_rect(cx - 4, cy - 3, 8, 6, HX(0x00AA55)); g_line(cx + 5, cy - 2, cx + 12, cy - 6, K);
  if (IN(800, 3000)) for (int k = 0; k < 4; k++) g_rect(cx + 12 + k, cy - 4 + ((S.tr / 60 + k * 5) % 24), 2, 3, HX(0x55AAFF));
  Box a = person(S.mate, X(84), S.gy, true, 0);
  if (S.t > 3400) p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_STORM);
  say(400, 2400, "WATER ADA'S|PLANT.");
  say(2400, TL, "A BIT|TOO MUCH.");
}

// --- 28: baby names. She picked. He agreed.
static void st_names(void) {
  place(PL_FLAT);
  Box b = person(-1, X(32), S.gy, false, 0);
  Box a = person(S.mate, X(66), S.gy, true, 0);
  if (IN(600, 1600)) p_word(X(32), S.top + 12, "BORIS?");
  if (IN(1600, 2400)) p_word(X(66), S.top + 12, "NO.");
  if (IN(2400, 3400)) p_word(X(32), S.top + 12, "OTTO?");
  if (IN(3400, 4200)) p_word(X(66), S.top + 12, "NO. EVA.");
  if (S.t > 4200) { p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART); p_bubble(a.x + a.w / 2 + 2, a.y - 2, B_HEART); }
  say(400, 3400, "BABY NAMES.");
  say(3400, TL, "SHE PICKED.|HE AGREED.");
}

// --- 61-64: offered a seat on the tram. He's only sixty-one.
static void st_seat(void) {
  place(PL_STREET);
  p_tram(X(100) + 20);
  Box b = person(-1, X(30), S.gy, false, 0);
  Box g = person(SPR_GIRL, X(58), S.gy, true, 0);
  if (IN(800, 2400)) p_word(X(58), S.top + 12, "A SEAT, SIR?");
  if (S.t > 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_STORM);
  if (S.t > 3600) p_word(X(30), S.top + 12, "I'M FINE!");
  say(400, 2400, "OFFERED|A SEAT.");
  say(2400, TL, "HE'S ONLY|SIXTY-ONE.");
}

// --- 61-66: his first text. Ten minutes. One word.
static void st_text(void) {
  place(PL_HOME);
  p_chair(X(40), false);
  Box b = person(-1, X(40), S.gy - 22, false, 0);
  int px = b.x + b.w + 4, py = b.y + 26;
  g_rect(px - 5, py - 8, 10, 16, K); g_rect(px - 4, py - 7, 8, 14, HX(0x55AAFF));
  if (blink(300)) g_rect(px + 4, py - 2, 4, 2, K);
  int n = S.t < 4000 ? S.t / 1000 : 4;
  if (n > 0) p_word(X(64), S.top + 12, n == 1 ? "H" : n == 2 ? "HE" : n == 3 ? "HEL" : "HELO");
  if (S.t > 4400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  say(400, 2400, "HIS FIRST|TEXT.");
  say(2400, TL, "TEN MINUTES.|ONE WORD.");
}

// --- 61-63: a beard. Ada: no.
static void st_beard(void) {
  place(PL_HOME);
  Box b = person(-1, X(34), S.gy, false, 0);
  int len = S.t < 2400 ? S.t / 300 : 8;
  g_rect(b.x + 8, b.y + 18, b.w - 16, 2 + len, HX(0xAAAAAA));
  Box a = person(S.mate, X(70), S.gy, true, 0);
  if (S.t > 1200 && S.t < 2400) p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_HEART);
  if (S.t > 2800) { p_word(X(70), S.top + 12, "NO."); p_bubble(b.x + b.w / 2 + 2, b.y - 2, B_TEAR); }
  say(400, 2400, "A BEARD.");
  say(2400, TL, "ADA SAID|NO.");
}
