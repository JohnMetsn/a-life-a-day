#!/usr/bin/env python3
"""Builds config.html (the bundled settings page) from tools/config.template.html, inlining the watch's 5x7 font
and the few concept sprites the page draws. Run: python3 tools/make_config.py"""
import json, os, subprocess
ROOT = os.path.normpath(os.path.join(os.path.dirname(__file__), '..'))
src = open(os.path.join(ROOT, 'src', 'c', 'font_data.h')).read()
body = src[src.index('= {') + 3: src.rindex('}')]
font = [list(map(int, g.strip('{} ').split(','))) for g in body.split('},{')]
font[29] = [20, 20, 20, 20, 20]  # '='
sp = json.loads(subprocess.run(['node', os.path.join(ROOT, 'tools', 'sprites', 'dump.js')], capture_output=True, check=True).stdout)
keep = {k: {'rows': sp[k]['rows'], 'pal': sp[k]['pal']} for k in ['LEO_0', 'LEO_2', 'LEO_8', 'LEO_15', 'LEO_25', 'LEO_55', 'LEO_85']}
t = open(os.path.join(ROOT, 'tools', 'config.template.html')).read()
t = t.replace('/*FONT*/null', json.dumps(font, separators=(',', ':'))).replace('/*SPRITES*/null', json.dumps(keep, separators=(',', ':')))
open(os.path.join(ROOT, 'config.html'), 'w').write(t)
print('config.html', len(t), 'bytes')
