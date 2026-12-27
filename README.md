# A Life a Day

A watchface for **Pebble Time 2** and **Pebble Round 2**. Leo is born the day you install it, and from then on every
day on your wrist is one year of his life.

![A Life a Day on Pebble Time 2 and Pebble Round 2](store/reddit/a-life-a-day.gif)

**Get it:** [Pebble app store](https://apps.rePebble.com/e1b202129ffa44e48fa796b3)

## What it does

- **One day, one year.** His age is counted in calendar days since the first launch, so his life keeps going on the
  days the watch is off. The whole life takes about three months.
- **A moment on every glance.** Raise your wrist and a short scene from his current year plays in pixel art under the
  time. The first look of the day shows the big event of that year. Every look after that shows a small everyday
  moment, and a scene only comes back once you've seen the others.
- **His year runs through your day.** Two hours per month, midnight is January. The apple tree planted when he was
  born blossoms, carries apples, drops its leaves and wears snow, and it grows up with him.
- **Always a watch.** A big clock, the date and Leo's age stay on screen, and the scene caption moves up when
  Timeline Quick View covers the bottom of the screen.
- **Light when you look.** Raise your wrist and the light comes on, if it is dark enough. Not in Quiet Time or while you
  sleep.
- **Settings:** turn that light off, or "Start a new life", which makes today his birthday again.

> Spoiler warning: `tools/story/stories.c` is the whole script of his life, ending included. If you want to live it
> with him, wear the face first and read the code later.

## How it works

It's written in C. Each scene is a tiny script in `tools/story/stories.c`. `tools/story/stc.py` compiles it to
bytecode (512 bytes max per scene), and a small VM on the watch (`src/c/story.c`) plays it back at about 12 fps. The
sprites are 4-bit pixel art with their own 16-colour palettes, drawn at 2×. All 295 scenes and every sprite fit in
about 105 KB of resources.

- `src/c/main.c`: age, glances, the MAIN/SMALL story choice, Quick View.
- `src/c/world.c`: sky by the real time of day, the garden, the tree and seasons, the clock and the caption box.
- `src/c/places.c`: the other places, drawn in code.
- `src/c/people.c`: sprites from the SPRITES resource with a small RAM cache.
- `src/c/gfx.c`: frame-buffer drawing, clipped to the round display.
- `config.html` + `src/pkjs/index.js`: the bundled settings page. It's generated: edit `tools/config.template.html`,
  then run `python3 tools/make_config.py`.

## Build

You need the Pebble SDK 4.44 or newer and pebble-tool 5.2 or newer.

```sh
node tools/sprites/bake.js     # concept/sprites.js -> resources/data/sprites.bin + src/c/sprite_ids.h
python3 tools/story/stc.py     # tools/story/stories.c -> resources/data/stories.bin + headers
pebble build
pebble install --emulator emery     # Pebble Time 2
pebble install --emulator gabbro    # Pebble Round 2
```

The generated resources and headers are checked in, so `pebble build` alone works too.

Development builds:

- `LIFE_AGE=27 pebble build` fixes Leo's age.
- `LIFE_AUTO=1` starts a new glance 2 s after each one ends, for checking variety in the logs.
- `LIFE_REEL=1` plays the stories one after another in age order, one per glance.
- `LIFE_CAPTURE=1` builds the frame-by-frame capture version for `tools/capture.sh`. `tools/make_media.py` turns
  the frames into the store screenshots, banners, icons and the GIF.
- `sh tools/review.sh` builds a separate watchapp for stepping through the scenes with the buttons.

## License

MIT, see `LICENSE`.

It's a hobby project. If you enjoy it and feel like buying me a coffee: https://ko-fi.com/U1O02AUNZB
