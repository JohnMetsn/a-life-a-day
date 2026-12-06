#!/usr/bin/env python3
"""Store assets and the marketing GIF for A Life a Day. Spoiler-free: only Leo's first 30 years.

Input: capture/<platform>/<scene>/fNNN.png from tools/capture.sh (raw palette, no watch frame) and the concept
sprites (tools/sprites/dump.js). Run with Pillow available:  python3 tools/make_media.py
"""
import json
import os
import subprocess

from PIL import Image, ImageDraw

ROOT = os.path.normpath(os.path.join(os.path.dirname(__file__), '..'))
CAP = os.path.join(ROOT, 'capture')
STORE = os.path.join(ROOT, 'store')
W, H = 1280, 720
BG = (11, 26, 54)          # the settings page navy
INK = (241, 244, 250)
DIM = (120, 140, 175)
GOLD = (255, 255, 85)      # Pebble palette yellow, like the watch's own highlights
RED = (255, 85, 85)
STORY_MS = 7000            # one story plays over 7 s on the watch; capture step 100 -> 60 frames
FRAME_MS = STORY_MS * 100 // 6000

# ---------------------------------------------------------------- the watch's own 5x7 font
def load_font():
    src = open(os.path.join(ROOT, 'src', 'c', 'font_data.h')).read()
    body = src[src.index('= {') + 3: src.rindex('}')]
    rows = [list(map(int, g.strip('{} ').split(','))) for g in body.split('},{')]
    f = {chr(32 + i): r for i, r in enumerate(rows)}
    f['='] = [20, 20, 20, 20, 20]
    f['\''] = [0, 0, 7, 0, 0]
    f['·'] = [0, 0, 8, 0, 0]
    f['&'] = [54, 73, 85, 34, 80]
    return f


FONT = load_font()


def text_w(s, sc):
    return len(s) * 6 * sc - sc if s else 0


def text(d, s, x, y, sc, col, shadow=None, center=False):
    if center:
        x = x - text_w(s, sc) // 2
    for pass_, c, o in ((0, shadow, max(1, sc // 3)), (1, col, 0)):
        if c is None:
            continue
        cx = x
        for ch in s.upper():
            g = FONT.get(ch, FONT[' '])
            for i in range(5):
                for j in range(7):
                    if g[i] >> j & 1:
                        d.rectangle((cx + i * sc + o, y + j * sc + o, cx + i * sc + o + sc - 1, y + j * sc + o + sc - 1), fill=c)
            cx += 6 * sc


# ---------------------------------------------------------------- frames and watches
_cache = {}


def frame(pl, scene, i):
    key = (pl, scene, i)
    if key not in _cache:
        _cache[key] = Image.open(os.path.join(CAP, pl, scene, 'f%03d.png' % i)).convert('RGB')
    return _cache[key]


def nframes(scene):
    return len([n for n in os.listdir(os.path.join(CAP, 'emery', scene)) if n.endswith('.png')])


def round_mask(size):
    m = Image.new('L', size, 0)
    ImageDraw.Draw(m).ellipse((0, 0, size[0] - 1, size[1] - 1), fill=255)
    return m


def watch_time2(screen, s=2):
    sw, sh = screen.width * s, screen.height * s
    bw, bh = sw + 56, sh + 76
    img = Image.new('RGBA', (bw, bh), (0, 0, 0, 0))
    d = ImageDraw.Draw(img)
    d.rounded_rectangle((0, 0, bw - 1, bh - 1), radius=44, fill=(28, 28, 32, 255), outline=(78, 78, 86, 255), width=3)
    d.rounded_rectangle((18, 26, bw - 19, bh - 27), radius=12, fill=(0, 0, 0, 255))
    img.paste(screen.resize((sw, sh), Image.NEAREST), (28, 38))
    return img


def watch_round2(screen, s=2):
    sw = screen.width * s
    bw = sw + 60
    img = Image.new('RGBA', (bw, bw), (0, 0, 0, 0))
    d = ImageDraw.Draw(img)
    d.ellipse((0, 0, bw - 1, bw - 1), fill=(28, 28, 32, 255), outline=(78, 78, 86, 255), width=3)
    d.ellipse((20, 20, bw - 21, bw - 21), fill=(0, 0, 0, 255))
    img.paste(screen.resize((sw, sw), Image.NEAREST), (30, 30), round_mask((sw, sw)))
    return img


# ---------------------------------------------------------------- sprites (banner)
def sprites():
    out = subprocess.run(['node', os.path.join(ROOT, 'tools', 'sprites', 'dump.js')], capture_output=True, check=True)
    return json.loads(out.stdout)


def hexrgb(h):
    v = int(h[1:], 16)
    return (v >> 16 & 255, v >> 8 & 255, v & 255)


def mirror(r):
    return r if len(r) >= 20 else r + r[::-1]   # rows of 10 are the left half (concept/sprites.js)


def sprite_img(sp, scale, silhouette=None):
    rows = [mirror(r) for r in sp['rows']]
    w = max(len(r) for r in rows)
    img = Image.new('RGBA', (w * scale, len(rows) * scale), (0, 0, 0, 0))
    d = ImageDraw.Draw(img)
    for y, r in enumerate(rows):
        for x, ch in enumerate(r):
            if ch == '.' or ch == ' ':
                continue
            c = silhouette if silhouette else hexrgb(sp['pal'].get(ch, '#FF00FF'))
            d.rectangle((x * scale, y * scale, x * scale + scale - 1, y * scale + scale - 1), fill=c + (255,))
    return img


def stars(img, seed, n=70, top=0, bottom=None):
    import random
    rnd = random.Random(seed)
    d = ImageDraw.Draw(img)
    bottom = bottom or img.height
    for _ in range(n):
        x, y = rnd.randrange(img.width), rnd.randrange(top, bottom)
        c = rnd.choice([(40, 62, 104), (60, 86, 132), (90, 116, 160)])
        sz = rnd.choice([2, 2, 2, 4])
        d.rectangle((x, y, x + sz - 1, y + sz - 1), fill=c)


BACKDROP = None


def backdrop():
    global BACKDROP
    if BACKDROP is None:
        BACKDROP = Image.new('RGB', (W, H), BG)
        stars(BACKDROP, 7, 90)
    return BACKDROP.copy()


# ---------------------------------------------------------------- the marketing film
# (scene, day shown, first frame, last frame): only birth to the first child, so nothing is spoiled.
SEGMENTS = [   # full episodes after the cold open: small gags only, nobody he will marry
    ('bonk', 9, 10, 36),
    ('hose', 10, 2, 42),
    ('pond', 11, 4, 44),
]
# the cold open: a time-lapse of his childhood, (scene, day, frame) cuts of about 0.3 s each
COLD = [('born', 1, 30), ('steps', 2, 30), ('bike', 6, 40), ('snowman', 8, 50), ('bonk', 9, 30),
        ('hose', 10, 38), ('pond', 11, 32), ('kiss', 17, 40), ('achoo', 21, 28)]
OUT_FPS_MS = FRAME_MS      # story frames play at real watch speed


class Film:
    def __init__(self):
        self.frames = []   # (image, ms)
        self.t = 0         # ms so far

    def add(self, img, ms):
        self.t += ms
        if self.frames and ms and self.frames[-1][0].tobytes() == img.tobytes():
            self.frames[-1] = (self.frames[-1][0], self.frames[-1][1] + ms)
        else:
            self.frames.append((img, ms))

    def save_mp4(self, path, fps=30):
        """H.264 for Reddit (needs the imageio-ffmpeg package). Durations are kept by repeating frames."""
        try:
            import imageio_ffmpeg
        except ImportError:
            print('no imageio-ffmpeg: MP4 skipped')
            return
        cmd = [imageio_ffmpeg.get_ffmpeg_exe(), '-y', '-loglevel', 'error', '-f', 'rawvideo', '-pix_fmt', 'rgb24',
               '-s', '%dx%d' % (W, H), '-r', str(fps), '-i', '-', '-c:v', 'libx264', '-preset', 'slow', '-crf', '14',
               '-tune', 'animation', '-pix_fmt', 'yuv444p' if path.endswith('_444.mp4') else 'yuv420p',
               '-movflags', '+faststart', path]
        p = subprocess.Popen(cmd, stdin=subprocess.PIPE)
        t = 0.0
        shown = 0
        for img, ms in self.frames:
            t += ms / 1000
            raw = img.tobytes()
            while shown < round(t * fps):
                p.stdin.write(raw)
                shown += 1
        p.stdin.close()
        p.wait()

    def save(self, path, colors=255):
        # one shared palette built from every frame, so all frames map to the same colours
        allpix = [f for f, _ in self.frames]
        pal_src = Image.new('RGB', (W // 4, (H // 4) * len(allpix)))
        for k, f in enumerate(allpix):
            pal_src.paste(f.resize((W // 4, H // 4), Image.NEAREST), (0, (H // 4) * k))
        pal = pal_src.quantize(colors=colors, method=Image.MEDIANCUT, dither=Image.NONE)
        q = [f.quantize(palette=pal, dither=Image.NONE) for f, _ in self.frames]
        q[0].save(path, save_all=True, append_images=q[1:], duration=[ms for _, ms in self.frames], loop=0,
                  optimize=False, disposal=1)


def layout():
    t2 = watch_time2(frame('emery', 'born', 0))
    r2 = watch_round2(frame('gabbro', 'born', 0))
    gap = 64
    x0 = (W - (t2.width + gap + r2.width)) // 2
    top = 112
    return (x0, top + (r2.height - t2.height) // 2), (x0 + t2.width + gap, top), t2.size, r2.size


POS_T2, POS_R2, SIZE_T2, SIZE_R2 = None, None, None, None


def live_badge(d, on, x=36, y=30, sc=4):
    """The broadcast badge: a red plate with LIVE and a blinking white dot."""
    dot = 5 * sc
    w = sc * 4 + dot + sc * 3 + text_w('LIVE', sc) + sc * 4
    h = 7 * sc + sc * 6
    d.rectangle((x, y, x + w, y + h), fill=(200, 0, 0))
    d.rectangle((x + sc, y + sc, x + w - sc, y + h - sc), fill=(235, 30, 30))
    if on:
        cx, cy = x + sc * 4, y + (h - dot) // 2
        d.rectangle((cx + sc, cy, cx + dot - sc - 1, cy + dot - 1), fill=INK)
        d.rectangle((cx, cy + sc, cx + dot - 1, cy + dot - sc - 1), fill=INK)
    text(d, 'LIVE', x + sc * 4 + dot + sc * 3, y + sc * 3, sc, INK)


PREMISE = '1 DAY ON YOUR WRIST = 1 YEAR OF HIS LIFE'


def header(d, day, on=True, alpha=1.0):
    col = tuple(int(BG[i] + (GOLD[i] - BG[i]) * alpha) for i in range(3))
    sh = tuple(int(BG[i] * 0.6) for i in range(3))
    text(d, day if isinstance(day, str) else 'DAY %d' % day, W // 2, 14, 7, col, sh, center=True)
    text(d, PREMISE, W // 2, 76, 3, INK, None, center=True)
    live_badge(d, on)


def watches(img, fe, fg, dim=0.0):
    layer = Image.new('RGBA', (W, H), (0, 0, 0, 0))
    layer.alpha_composite(watch_time2(fe), POS_T2)
    layer.alpha_composite(watch_round2(fg), POS_R2)
    if dim > 0:
        a = layer.getchannel('A')
        rgb = Image.blend(layer.convert('RGB'), Image.new('RGB', (W, H), BG), dim)
        layer = rgb.convert('RGBA')
        layer.putalpha(a)
    base = img.convert('RGBA')
    base.alpha_composite(layer)
    return base.convert('RGB')


def card(lines, appear=None, on=None):
    """lines: [(text, scale, colour, y)]; appear = characters typed so far (None = all); on = LIVE badge state."""
    img = backdrop()
    d = ImageDraw.Draw(img)
    left = appear
    for s, sc, col, y in lines:
        if left is not None:
            shown = s[:max(0, left)]
            left -= len(s)
        else:
            shown = s
        if shown:
            x = W // 2 - text_w(s, sc) // 2
            text(d, shown, x, y, sc, col, tuple(int(c * 0.5) for c in BG))
    if on is not None:
        live_badge(d, on)
    return img


BLINK_ON, BLINK = 650, 1000   # the LIVE dot: on 650 ms of every second


def blink_on(t):
    return t % BLINK < BLINK_ON


def add_r(f, render, ms):
    """Adds ms of render(on) split at the LIVE dot's blink edges, so the dot keeps blinking through holds."""
    t, end = f.t, f.t + ms
    while t < end:
        edge = (t // BLINK) * BLINK + (BLINK_ON if blink_on(t) else BLINK)
        step = min(end, edge) - t
        f.add(render(blink_on(t)), step)
        t += step


def tv(f, img, on=True, ms=360):
    """Old-TV switch on (on=True) or off: a white line opens to the picture, or the picture folds into a line."""
    n = 8
    for k in range(n + 1):
        p = k / n if on else 1 - k / n
        fr = Image.new('RGB', (W, H), (0, 0, 0))
        d = ImageDraw.Draw(fr)
        if p < 0.25:  # the line grows from a dot
            q = p / 0.25
            w = int(W * q * 0.9) + 8
            d.rectangle((W // 2 - w // 2, H // 2 - 2, W // 2 + w // 2, H // 2 + 2), fill=(240, 244, 255))
        else:
            q = (p - 0.25) / 0.75
            h = max(6, int(H * q))
            band = img.crop((0, H // 2 - h // 2, W, H // 2 + h // 2))
            if q < 1:
                band = Image.blend(band, Image.new('RGB', band.size, (240, 244, 255)), (1 - q) * 0.8)
            fr.paste(band, (0, H // 2 - h // 2))
        f.add(fr, ms // n)


BIG_BABY = [  # a newborn for the intro, 24 px wide (left halves, mirrored): eyes squeezed shut, mouth wide open
    "........kkkk", "......kkwwww", ".....kwwwwww", "....kwwkkkkk", "...kwwkzssss", "...kwkzsssss",
    "..kwwkskssss", "..kwwksskSSS", "..kwwkskssss", "..kwwkcsssss", "..kwwkcsssmm", "..kwwksssmmm",
    "..kwwksssmrr", "...kwkssssmm", "...kwwksssss", "....kwwkkkkk", "...kwbwwwwww", "..kwwwbwwwww",
    "..kwwwwbwwww", "..kwwwwwbwww", "...kwwwwwbww", "....kkkkkkkk"]
BIG_PAL = {'k': '#000000', 'w': '#FFFFFF', 's': '#FFAA55', 'S': '#FFAA55', 'z': '#AA5500', 'c': '#FF5555',
           'm': '#550000', 'r': '#FF0055', 'b': '#55AAFF'}


def crying_baby(phase, scale):
    """Leo as a newborn, crying: the mouth opens and closes, tears run down both cheeks."""
    rows = [list(mirror(r)) for r in BIG_BABY]
    if phase % 2:               # mouth half closed on odd frames
        for c in range(9, 15):
            if rows[12][c] in 'mr':
                rows[12][c] = 'm'
        rows[13][10] = rows[13][13] = 's'
    img = sprite_img({'rows': [''.join(r) for r in rows], 'pal': BIG_PAL}, scale)
    d = ImageDraw.Draw(img)
    for k, ex in enumerate((6, 17)):
        ty = 9 + (phase + k) % 5
        for yy in (ty, ty + 1):
            d.rectangle((ex * scale, yy * scale, ex * scale + scale - 1, yy * scale + scale - 1), fill=(85, 170, 255, 255))
    return img


def word_label(d, s, cx, y, sc):
    """A sound word like the watch's own (BONK!): yellow on a black label."""
    w = text_w(s, sc)
    d.rectangle((cx - w // 2 - sc * 2, y - sc * 2, cx + w // 2 + sc * 2, y + 7 * sc + sc * 2), fill=(0, 0, 0))
    text(d, s, cx - w // 2, y, sc, GOLD)


def intro(f):
    """Cold open, part one: a crying newborn and MEET LEO., then he drops into the watch."""
    SC, CX, CY = 14, W // 2, 290
    target = (POS_T2[0] + 28 + 58 * 2, POS_T2[1] + 38 + 160 * 2)   # into Mum's arms on the Time 2 screen
    n_cry, n_fly = 12, 8
    for k in range(n_cry):
        img = backdrop()
        d = ImageDraw.Draw(img)
        b = crying_baby(k, SC)
        sx = (k % 2) * 6 - 3
        img.paste(b, (CX - b.width // 2 + sx, CY - b.height // 2), b)
        word_label(d, 'WAAH!' if k % 4 < 2 else 'WAAAH!', CX + 250, CY - 190 + (k % 2) * 4, 6)
        if k >= 3:
            text(d, 'MEET LEO.', W // 2, 540, 11, GOLD, tuple(int(c * 0.5) for c in BG), center=True)
        live_badge(d, blink_on(f.t))
        f.add(img, 100)
    fe0, fg0 = frame('emery', COLD[0][0], COLD[0][2]), frame('gabbro', COLD[0][0], COLD[0][2])
    for k in range(1, n_fly + 1):
        p = k / n_fly
        e = 1 - (1 - p) ** 2
        img = backdrop()
        d = ImageDraw.Draw(img)
        header(d, 1, blink_on(f.t), alpha=e)
        img = watches(img, fe0, fg0, dim=1 - e)
        d = ImageDraw.Draw(img)
        sc = max(1, round(SC + (1 - SC) * e))
        b = crying_baby(n_cry + k, sc)
        x = CX + (target[0] - CX) * e
        y = CY + (target[1] - CY) * e
        if p < 1:
            img.paste(b, (int(x - b.width / 2), int(y - b.height / 2)), b)
        if p < 0.3:
            text(d, 'MEET LEO.', W // 2, 520 + int(400 * p), 11, GOLD, None, center=True)
        f.add(img, 70)


def film():
    global POS_T2, POS_R2, SIZE_T2, SIZE_R2
    POS_T2, POS_R2, SIZE_T2, SIZE_R2 = layout()
    f = Film()

    def shot(scene, i, day, ms):
        add_r(f, lambda on: watches_hdr(day, on, frame('emery', scene, i), frame('gabbro', scene, i)), ms)

    # 1. cold open: the newborn, then his childhood flies by, the DAY counter and his AGE racing up
    intro(f)
    for scene, day, i in COLD:
        for j in range(3):
            shot(scene, min(59, i + j), day, 100)
    # 2. three small episodes at watch speed
    prev = (COLD[-1][0], COLD[-1][1], COLD[-1][2] + 2)
    for scene, day, a, b in SEGMENTS:
        pe, pg = frame('emery', prev[0], prev[2]), frame('gabbro', prev[0], prev[2])
        fe0, fg0 = frame('emery', scene, a), frame('gabbro', scene, a)
        for k in range(1, 6):   # quick dip to the next year
            p = k / 5
            img = backdrop()
            header(ImageDraw.Draw(img), day if p >= 0.5 else prev[1], blink_on(f.t))
            f.add(watches(img, pe, pg, dim=p * 1.7) if p < 0.5 else watches(img, fe0, fg0, dim=(1 - p) * 1.7), 50)
        for i in range(a, b + 1):
            shot(scene, i, day, FRAME_MS + (800 if i == b else 0))
        prev = (scene, day, b)
    # 3. the counter runs on into the rest of his life, the screens go dark
    le, lg = frame('emery', prev[0], prev[2]), frame('gabbro', prev[0], prev[2])
    seq = [12, 14, 17, 21, 26, 32, 39, 47, 56, 66, 77, 88]
    for k, n in enumerate(seq):
        q = min(1.0, (k + 1) / len(seq))
        img = backdrop()
        header(ImageDraw.Draw(img), n, blink_on(f.t))
        f.add(watches(img, Image.blend(le, Image.new('RGB', le.size), q), Image.blend(lg, Image.new('RGB', lg.size), q)), 55 + k * 6)
    add_r(f, lambda on: watches_hdr('DAY ??', on, Image.new('RGB', le.size), Image.new('RGB', lg.size)), 700)
    add_r(f, lambda on: end_card(on), 3600)
    tv(f, end_card(True), on=False, ms=300)
    f.add(Image.new('RGB', (W, H), (0, 0, 0)), 250)
    return f


def watches_hdr(day, on, fe, fg):
    img = backdrop()
    header(ImageDraw.Draw(img), day, on)
    return watches(img, fe, fg)


def end_card(on=True):
    img = backdrop()
    d = ImageDraw.Draw(img)
    live_badge(d, on)
    sp = SPRITES
    # Leo grows up along the bottom: coloured up to 25, then silhouettes of the years still to come
    stages = ['LEO_0', 'LEO_2', 'LEO_8', 'LEO_15', 'LEO_25', 'LEO_40', 'LEO_55', 'LEO_68', 'LEO_85']
    sc = 5
    ims = [sprite_img(sp[s], sc, None if k < 5 else (34, 52, 88)) for k, s in enumerate(stages)]
    gap = 34
    tw = sum(i.width for i in ims) + gap * (len(ims) - 1)
    x = (W - tw) // 2
    base = 640
    for k, im in enumerate(ims):
        img.paste(im, (x, base - im.height), im)
        if k >= 5:
            text(d, '?', x + im.width // 2, base - im.height // 2 - 18, 5, (90, 116, 160), center=True)
        x += im.width + gap
    d.rectangle((0, base, W, H), fill=(0, 85, 0))
    d.rectangle((0, base, W, base + 5), fill=(0, 170, 0))
    text(d, 'A LIFE A DAY', W // 2, 120, 13, GOLD, tuple(int(c * 0.5) for c in BG), center=True)
    text(d, 'HOW DOES HIS LIFE TURN OUT?', W // 2, 248, 4, INK, None, center=True)
    text(d, 'DON\'T MISS AN EPISODE.', W // 2, 292, 4, GOLD, None, center=True)
    text(d, 'A WATCHFACE FOR PEBBLE TIME 2 & PEBBLE ROUND 2', W // 2, 350, 3, DIM, None, center=True)
    return img


# ---------------------------------------------------------------- store assets
STILLS = [  # (file name, scene, frame) per platform: no spoilers, nobody he will marry
    ('2_bike', 'bike', None),
    ('3_bonk', 'bonk', None),
    ('4_pond', 'pond', None),
    ('5_snowman', 'snowman', None),
]
STORE_GIF = 'hose'


def store_assets(picks):
    for pl, folder in (('emery', 'store-time2'), ('gabbro', 'store-round2')):
        os.makedirs(os.path.join(STORE, folder), exist_ok=True)
        for name, scene, _ in STILLS:
            frame(pl, scene, picks[scene]).save(os.path.join(STORE, folder, name + '.png'))
        fr = [frame(pl, STORE_GIF, i) for i in range(nframes(STORE_GIF))]
        pal = [x.quantize(colors=64, method=Image.MEDIANCUT, dither=Image.NONE) for x in fr]
        dur = [FRAME_MS] * len(pal)
        dur[-1] = 2500
        pal[0].save(os.path.join(STORE, folder, '1_%s.gif' % STORE_GIF), save_all=True, append_images=pal[1:],
                    duration=dur, loop=0, optimize=False, disposal=1)


def banners():
    sp = SPRITES
    for pl, name in (('emery', 'banner_time2.png'), ('gabbro', 'banner_round2.png')):
        b = Image.new('RGB', (720, 320), BG)
        stars(b, 3, 40)
        d = ImageDraw.Draw(b)
        text(d, 'A LIFE', 36, 52, 9, GOLD, (5, 13, 27))
        text(d, 'A DAY', 36, 128, 9, GOLD, (5, 13, 27))
        live_badge(d, True, x=598, y=20, sc=2)
        text(d, '1 DAY = 1 YEAR', 38, 214, 3, INK)
        text(d, 'OF HIS LIFE', 38, 240, 3, INK)
        stages = ['LEO_2', 'LEO_8', 'LEO_15', 'LEO_25', 'LEO_55', 'LEO_85']
        x = 334
        for k, s in enumerate(stages):
            im = sprite_img(sp[s], 3, None if k < 4 else (34, 52, 88))
            b.paste(im, (x, 296 - im.height), im)
            if k >= 4:
                text(d, '?', x + im.width // 2, 296 - im.height // 2 - 12, 3, (90, 116, 160), center=True)
            x += im.width + 4
        d.rectangle((0, 296, 720, 320), fill=(0, 85, 0))
        d.rectangle((0, 296, 720, 299), fill=(0, 170, 0))
        b.save(os.path.join(STORE, name))


def icons(picks):
    sp = SPRITES
    for size, name in ((144, 'icon_large_144.png'), (80, 'icon_small_80.png')):
        img = Image.new('RGB', (size, size), BG)
        im = sprite_img(sp['LEO_25'], 1)
        head = im.crop((0, 0, 20, 20))
        sc = size // 20
        head = head.resize((20 * sc, 20 * sc), Image.NEAREST)
        img.paste(head, ((size - head.width) // 2, (size - head.height) // 2 + size // 16), head)
        img.save(os.path.join(STORE, name))


SPRITES = None


def main():
    global SPRITES
    SPRITES = sprites()
    os.makedirs(os.path.join(STORE, 'reddit'), exist_ok=True)
    picks = json.load(open(os.path.join(ROOT, 'tools', 'media_picks.json')))
    store_assets(picks)
    banners()
    icons(picks)
    f = film()
    f.save(os.path.join(STORE, 'reddit', 'a-life-a-day.gif'))
    f.save_mp4(os.path.join(STORE, 'reddit', 'a-life-a-day.mp4'))
    end_card(True).save(os.path.join(STORE, 'reddit', 'a-life-a-day_still.png'))
    print('film frames', len(f.frames), 'seconds', sum(ms for _, ms in f.frames) / 1000)
    for root, _, files in os.walk(STORE):
        for n in sorted(files):
            p = os.path.join(root, n)
            print(os.path.relpath(p, ROOT), os.path.getsize(p))


if __name__ == '__main__':
    main()
