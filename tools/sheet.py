#!/usr/bin/env python3
# Contact sheet of emulator frames: python3 tools/sheet.py out.png name1 name2 ...  (screenshots/{emery,gabbro}_NAME.png)
import zlib, struct, sys, os
def load(p):
    d = open(p, 'rb').read(); i = 8; idat = b''
    while i < len(d):
        l = struct.unpack('>I', d[i:i+4])[0]; t = d[i+4:i+8]; c = d[i+8:i+8+l]
        if t == b'IHDR': W, H, bd, ct = struct.unpack('>IIBB', c[:10])
        if t == b'IDAT': idat += c
        i += 12 + l
    bpp = 4 if ct == 6 else 3
    raw = zlib.decompress(idat); st = W * bpp; rows = []; prev = bytearray(st); o = 0
    for y in range(H):
        f = raw[o]; o += 1; line = bytearray(raw[o:o+st]); o += st
        for x in range(st):
            a = line[x-bpp] if x >= bpp else 0; b = prev[x]; c = prev[x-bpp] if x >= bpp else 0
            if f == 1: line[x] = (line[x] + a) & 255
            elif f == 2: line[x] = (line[x] + b) & 255
            elif f == 3: line[x] = (line[x] + (a + b) // 2) & 255
            elif f == 4:
                p_ = a + b - c; pa, pb, pc = abs(p_-a), abs(p_-b), abs(p_-c)
                line[x] = (line[x] + (a if pa <= pb and pa <= pc else b if pb <= pc else c)) & 255
        rows.append(bytes(line[k] for x in range(W) for k in (x*bpp, x*bpp+1, x*bpp+2))); prev = line
    return W, H, rows
out, names = sys.argv[1], sys.argv[2:]
cw, ch = 270, 500; W = cw * len(names); H = ch
img = [bytearray(b'\x30' * (W * 3)) for _ in range(H)]
root = os.path.join(os.path.dirname(__file__), '..', 'screenshots')
for i, n in enumerate(names):
    for pl, ox, oy in (('emery', 35, 0), ('gabbro', 5, 236)):
        w, h, rows = load(os.path.join(root, f'{pl}_{n}.png'))
        for y in range(h): img[oy+y][(i*cw+ox)*3:(i*cw+ox+w)*3] = rows[y]
raw = b''.join(b'\0' + bytes(r) for r in img)
def chunk(t, d): return struct.pack('>I', len(d)) + t + d + struct.pack('>I', zlib.crc32(t + d) & 0xffffffff)
open(out, 'wb').write(b'\x89PNG\r\n\x1a\n' + chunk(b'IHDR', struct.pack('>IIBBBBB', W, H, 8, 2, 0, 0, 0)) + chunk(b'IDAT', zlib.compress(raw)) + chunk(b'IEND', b''))
