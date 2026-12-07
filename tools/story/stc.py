#!/usr/bin/env python3
"""Story compiler for A Life a Day (adapted from Pejsek a Kocicka's stc.py). Stories are written in a C subset
(tools/story/stories.c) and compiled to a compact bytecode that src/c/story.c runs on the watch.
Outputs: resources/data/stories.bin, src/c/story_ids.h, src/c/story_vm.h.

Catalogue lines: STORY(name, age_min, age_max, kind, flags)
  kind: MAIN = the main event of its year(s), SMALL = a small story
stories.bin = 'S',1,u16 count, count x {u32 ages (min | max << 8), u32 kind, u32 flags, u32 off, u16 len, u16 pad}, scripts...
"""
import re, struct, sys, os

ROOT = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
SRC = os.path.join(ROOT, 'tools/story/stories.c')
MAXLEN = 512

# ------------------------------------------------------------------ opcodes (keep in sync with story.c)
OPS = ['END', 'PUSH8', 'PUSH16', 'PUSH32', 'LD', 'ST', 'LDV', 'STV', 'ADD', 'SUB', 'MUL', 'DIV', 'MOD', 'NEG', 'NOT', 'BNOT',
       'AND', 'OR', 'XOR', 'SHL', 'SHR', 'LT', 'LE', 'GT', 'GE', 'EQ', 'NE', 'JMP', 'JZ', 'JNZ', 'DUP', 'POP', 'POPN',
       'CALL', 'STR', 'TAB', 'KEYS', 'CAST8', 'CASTU8', 'BOOL', 'SFMT', 'PUSHC', 'JZS', 'JNZS', 'JMPS']
# JZS/JNZS/JMPS: forward jumps with a 1-byte offset (from the byte after the offset)
# len(OPS) + k: CALL of the k-th function in FAST (one byte; must stay below 0x40)
FAST = ['P', 'lerp', 'IN', 'a_m16', 'g_rect', 'say', 'TRACK', 'person', 'sn', 'a_hop', 'E', 'X', 'g_disc', 'a_clamp', 'p_heart', 'blink']
assert len(OPS) + len(FAST) <= 0x40
# compact forms: 0x40+n+8 = push n (-8..23), 0x60|r = ST r (r < 32), 0x80|r = LD r (r < 64), 0xC0|v = LDV v (v < 64); PUSHC b = push b*100
OP = {n: i for i, n in enumerate(OPS)}

# builtin variables (LDV ids)
VARS = ['S.t', 'S.tr', 'S.gy', 'S.W', 'S.H', 'S.top', 'S.L', 'S.R', 'S.v', 'S.rnd', 'S.age', 'S.tree_x', 'S.tree_top',
        'S.minute', 'DRAW', 'FRONT', 'S.leo', 'S.mate', 'S.kid', 'S.season']
VAR = {n: i for i, n in enumerate(VARS)}
WRITABLE = set()

# builtin functions: name -> (argc, results)
FUNCS = [('X', 1, 1), ('lerp', 3, 1), ('P', 2, 1), ('E', 2, 1), ('IN', 2, 1), ('a_hop', 2, 1), ('a_m16', 2, 1),
         ('a_ease', 1, 1), ('sn', 2, 1), ('blink', 1, 1), ('a_min', 2, 1), ('a_max', 2, 1), ('a_clamp', 3, 1),
         ('a_abs', 1, 1), ('isin', 1, 1), ('icos', 1, 1), ('rndn', 2, 1),
         ('TRACK', 1, 4), ('person', 5, 4), ('say', 3, 0), ('g_rect', 5, 0), ('g_disc', 4, 0), ('g_line', 5, 0),
         ('g_px', 3, 0), ('p_heart', 3, 0), ('p_petals', 2, 0), ('p_carve', 3, 0), ('p_ring', 3, 0),
         ('p_flowers', 2, 0), ('p_umbrella', 3, 0), ('p_rain', 1, 0), ('p_ball', 2, 0), ('p_apple', 2, 0), ('p_coin', 2, 0),
         ('place', 1, 0), ('p_bar', 2, 0), ('p_tram', 1, 0), ('p_mug', 2, 0), ('p_sparks', 2, 0),
         ('p_bubble', 3, 0), ('p_notes', 2, 0), ('p_word', 3, 0), ('p_ringbox', 2, 0),
         ('p_closeup', 5, 0), ('p_arch', 3, 0), ('p_cloud', 2, 0),
         ('p_desk', 1, 0), ('p_drums', 1, 0), ('p_bike', 2, 0), ('p_satchel', 2, 0), ('p_gears', 1, 0), ('p_gear', 3, 0),
         ('p_mound', 1, 0), ('p_guitar', 2, 0), ('p_cone', 3, 0), ('p_scoop', 2, 0),
         ('p_bed', 1, 0), ('p_sign', 3, 0), ('p_pocket', 5, 0), ('p_suitcase', 2, 0), ('p_pan', 3, 0), ('p_fly', 2, 0),
         ('p_tumble', 2, 0), ('p_bowl', 3, 0),
         ('p_phone', 4, 0), ('p_door', 2, 0), ('p_chair', 2, 0), ('p_bear', 2, 0), ('p_kit', 2, 0), ('p_mirror', 2, 0),
         ('p_armchair', 1, 0), ('p_book', 2, 0), ('p_blanket', 3, 0), ('p_zoom', 5, 0), ('p_glasses', 2, 0), ('p_watch', 2, 0),
         ('p_marrow', 2, 0), ('p_rod', 4, 0), ('p_fish', 2, 0), ('p_monitor', 3, 0), ('p_cake', 2, 0), ('p_table', 2, 0), ('p_fork', 4, 0), ('p_fridge', 2, 0), ('p_smart', 2, 0), ('p_cane', 1, 0), ('p_sapling', 2, 0),
         ('p_snowman', 3, 0), ('p_xmas', 2, 0), ('p_kite', 4, 0), ('p_pile', 2, 0), ('p_sled', 2, 0), ('p_bird', 3, 0),
         ('p_hammock', 3, 0), ('p_radio', 2, 0), ('p_ladder', 2, 0), ('p_pots', 2, 0), ('p_grave', 2, 0), ('p_wallclock', 4, 0)]
FUNC = {n: (i, a, r) for i, (n, a, r) in enumerate(FUNCS)}
BOXF = {'x': 0, 'y': 1, 'w': 2, 'h': 3}
BOXVARS = {}

# ------------------------------------------------------------------ constants
def HX(rgb):
    return 0xC0 | (((rgb >> 16) & 255) // 85) << 4 | (((rgb >> 8) & 255) // 85) << 2 | ((rgb & 255) // 85)

CONST = {'true': 1, 'false': 0, 'TL': 6000, 'K': 0xC0, 'WH': 0xFF, 'C_BLACK': 0xC0, 'C_WHITE': 0xFF,
         'KF_L': 0x10, 'KF_R': 0x20, 'KF_HID': 0x40, 'MAIN': 1, 'SMALL': 2, 'DAY': 4, 'NIGHT': 8, 'MORN': 16, 'NOON': 32, 'AFTN': 64, 'EVEN': 128, 'LATE': 256, 'WINTER': 0x200, 'SPRING': 0x400, 'SUMMER': 0x800, 'AUTUMN': 0x1000, 'NONE': 255}
for i, n in enumerate(['P_STAND', 'P_WALK']): CONST[n] = i
for i, n in enumerate(['B_RING', 'B_HEART', 'B_MUSIC', 'B_SLEEP', 'B_STORM', 'B_SCREW', 'B_TULIP', 'B_WATCH', 'B_TEAR', 'B_BANG', 'B_ASK', 'B_CAKE', 'B_NOCAKE', 'B_GLASSES']): CONST[n] = i
for i, n in enumerate(['PL_GARDEN', 'PL_WORKSHOP', 'PL_FACTORY', 'PL_PUB', 'PL_DANCE', 'PL_FLAT', 'PL_STREET', 'PL_HOME', 'PL_SCHOOL', 'PL_POND', 'PL_GARAGE', 'PL_BACKDOOR', 'PL_HOSPITAL', 'PL_SEA']): CONST[n] = i
# sprite ids from the generated header (run tools/sprites/bake.js first)
for m in re.finditer(r'#define (SPR_\w+) (\d+)', open(os.path.join(ROOT, 'src/c/sprite_ids.h')).read()):
    if m.group(1) != 'SPR_COUNT': CONST[m.group(1)] = int(m.group(2))
COLORS = {}  # filled from #defines in stories.c

# ------------------------------------------------------------------ tokenizer
TOK = re.compile(r'\s+|//[^\n]*|/\*.*?\*/|(0[xX][0-9a-fA-F]+[uUlL]*|\d+[uUlL]*)|("(?:\\.|[^"\\])*")|(\'(?:\\.|[^\'\\])\')|'
                 r'([A-Za-z_]\w*)|(->|\+\+|--|<<=|>>=|<<|>>|<=|>=|==|!=|&&|\|\||\+=|-=|\*=|/=|%=|&=|\|=|[-+*/%&|^!~<>=?:;,.(){}\[\]])', re.S)

def lex(s):
    out, pos = [], 0
    while pos < len(s):
        m = TOK.match(s, pos)
        if not m: raise SyntaxError('lex error near: ' + s[pos:pos + 40])
        pos = m.end()
        num, st, ch, ident, punct = m.groups()
        if num: out.append(('num', int(num.rstrip('uUlL'), 0)))
        elif st: out.append(('str', bytes(st[1:-1], 'utf-8').decode('unicode_escape')))
        elif ch: out.append(('num', ord(bytes(ch[1:-1], 'utf-8').decode('unicode_escape'))))
        elif ident: out.append(('id', ident))
        elif punct: out.append(('p', punct))
    out.append(('eof', None))
    return out

# ------------------------------------------------------------------ parser (C subset) -> tuples
TYPES = {'void', 'int', 'int32_t', 'int16_t', 'int8_t', 'uint8_t', 'uint16_t', 'uint32_t', 'bool', 'Box', 'Key', 'char', 'SprId'}

class Parser:
    def __init__(self, toks): self.t, self.i = toks, 0
    def peek(self, k=0): return self.t[self.i + k]
    def nxt(self): tok = self.t[self.i]; self.i += 1; return tok
    def isp(self, v, k=0): tok = self.peek(k); return tok[0] == 'p' and tok[1] == v
    def isid(self, v, k=0): tok = self.peek(k); return tok[0] == 'id' and tok[1] == v
    def expect(self, v):
        tok = self.nxt()
        if tok[1] != v: raise SyntaxError('expected %s got %s at %d' % (v, tok, self.i))
        return tok

    def block(self):
        self.expect('{'); body = []
        while not self.isp('}'): body.append(self.stmt())
        self.expect('}'); return ('block', body)

    def is_decl(self):
        k = 0
        while self.peek(k)[0] == 'id' and self.peek(k)[1] in ('static', 'const'): k += 1
        return self.peek(k)[0] == 'id' and self.peek(k)[1] in TYPES

    def stmt(self):
        if self.isp('{'): return self.block()
        if self.isp(';'): self.nxt(); return ('block', [])
        if self.isid('if'):
            self.nxt(); self.expect('('); c = self.expr(); self.expect(')')
            a = self.stmt(); b = None
            if self.isid('else'): self.nxt(); b = self.stmt()
            return ('if', c, a, b)
        if self.isid('for'):
            self.nxt(); self.expect('(')
            init = self.decl() if self.is_decl() else ('expr', self.expr())
            if init[0] == 'expr': self.expect(';')
            cond = self.expr(); self.expect(';'); step = self.expr(); self.expect(')')
            return ('for', init, cond, step, self.stmt())
        if self.isid('switch'):  # cases must end with break (no fall-through)
            self.nxt(); self.expect('('); c = self.expr(); self.expect(')'); self.expect('{')
            cases = []
            while not self.isp('}'):
                if self.isid('case'):
                    self.nxt(); v = self.cond(); self.expect(':'); cases.append([v, []])
                elif self.isid('default'):
                    self.nxt(); self.expect(':'); cases.append([None, []])
                elif self.isid('break'):
                    self.nxt(); self.expect(';')
                else: cases[-1][1].append(self.stmt())
            self.expect('}')
            return ('switch', c, cases)
        if self.isid('continue'): self.nxt(); self.expect(';'); return ('continue',)
        if self.isid('return'): self.nxt(); self.expect(';'); return ('return',)
        if self.is_decl(): return self.decl()
        e = self.expr(); self.expect(';'); return ('expr', e)

    def decl(self):
        while self.isid('static') or self.isid('const'): self.nxt()
        typ = self.nxt()[1]
        items = []
        while True:
            while self.isp('*'): self.nxt()
            if self.isid('const'): self.nxt()
            name = self.nxt()[1]; dims = []
            while self.isp('['):
                self.nxt()
                if self.isp(']'): dims.append(None)
                else: dims.append(self.expr())
                self.expect(']')
            init = None
            if self.isp('='):
                self.nxt(); init = self.init()
            items.append((name, dims, init))
            if self.isp(','): self.nxt(); continue
            break
        self.expect(';')
        return ('decl', typ, items)

    def init(self):
        if self.isp('{'):
            self.nxt(); out = []
            while not self.isp('}'):
                out.append(self.init())
                if self.isp(','): self.nxt()
            self.expect('}'); return ('list', out)
        return self.assign()

    def expr(self):
        e = self.assign()
        while self.isp(','): self.nxt(); e = ('comma', e, self.assign())
        return e

    def assign(self):
        left = self.cond()
        for op in ('=', '+=', '-=', '*=', '/=', '%=', '&=', '|='):
            if self.isp(op):
                self.nxt(); return ('assign', op, left, self.assign())
        return left

    def cond(self):
        c = self.binary(0)
        if self.isp('?'):
            self.nxt(); a = self.expr(); self.expect(':'); b = self.cond()
            return ('?', c, a, b)
        return c

    PREC = [['||'], ['&&'], ['|'], ['^'], ['&'], ['==', '!='], ['<', '<=', '>', '>='], ['<<', '>>'], ['+', '-'], ['*', '/', '%']]

    def binary(self, lvl):
        if lvl == len(self.PREC): return self.unary()
        e = self.binary(lvl + 1)
        while self.peek()[0] == 'p' and self.peek()[1] in self.PREC[lvl]:
            op = self.nxt()[1]; e = ('bin', op, e, self.binary(lvl + 1))
        return e

    def unary(self):
        if self.isp('-'): self.nxt(); return ('neg', self.unary())
        if self.isp('+'): self.nxt(); return self.unary()
        if self.isp('!'): self.nxt(); return ('not', self.unary())
        if self.isp('~'): self.nxt(); return ('bnot', self.unary())
        if self.isp('(') and self.peek(1)[0] == 'id' and self.peek(1)[1] in TYPES and self.isp(')', 2):
            self.nxt(); typ = self.nxt()[1]; self.nxt()
            return ('cast', typ, self.unary())
        if self.isid('sizeof'):
            self.nxt(); return ('sizeof', self.unary())
        return self.postfix()

    def postfix(self):
        e = self.primary()
        while True:
            if self.isp('('):
                self.nxt(); args = []
                while not self.isp(')'):
                    args.append(self.assign())
                    if self.isp(','): self.nxt()
                self.expect(')'); e = ('call', e, args)
            elif self.isp('.') or self.isp('->'):
                self.nxt(); e = ('mem', e, self.nxt()[1])
            elif self.isp('['):
                self.nxt(); i = self.expr(); self.expect(']'); e = ('idx', e, i)
            elif self.isp('++') or self.isp('--'):
                op = self.nxt()[1]; e = ('assign', '+=' if op == '++' else '-=', e, ('num', 1))
            else: return e

    def primary(self):
        tok = self.nxt()
        if tok[0] == 'num': return ('num', tok[1])
        if tok[0] == 'str':
            s = tok[1]
            while self.peek()[0] == 'str': s += self.nxt()[1]
            return ('str', s)
        if tok[0] == 'id': return ('id', tok[1])
        if tok == ('p', '('):
            e = self.expr(); self.expect(')'); return e
        raise SyntaxError('unexpected %s at %d' % (tok, self.i))

# ------------------------------------------------------------------ code generator
class LongJump(Exception): pass

class Gen:
    short = True
    def __init__(self, name, defines):
        self.name, self.code, self.strings, self.regs, self.nreg = name, bytearray(), {}, {}, 0
        self.consts = {}   # const arrays: name -> (dims, flat values)  values: int or ('str', s)
        self.boxes = {}    # box locals -> base reg
        self.arrays = {}   # local int arrays -> (base, size)
        self.defines = defines
        self.loops = []    # continue patch lists
        self.sbufs = set()

    def emit(self, *b): self.code.extend(b)
    def op(self, n, *args):
        if n == 'LD' and args[0][0] < 64: self.code.append(0x80 | args[0][0]); return
        if n == 'ST' and args[0][0] < 32: self.code.append(0x60 | args[0][0]); return
        if n == 'LDV' and args[0][0] < 64: self.code.append(0xC0 | args[0][0]); return
        self.code.append(OP[n])
        for a in args: self.code.extend(a)
    def push(self, v):
        v = int(v)
        if -8 <= v < 24: self.code.append(0x40 + v + 8); return
        if 0 < v <= 25500 and v % 100 == 0: self.op('PUSHC', bytes([v // 100])); return
        if -128 <= v < 128: self.op('PUSH8', struct.pack('<b', v))
        elif -32768 <= v < 32768: self.op('PUSH16', struct.pack('<h', v))
        else:
            if v >= 1 << 31: v -= 1 << 32
            self.op('PUSH32', struct.pack('<i', v))
    def here(self): return len(self.code)
    def jump(self, n, target=0):
        if self.short and n in ('JZ', 'JNZ', 'JMP') and target == 0:  # forward: patched later
            self.op(n + 'S', b'\0'); return -(len(self.code) - 1) - 1
        self.op(n, struct.pack('<H', target)); return len(self.code) - 2
    def patch(self, at, target=None):
        if at < 0:  # short forward jump
            at = -at - 1; d = self.here() - (at + 1)
            if d > 255 or target is not None: raise LongJump()
            self.code[at] = d; return
        struct.pack_into('<H', self.code, at, self.here() if target is None else target)
    def reg(self, name):
        if name not in self.regs:
            self.regs[name] = self.nreg; self.nreg += 1
        return self.regs[name]
    def alloc(self, n):
        b = self.nreg; self.nreg += n; return b

    # --- constant folding
    def const(self, e):
        k = e[0]
        if k == 'num': return e[1]
        if k == 'id':
            n = e[1]
            if n in CONST: return CONST[n]
            if n in COLORS: return COLORS[n]
            if n in self.defines: return self.const(self.defines[n])
            return None
        if k == 'neg':
            v = self.const(e[1]); return None if v is None else -v
        if k == 'cast':
            v = self.const(e[2])
            if v is None: return None
            if e[1] == 'int8_t': return ((v + 128) & 255) - 128
            if e[1] == 'uint8_t': return v & 255
            return v
        if k == 'call' and e[1] == ('id', 'HX'):
            v = self.const(e[2][0]); return None if v is None else HX(v)
        if k == 'bin':
            a, b = self.const(e[2]), self.const(e[3])
            if a is None or b is None: return None
            op = e[1]
            if op == '/': return int(a / b)
            if op == '%': return a - int(a / b) * b
            return {'+': a + b, '-': a - b, '*': a * b, '|': a | b, '&': a & b, '<<': a << b, '>>': a >> b}.get(op)
        return None

    def path(self, e):  # dotted member path or None
        if e[0] == 'id': return e[1]
        if e[0] == 'mem':
            p = self.path(e[1]); return None if p is None else p + '.' + e[2]
        return None

    def string(self, s):
        if s not in self.strings: self.strings[s] = None
        self.op('STR', b'\0\0'); self.strfix = getattr(self, 'strfix', []); self.strfix.append((len(self.code) - 2, s))

    # --- expressions (push exactly one value)
    def ex(self, e):
        c = self.const(e)
        if c is not None and e[0] != 'str': self.push(c); return
        k = e[0]
        if k == 'reg': self.op('LD', bytes([e[1]])); return
        if k == 'str': self.string(e[1]); return
        if k == 'id':
            n = e[1]
            if n in self.regs: self.op('LD', bytes([self.regs[n]])); return
            if n in VAR: self.op('LDV', bytes([VAR[n]])); return
            if n in self.sbufs: self.push(-2); return
            raise SyntaxError('%s: unknown name %s' % (self.name, n))
        if k == 'mem':
            p = self.path(e)
            if p == 'S.line': self.push(-1); return
            if p is not None:
                p = p.replace('->', '.')
                if p in VAR: self.op('LDV', bytes([VAR[p]])); return
                base, f = p.rsplit('.', 1)
                if base in self.boxes: self.op('LD', bytes([self.boxes[base] + BOXF[f]])); return
            # S.si->plat[i].f
            if e[1][0] == 'idx' and self.path(e[1][1]) == 'S.si.plat':
                self.ex(e[1][2]); self.push({'x0': 0, 'x1': 1, 'y': 2}[e[2]])
                self.call_id('plat', 2); return
            raise SyntaxError('%s: member %s' % (self.name, e))
        if k == 'idx':
            arr = self.path(e[0] if False else e[1])
            # flatten multi-dim const index
            idxs, base = [], e
            while base[0] == 'idx': idxs.insert(0, base[2]); base = base[1]
            an = self.path(base)
            if an == 'S.g.dig_x':
                self.ex(idxs[0]); self.call_id('digx', 1); return
            if an in self.consts:
                dims, vals = self.consts[an]
                # flat index
                first = True
                for d_i, ix in enumerate(idxs):
                    self.ex(ix)
                    if not first: self.op('ADD')
                    if d_i < len(idxs) - 1:
                        self.push(dims[d_i + 1]); self.op('MUL')
                    first = False
                self.table(vals); return
            if an in self.arrays:
                ci = self.const(idxs[0])
                if ci is None: raise SyntaxError('%s: dynamic index into local array %s' % (self.name, an))
                self.op('LD', bytes([self.arrays[an][0] + ci])); return
            raise SyntaxError('%s: index %s' % (self.name, e))
        if k == 'neg': self.ex(e[1]); self.op('NEG'); return
        if k == 'not': self.ex(e[1]); self.op('NOT'); return
        if k == 'bnot': self.ex(e[1]); self.op('BNOT'); return
        if k == 'cast':
            self.ex(e[2])
            if e[1] == 'int8_t': self.op('CAST8')
            elif e[1] == 'uint8_t': self.op('CASTU8')
            elif e[1] == 'bool': self.op('BOOL')
            return
        if k == 'bin':
            op = e[1]
            if op in ('&&', '||'):
                self.ex(e[2]); self.op('BOOL'); self.op('DUP')
                j = self.jump('JZ' if op == '&&' else 'JNZ')
                self.op('POP'); self.ex(e[3]); self.op('BOOL'); self.patch(j); return
            self.ex(e[2]); self.ex(e[3])
            self.op({'+': 'ADD', '-': 'SUB', '*': 'MUL', '/': 'DIV', '%': 'MOD', '&': 'AND', '|': 'OR', '^': 'XOR',
                     '<<': 'SHL', '>>': 'SHR', '<': 'LT', '<=': 'LE', '>': 'GT', '>=': 'GE', '==': 'EQ', '!=': 'NE'}[op])
            return
        if k == '?':
            js = self.jfalse(e[1]); self.ex(e[2]); j2 = self.jump('JMP')
            for j in js: self.patch(j)
            self.ex(e[3]); self.patch(j2); return
        if k == 'call':
            n = self.path(e[1])
            if n in FUNC and FUNC[n][2] != 1: raise SyntaxError('%s: %s used as a value' % (self.name, n))
            self.callexpr(e, want=1); return
        if k == 'assign': self.assign(e); self.ex(e[2]); return
        raise SyntaxError('%s: expr %s' % (self.name, e))

    def jfalse(self, e):
        """emit a test of e that jumps when e is false; returns the patch list"""
        if e[0] == 'bin' and e[1] == '&&':
            return self.jfalse(e[2]) + self.jfalse(e[3])
        if e[0] == 'not':
            self.ex(e[1]); return [self.jump('JNZ')]
        self.ex(e); return [self.jump('JZ')]

    def table(self, vals):
        self.op('TAB', bytes([len(vals)]))
        fix = []
        for v in vals:
            if isinstance(v, tuple):
                self.code.extend(b'\0\0'); self.strings.setdefault(v[1], None)
                self.strfix = getattr(self, 'strfix', []); self.strfix.append((len(self.code) - 2, v[1]))
            else:
                self.code.extend(struct.pack('<h', v))

    def call_id(self, n, argc):
        fid, a, r = FUNC[n]
        if a != argc: raise SyntaxError('%s: %s takes %d args, got %d' % (self.name, n, a, argc))
        if n in FAST: self.code.append(len(OPS) + FAST.index(n))
        else: self.op('CALL', bytes([fid]))
        return r

    def keys(self, arr):
        """arr: ('list', [('list',[t,x,po,lift,hop]),...]) -> pushes dynamic fields, emits KEYS"""
        rows = arr[1]
        raw, patches = bytearray(), []
        for ri, row in enumerate(rows):
            f = row[1] + [('num', 0)] * (5 - len(row[1]))
            vals = []
            for fi, fe in enumerate(f):
                c = self.const(fe)
                if c is None:
                    self.ex(fe); patches.append(ri * 8 + fi); c = 0
                vals.append(c)
            raw += struct.pack('<hbBBB', vals[0], ((vals[1] + 128) & 255) - 128, vals[2] & 255, vals[3] & 255, vals[4] & 255)
        if len(rows) > 16: raise SyntaxError('%s: too many keys' % self.name)
        self.op('KEYS', bytes([len(rows), len(patches)]) + bytes(patches) + bytes(raw))

    def callexpr(self, e, want):
        n = self.path(e[1]); args = e[2]
        if n == 'TRACK':
            arr = args[1]
            if arr[0] == 'id': arr = self.keyarrays[arr[1]]
            self.keys(arr); self.ex(args[0]); r = self.call_id('TRACK', 1)
        elif n == 'snprintf':  # snprintf(buf, sizeof buf, "fmt", a, b)
            self.sbufs.add(args[0][1])
            for a in args[3:]: self.ex(a)
            self.ex(args[2]); self.op('SFMT', bytes([len(args) - 3])); r = 1
        elif n in ('Z',) or n in FUNC:
            for a in args: self.ex(a)
            r = self.call_id(n, len(args))
        elif n == 'actor_2x_end':
            r = self.call_id('ZE', 0)
        else:
            raise SyntaxError('%s: unknown function %s' % (self.name, n))
        if want is None:
            if r: self.op('POPN', bytes([r]))
        elif want == 1 and r != 1:
            raise SyntaxError('%s: %s returns %d values' % (self.name, n, r))
        return r

    def boxexpr(self, e):  # push 4 values
        if e[0] == 'call':
            r = self.callexpr(e, want=4)
            if r != 4: raise SyntaxError('%s: not a box' % self.name)
            return
        p = self.path(e)
        if p:
            p = p.replace('->', '.')
            if p in BOXVARS:
                for f in 'xywh': self.op('LDV', bytes([VAR[p + '.' + f]]))
                return
            if p in self.boxes:
                for i in range(4): self.op('LD', bytes([self.boxes[p] + i]))
                return
        raise SyntaxError('%s: box expr %s' % (self.name, e))

    def storebox(self, name):
        if name not in self.boxes: self.boxes[name] = self.alloc(4)
        b = self.boxes[name]
        for i in (3, 2, 1, 0): self.op('ST', bytes([b + i]))

    def assign(self, e):
        _, op, left, right = e
        p = self.path(left)
        if p and p.replace('->', '.') in WRITABLE:
            p = p.replace('->', '.')
            if op != '=': raise SyntaxError('compound on var')
            self.ex(right); self.op('STV', bytes([VAR[p]])); return
        # C[1].x = value: a Key array field -> evaluated now into a temp, substituted into the keys
        if left[0] == 'mem' and left[1][0] == 'idx' and self.path(left[1][1]) in self.keyarrays and op == '=':
            arr = self.keyarrays[self.path(left[1][1])]; ri = self.const(left[1][2])
            fi = {'t': 0, 'x': 1, 'po': 2, 'lift': 3, 'hop': 4}[left[2]]
            r = self.alloc(1)
            if right[0] == 'assign': self.assign(right); right = right[3]
            self.ex(right); self.op('ST', bytes([r]))
            row = arr[1][ri][1]
            while len(row) < 5: row.append(('num', 0))
            row[fi] = ('reg', r); return
        if p in self.boxes and op == '=':
            self.boxexpr(right); self.storebox(p); return
        if left[0] == 'idx':
            an = self.path(left[1]); ci = self.const(left[2])
            if an in self.arrays and ci is not None: r = self.arrays[an][0] + ci
            else: raise SyntaxError('%s: assign to %s' % (self.name, left))
        elif p in self.regs: r = self.regs[p]
        else: raise SyntaxError('%s: assign to unknown %s' % (self.name, p))
        if op == '=': self.ex(right)
        else:
            self.op('LD', bytes([r])); self.ex(right)
            self.op({'+=': 'ADD', '-=': 'SUB', '*=': 'MUL', '/=': 'DIV', '%=': 'MOD', '&=': 'AND', '|=': 'OR'}[op])
        self.op('ST', bytes([r]))

    # --- statements
    def stmt(self, s):
        k = s[0]
        if k == 'block':
            for x in s[1]: self.stmt(x)
        elif k == 'expr':
            e = s[1]
            if e[0] == 'comma': self.stmt(('expr', e[1])); self.stmt(('expr', e[2])); return
            if e[0] == 'assign': self.assign(e)
            elif e[0] == 'call': self.callexpr(e, want=None)
            elif e[0] == 'cast' and e[1] == 'void': pass
            else: raise SyntaxError('%s: statement %s' % (self.name, e))
        elif k == 'decl':
            typ = s[1]
            for name, dims, init in s[2]:
                if typ == 'char' and dims and init is None:  # static char buf[N] (snprintf target)
                    self.sbufs.add(name); continue
                if typ == 'Key':
                    if init is None: raise SyntaxError('Key without init')
                    self.keyarrays[name] = init; continue
                if dims and init is not None and self.allconst(init):
                    dd = [self.const(d) if d is not None else None for d in dims]
                    vals = self.flatten(init)
                    if dd[0] is None: dd[0] = len(vals) // max(1, (dd[1] if len(dd) > 1 else 1))
                    self.consts[name] = (dd, vals); continue
                if dims:  # local int array
                    size = self.const(dims[0])
                    if size is None and init is not None: size = len(init[1])
                    base = self.alloc(size); self.arrays[name] = (base, size)
                    if init is not None:
                        for i, v in enumerate(init[1]): self.ex(v); self.op('ST', bytes([base + i]))
                    continue
                if typ == 'Box':
                    if init is not None: self.boxexpr(init); self.storebox(name)
                    else: self.boxes[name] = self.alloc(4)
                    continue
                r = self.reg(name)
                if init is not None:
                    self.ex(init)
                    if typ == 'int8_t': self.op('CAST8')
                    if typ == 'uint8_t': self.op('CASTU8')
                    if typ == 'bool': self.op('BOOL')
                    self.op('ST', bytes([r]))
        elif k == 'if':
            c = self.const(s[1])
            js = self.jfalse(s[1]); self.stmt(s[2])
            if s[3] is not None:
                j2 = self.jump('JMP')
                for j in js: self.patch(j)
                self.stmt(s[3]); self.patch(j2)
            else:
                for j in js: self.patch(j)
        elif k == 'for':
            init, cond, step, body = s[1:]
            self.stmt(init)
            top = self.here(); self.ex(cond); jend = self.jump('JZ')
            self.loops.append([]); self.stmt(body)
            for at in self.loops.pop(): self.patch(at)
            self.stmt(('expr', step)); self.jump('JMP', top); self.patch(jend)
        elif k == 'continue':
            self.loops[-1].append(self.jump('JMP'))
        elif k == 'switch':
            r = self.alloc(1); self.ex(s[1]); self.op('ST', bytes([r]))
            ends = []
            for v, body in s[2]:
                if v is None: self.stmt(('block', body)); continue
                self.op('LD', bytes([r])); self.ex(v); self.op('EQ'); j = self.jump('JZ')
                self.stmt(('block', body)); ends.append(self.jump('JMP')); self.patch(j)
            for at in ends: self.patch(at)
        elif k == 'return':
            self.op('END')
        else: raise SyntaxError(k)

    def allconst(self, init):
        if init[0] == 'list': return all(self.allconst(x) for x in init[1])
        return init[0] == 'str' or self.const(init) is not None
    def flatten(self, init):
        if init[0] == 'list':
            out = []
            for x in init[1]: out += self.flatten(x)
            return out
        return [('str', init[1])] if init[0] == 'str' else [self.const(init)]

    def finish(self):
        self.op('END')
        sbase = len(self.code)
        offs = {}
        blob = bytearray()
        for s in self.strings:
            offs[s] = sbase + len(blob); blob += s.encode('latin-1') + b'\0'
        for at, s in getattr(self, 'strfix', []): struct.pack_into('<H', self.code, at, offs[s])
        out = bytes(self.code) + bytes(blob)
        if self.nreg > 64: raise SyntaxError('%s: %d registers' % (self.name, self.nreg))
        return out

def compile_fn(name, body, defines):
    for short in (True, False):
        g = Gen(name, defines); g.keyarrays = {}; g.short = short
        try:
            g.stmt(body)
            return g.finish()
        except LongJump:
            continue

def main():
    src = open(SRC, encoding='utf-8').read()
    for m in re.finditer(r'#define (C_\w+) HX\(0x([0-9A-Fa-f]+)\)', src): COLORS[m.group(1)] = HX(int(m.group(2), 16))
    cat = re.findall(r'^STORY\((\w+),\s*(\d+),\s*(\d+),\s*(\w+),\s*([^)]*)\)', src, re.M)
    fns = {}
    for m in re.finditer(r'^static void st_(\w+)\(void\) \{', src, re.M):
        start = m.end() - 1; depth = 0
        for i in range(start, len(src)):
            if src[i] == '{': depth += 1
            elif src[i] == '}':
                depth -= 1
                if depth == 0: fns[m.group(1)] = src[start:i + 1]; break
    entries, scripts, report = [], bytearray(), []
    # lint: text box lines must fit Round 2 (13 chars; %d counts as 2)
    for m in re.finditer(r'(?:say\(|snprintf\([^"]*)"([^"]*)"', src):
        for line in m.group(1).split('|'):
            n = len(line.replace('%d', '00'))
            if n > 13: raise SystemExit('line too long for Round 2 (%d > 13): "%s"' % (n, line))
    hdr_size = 4 + 20 * len(cat)
    for name, amin, amax, kind, flags in cat:
        try:
            code = compile_fn(name, Parser(lex(fns[name])).block(), {})
        except (SyntaxError, KeyError) as err:
            raise SystemExit('%s: %s' % (name, err))
        if len(code) > MAXLEN: raise SystemExit('%s: %d bytes > %d' % (name, len(code), MAXLEN))
        fl = 0
        for part in flags.split('|'):
            part = part.strip()
            if part and part != '0': fl |= CONST[part]
        entries.append((int(amin) | int(amax) << 8, CONST[kind], fl, hdr_size + len(scripts), len(code)))
        scripts += code
        report.append('%-14s %3s-%-3s %-5s %4d B' % (name, amin, amax, kind, len(code)))
    blob = bytearray(b'S\x01' + struct.pack('<H', len(cat)))
    for e in entries: blob += struct.pack('<IIIIHH', *e, 0)
    blob += scripts
    open(os.path.join(ROOT, 'resources/data/stories.bin'), 'wb').write(blob)
    with open(os.path.join(ROOT, 'src/c/story_ids.h'), 'w') as f:
        f.write('// GENERATED by tools/story/stc.py from tools/story/stories.c. Do not edit.\n#pragma once\n')
        f.write('#define STORY_COUNT %d\n#define STORIES_SIZE %d\n' % (len(cat), len(blob)))
        for i, c in enumerate(cat): f.write('#define SID_%s %d\n' % (c[0].upper(), i))
        f.write('#define STORY_NAME_LIST %s\n' % ', '.join('"%s"' % c[0] for c in cat))
    with open(os.path.join(ROOT, 'src/c/story_vm.h'), 'w') as f:
        f.write('// GENERATED by tools/story/stc.py: the bytecode contract between the compiler and story.c. Do not edit.\n#pragma once\n')
        f.write('enum { %s };\n' % ', '.join('OP_%s' % n for n in OPS))
        f.write('#define OP_FAST %d  // OP_FAST + k = CALL FAST[k]\n' % len(OPS))
        f.write('enum { %s, V_COUNT };\n' % ', '.join('V_%s' % n.replace('.', '_') for n in VARS))
        f.write('enum { %s, F_COUNT };\n' % ', '.join('F_%s' % n for n, a, r in FUNCS))
        f.write('static const uint8_t F_ARGC[F_COUNT] = {%s};\n' % ','.join(str(a) for n, a, r in FUNCS))
        f.write('static const uint8_t F_FAST[%d] = {%s};\n' % (len(FAST), ','.join('F_' + n for n in FAST)))
    print('\n'.join(report))
    print('stories: %d, blob %d bytes' % (len(cat), len(blob)))

if __name__ == '__main__':
    main()
