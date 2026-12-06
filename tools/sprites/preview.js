#!/usr/bin/env node
// Renders sprites to a PNG contact sheet: node tools/sprites/preview.js out.png [scale] [group,...]
const fs = require('fs'), path = require('path'), vm = require('vm'), zlib = require('zlib');
const ROOT = path.join(__dirname, '..', '..');
const ctx = { window: {} };
vm.runInNewContext(fs.readFileSync(path.join(ROOT, 'concept/sprites.js'), 'utf8'), ctx);
const L = ctx.window.LIFE_SPRITES;
const out = process.argv[2] || 'preview.png', S = +(process.argv[3] || 4);
const groups = (process.argv[4] || 'CAST,POSES').split(',');
const list = [].concat(...groups.map(g => L[g]));
const cellW = 36 * S, cellH = 40 * S, W = cellW * list.length, H = cellH;
const img = Buffer.alloc(W * H * 3, 0x55);
list.forEach((sp, i) => {
  const pal = Object.assign({}, L.BASE, sp.pal || {});
  sp.rows.forEach((r, y) => { for (let x = 0; x < r.length; x++) { const c = pal[r[x]]; if (!c || r[x] === '.') continue;
    const v = parseInt(c.slice(1), 16);
    for (let a = 0; a < S; a++) for (let b = 0; b < S; b++) { const px = i * cellW + 8 + x * S + b, py = 8 + y * S + a; const o = (py * W + px) * 3; img[o] = v >> 16; img[o + 1] = (v >> 8) & 255; img[o + 2] = v & 255; } } });
});
const raw = Buffer.alloc((W * 3 + 1) * H);
for (let y = 0; y < H; y++) img.copy(raw, y * (W * 3 + 1) + 1, y * W * 3, (y + 1) * W * 3);
const crc = b => { let c, t = []; for (let n = 0; n < 256; n++) { c = n; for (let k = 0; k < 8; k++) c = c & 1 ? 0xedb88320 ^ (c >>> 1) : c >>> 1; t[n] = c >>> 0; } c = 0xffffffff; for (const x of b) c = t[(c ^ x) & 255] ^ (c >>> 8); return (c ^ 0xffffffff) >>> 0; };
const chunk = (type, data) => { const l = Buffer.alloc(4); l.writeUInt32BE(data.length); const td = Buffer.concat([Buffer.from(type), data]); const c = Buffer.alloc(4); c.writeUInt32BE(crc(td)); return Buffer.concat([l, td, c]); };
const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(W, 0); ihdr.writeUInt32BE(H, 4); ihdr[8] = 8; ihdr[9] = 2;
fs.writeFileSync(out, Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw)), chunk('IEND', Buffer.alloc(0))]));
console.log(out, list.map(s => s.id || s.age).join(' '));
