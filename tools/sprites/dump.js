#!/usr/bin/env node
// Dumps the concept sprites as JSON ({id: {rows, pal}}, colours resolved) for tools/make_media.py.
const fs = require('fs'), path = require('path'), vm = require('vm');
const ROOT = path.join(__dirname, '..', '..');
const ctx = { window: {} };
vm.runInNewContext(fs.readFileSync(path.join(ROOT, 'concept/sprites.js'), 'utf8'), ctx);
const { LEO, ADA, BIM, CAST, POSES, BASE } = ctx.window.LIFE_SPRITES;
const out = {};
const add = (id, s) => { out[id] = { rows: s.rows, pal: Object.assign({}, BASE, s.pal || {}), label: s.label || '' }; };
LEO.forEach(s => add('LEO_' + s.age, s)); ADA.forEach(s => add('ADA_' + s.age, s)); add('BIM', BIM);
CAST.forEach(s => add(s.id, s)); POSES.forEach(s => add(s.id, s));
process.stdout.write(JSON.stringify(out));
