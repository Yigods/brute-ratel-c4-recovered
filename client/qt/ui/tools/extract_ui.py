#!/usr/bin/env python3
"""Helper to reconstruct Qt5 uic-style ui_*.h headers from commander_dec.json.

The decompiler output is Hex-Rays-like C pseudocode.  This script parses the
subset emitted by uic for Ui_<Class>::setupUi / retranslateUi and renders a
self-contained header with inline setupUi/retranslateUi functions.

It is deliberately conservative: constructs it does not understand are logged
as warnings and skipped (or emitted as comments), never invented.
"""
import json
import re
import sys
from dataclasses import dataclass, field

DEC = '/Users/yigod/brc4/recovered/client/decomp/commander_dec.json'

WIDGET_BASES = {
    'QDialog', 'QWidget', 'QMainWindow', 'QDialogButtonBox', 'QLabel',
    'QLineEdit', 'QPushButton', 'QComboBox', 'QTextEdit', 'QPlainTextEdit',
    'QGroupBox', 'QGridLayout', 'QHBoxLayout', 'QVBoxLayout', 'QFormLayout',
    'QSplitter', 'QTreeWidget', 'QTableWidget', 'QListWidget', 'QCheckBox',
    'QRadioButton', 'QButtonGroup', 'QFrame', 'QTabWidget', 'QToolButton',
    'QSpinBox', 'QTextBrowser', 'QScrollArea', 'QSlider', 'QListView',
    'QDockWidget', 'QStatusBar', 'QAction', 'QTableWidgetItem',
    'QTreeWidgetItem', 'QListWidgetItem',
}

POLICY_NAMES = {
    0: 'Fixed', 1: 'Minimum', 3: 'MinimumExpanding', 4: 'Maximum',
    5: 'Preferred', 7: 'Expanding', 13: 'Ignored',
}


@dataclass
class StrVal:
    kind: str            # 'lit', 'trans', 'empty'
    text: str = ''
    context: str = ''


@dataclass
class Obj:
    id: int
    type: str
    member_idx: int = None
    name: str = ''
    parent: object = None      # 'form' or Obj
    create_order: int = 0
    is_layout: bool = False
    spacer: object = None


def decode_c_string(lit):
    """lit includes the surrounding double quotes."""
    s = lit[1:-1]
    out = []
    i = 0
    while i < len(s):
        c = s[i]
        if c != '\\':
            out.append(c)
            i += 1
            continue
        i += 1
        if i >= len(s):
            break
        e = s[i]
        i += 1
        mapping = {'n': '\n', 'r': '\r', 't': '\t', '\\': '\\', '"': '"',
                   "'": "'", 'a': '\a', 'b': '\b', 'f': '\f', 'v': '\v',
                   '?': '?', '0': '\0'}
        if e in mapping:
            out.append(mapping[e])
        elif e == 'x':
            m = re.match(r'[0-9A-Fa-f]{1,2}', s[i:])
            if m:
                out.append(chr(int(m.group(0), 16)))
                i += len(m.group(0))
        elif e in '1234567':
            m = re.match(r'[0-7]{1,3}', e + s[i:])
            if m:
                out.append(chr(int(m.group(0), 8)))
                i += len(m.group(0)) - 1
        elif e == '\n':
            pass
        else:
            out.append(e)
    return ''.join(out)


def extract_string_expr(expr):
    """Decode C string literal(s) in an argument expression, or return None."""
    expr = expr.strip()
    # collect all quoted strings in expression (supports adjacent concatenation)
    parts = []
    i = 0
    n = len(expr)
    while i < n:
        if expr[i] == '"':
            j = i + 1
            esc = False
            while j < n:
                ch = expr[j]
                if esc:
                    esc = False
                elif ch == '\\':
                    esc = True
                elif ch == '"':
                    break
                j += 1
            parts.append(decode_c_string(expr[i:j + 1]))
            i = j + 1
        else:
            i += 1
    if parts:
        return ''.join(parts)
    return None


def split_args(s):
    args = []
    cur = []
    depth = 0
    i = 0
    n = len(s)
    in_str = False
    esc = False
    while i < n:
        c = s[i]
        if in_str:
            cur.append(c)
            if esc:
                esc = False
            elif c == '\\':
                esc = True
            elif c == '"':
                in_str = False
            i += 1
            continue
        if c == '"':
            in_str = True
            cur.append(c)
        elif c in '([{':
            depth += 1
            cur.append(c)
        elif c in ')]}':
            depth -= 1
            cur.append(c)
        elif c == ',' and depth == 0:
            args.append(''.join(cur).strip())
            cur = []
        else:
            cur.append(c)
        i += 1
    if cur or args:
        args.append(''.join(cur).strip())
    return args


def split_statements(body):
    stmts = []
    cur = []
    i = 0
    n = len(body)
    in_str = False
    esc = False
    paren = 0
    while i < n:
        c = body[i]
        if in_str:
            cur.append(c)
            if esc:
                esc = False
            elif c == '\\':
                esc = True
            elif c == '"':
                in_str = False
            i += 1
            continue
        if c == '/' and i + 1 < n and body[i + 1] == '/':
            j = body.find('\n', i)
            i = n if j < 0 else j + 1
            continue
        if c == '/' and i + 1 < n and body[i + 1] == '*':
            j = body.find('*/', i + 2)
            i = n if j < 0 else j + 2
            continue
        if c == '"':
            in_str = True
            cur.append(c)
            i += 1
            continue
        if c in '{}':
            s = ''.join(cur).strip()
            if s:
                stmts.append(s)
            cur = []
            i += 1
            continue
        if c == ';' and paren == 0:
            s = ''.join(cur).strip()
            if s:
                stmts.append(s)
            cur = []
            i += 1
            continue
        if c == '(':
            paren += 1
        elif c == ')':
            paren = max(0, paren - 1)
        cur.append(c)
        i += 1
    s = ''.join(cur).strip()
    if s:
        stmts.append(s)
    return stmts


def strip_var(expr):
    expr = expr.strip()
    m = re.match(r'^\(\s*[A-Za-z_][A-Za-z0-9_\s:]*\*+\s*\)\s*([A-Za-z_]\w*)$', expr)
    if m:
        return m.group(1)
    if re.match(r'^[A-Za-z_]\w*$', expr):
        return expr
    return None


def extract_temp_dest(expr):
    expr = expr.strip()
    m = re.search(r'(?:&|\*\)|\*\s*\))+\s*\(?\s*([A-Za-z_]\w*)\s*\)?$', expr)
    if m:
        return m.group(1)
    return None


def c_escape(s):
    out = []
    for ch in s:
        o = ord(ch)
        if ch == '\\':
            out.append('\\\\')
        elif ch == '"':
            out.append('\\"')
        elif ch == '\n':
            out.append('\\n')
        elif ch == '\r':
            out.append('\\r')
        elif ch == '\t':
            out.append('\\t')
        elif o < 0x20 or o == 0x7f:
            out.append('\\x%02x' % o)
        else:
            out.append(ch)
    return '"' + ''.join(out) + '"'


def strip_casts(expr):
    s = expr.strip()
    while True:
        m = re.match(r'^\(\s*(?:(?:unsigned|signed|const)\s+)*(?:__int64|__int32|__int16|__int8|int|long|short|char|void|[A-Za-z_]\w*)(?:\s*\*+)?\s*\)\s*', s)
        if not m:
            break
        # avoid stripping parenthesised expressions like (v1 + 2)
        inner = s[1:m.end() - 1].strip()
        if not re.fullmatch(r'(?:(?:unsigned|signed|const)\s+)*(?:__int64|__int32|__int16|__int8|int|long|short|char|void|[A-Za-z_]\w*)(?:\s*\*+)?', inner):
            break
        s = s[m.end():].strip()
    return s


class UIParser:
    def __init__(self, ui_class, funcs, log):
        self.ui_class = ui_class
        self.short = ui_class[3:] if ui_class.startswith('Ui_') else ui_class
        self.funcs = funcs
        self.log = log
        self.base = 'QDialog'
        self.form_name = ''
        self.objects = []
        self.member_to_obj = {}
        self.var_to_obj = {}
        self.this_aliases = {'this'}
        self.str_tmp = {}
        self.icon_files = {}
        self.font_props = {}
        self.font_vars = {}
        self.qvariant_str = {}
        self.last_const = {}
        self.int_vars = {}
        self.sp_vars = {}
        self.header_item_vars = {}
        self.item_meta = {}
        self.spacer_data = {}
        self.vert_header_vars = {}
        self.doc_vars = {}
        self.tabidx_vars = {}
        self.actions = []          # setupUi actions
        self.retrans_actions = []  # explicit retranslateUi actions
        self.inline_text_actions = []
        self.pending_new = {}
        self.last_font_tmp = None
        self.last_spacer_obj = None
        self.pending_member_assign = {}
        self.order = 0

    def obj_from_var(self, var):
        return self.var_to_obj.get(var)

    def parse_member(self, expr):
        if expr is None:
            return None
        s = expr.strip()
        # *(Type *)this  -> member 0
        m = re.match(r'^\*\(\s*[A-Za-z_][A-Za-z0-9_\s]*\*+\s*\)\s*(this|[A-Za-z_]\w*)$', s)
        if m and m.group(1) in self.this_aliases:
            return 0
        # *((Type *)this + N) or *((Type *)vNN + N)
        m = re.match(r'^\*\(\s*\(\s*[A-Za-z_][A-Za-z0-9_\s:]*\*+\s*\)\s*([A-Za-z_]\w*)\s*\+\s*(\d+)\s*\)$', s)
        if m and m.group(1) in self.this_aliases:
            return int(m.group(2))
        # *(this + N)
        m = re.match(r'^\*\(\s*([A-Za-z_]\w*)\s*\+\s*(\d+)\s*\)$', s)
        if m and m.group(1) in self.this_aliases:
            return int(m.group(2))
        # *this / *(this) / *alias
        m = re.match(r'^\*\s*(?:\()?\s*([A-Za-z_]\w*)\s*(?:\))?$', s)
        if m and m.group(1) in self.this_aliases:
            return 0
        return None

    def resolve_target(self, expr):
        expr = expr.strip()
        if expr == 'a2':
            return 'form'
        idx = self.parse_member(expr)
        if idx is not None:
            return self.member_to_obj.get(idx)
        var = strip_var(expr)
        if var is not None:
            o = self.var_to_obj.get(var)
            if o is not None:
                return o
            return None
        return None

    def resolve_str(self, expr):
        if expr is None:
            return None
        expr = expr.strip()
        # direct string literal
        lit = extract_string_expr(expr)
        if lit is not None:
            return StrVal('lit', lit)
        # (const QString *)&var  / (QString *)var / &var / var
        m = re.search(r'&\s*([A-Za-z_]\w*)\s*$', expr)
        if m:
            return self.str_tmp.get(m.group(1))
        m = re.search(r'\(\s*const\s+QString\s*\*\s*\)\s*([A-Za-z_]\w*)\s*$', expr)
        if m:
            return self.str_tmp.get(m.group(1))
        m = re.search(r'\(\s*QString\s*\*\s*\)\s*&?\s*([A-Za-z_]\w*)(?:\[\d+\])?\s*$', expr)
        if m:
            return self.str_tmp.get(m.group(1))
        var = strip_var(expr)
        if var:
            return self.str_tmp.get(var)
        m = re.search(r'(v\d+|vars\d+)(?:\[\d+\])?\s*$', expr)
        if m:
            return self.str_tmp.get(m.group(1))
        return None

    def new_obj(self, typ, var=None, parent=None):
        obj = Obj(len(self.objects), typ, parent=parent)
        obj.is_layout = typ.endswith('Layout')
        self.objects.append(obj)
        if var:
            self.var_to_obj[var] = obj
        return obj

    def add_action(self, kind, **kw):
        kw['kind'] = kind
        kw['order'] = self.order
        self.order += 1
        self.actions.append(kw)

    def add_text_action(self, target_list, target, setter, strval, header=None):
        if strval is None:
            self.log.append(f'warning: unknown text for {setter}')
            return
        if header is not None:
            action = {'kind': 'header_text', 'target': target, 'setter': setter,
                      'str': strval, 'header': header, 'order': self.order}
        else:
            action = {'kind': 'text', 'target': target, 'setter': setter,
                      'str': strval, 'order': self.order}
        self.order += 1
        target_list.append(action)

    def eval_int_expr(self, expr):
        s = expr.strip()
        s = re.sub(r'\(\s*(?:unsigned\s+|signed\s+)?(?:int|long|short|char|Q[A-Za-z0-9_]+)\s*\)', ' ', s)
        # replace balanced QWidget::sizePolicy(...) calls with 0
        token = 'QWidget::sizePolicy('
        while token in s:
            i = s.find(token)
            j = i + len(token)
            depth = 1
            while j < len(s) and depth:
                if s[j] == '(':
                    depth += 1
                elif s[j] == ')':
                    depth -= 1
                j += 1
            s = s[:i] + '0' + s[j:]
        s = re.sub(r'&(?:(?:unk|stru|dword)_)?([0-9A-Fa-f]+)', lambda m: str(int(m.group(1), 16)), s)
        s = re.sub(r'0x([0-9A-Fa-f]+)[uUlL]*', lambda m: str(int(m.group(1), 16)), s)
        # replace identifiers
        def repl(m):
            name = m.group(0)
            if name in self.sp_vars:
                return str(self.sp_vars[name])
            if name in self.int_vars:
                return str(self.int_vars[name])
            if name in ('LODWORD', 'HIDWORD'):
                return name
            return '0'
        s = re.sub(r'\b[A-Za-z_]\w*\b', repl, s)
        # remove LODWORD/HIDWORD wrappers if any
        s = re.sub(r'(?:LODWORD|HIDWORD)\(([^()]*)\)', r'\1', s)
        try:
            return int(eval(s, {'__builtins__': {}}, {})) & 0xffffffff
        except Exception:
            return None

    def eval_bool(self, expr):
        s = expr.strip()
        if s == 'true':
            return True
        if s == 'false':
            return False
        v = self.eval_int_expr(s)
        return bool(v)

    def parse(self):
        setup = self.funcs.get('setupUi')
        retrans = self.funcs.get('retranslateUi')
        if not setup:
            raise RuntimeError('no setupUi')
        # determine base type from function signature
        m = re.search(r'Ui_\w+::setupUi\s*\([^,]*,\s*([A-Za-z_]\w*)\s*\*', setup['c'].split('{', 1)[0])
        if m:
            self.base = m.group(1)
        self.parse_function(setup, is_retrans=False)
        if retrans:
            self.parse_function(retrans, is_retrans=True)
        # finalize names for members
        self.assign_names()
        return self

    def assign_names(self):
        used = {}
        for obj in self.objects:
            if obj.member_idx is None:
                continue
            name = obj.name
            if not name:
                # conservative fallback name
                if obj.type == 'QSpacerItem':
                    base = 'spacerItem_' + str(obj.member_idx)
                else:
                    base = obj.type[0].lower() + obj.type[1:] + '_' + str(obj.member_idx)
                name = base
                self.log.append(f'warning: member {obj.member_idx} ({obj.type}) had no objectName, using {name}')
            if name in used and used[name] is not obj:
                name = f'{name}_{obj.member_idx}'
                self.log.append(f'warning: duplicate objectName, renamed member {obj.member_idx} to {name}')
            obj.name = name
            used[name] = obj

    def parse_function(self, func, is_retrans):
        code = func['c']
        # body between first { and last }
        b0 = code.find('{')
        b1 = code.rfind('}')
        if b0 < 0 or b1 < 0:
            return
        body = code[b0 + 1:b1]
        # local declarations
        decl_types = {}
        for line in body.splitlines():
            m = re.match(r'^\s*([A-Za-z_][A-Za-z0-9_]*)\s*\*\s*(v\d+)\s*;', line)
            if m:
                decl_types[m.group(2)] = m.group(1)
        stmts = split_statements(body)
        for stmt in stmts:
            self.handle_stmt(stmt, is_retrans, decl_types)

    def handle_stmt(self, stmt, is_retrans, decl_types):
        s = stmt.strip()
        if not s:
            return
        # skip declarations / unrelated
        if s.startswith('if ') or s.startswith('if(') or s.startswith('else') or s.startswith('while'):
            return
        if any(x in s for x in ['__sync', '__readfsqword', 'QArrayData::deallocate', 'return ']):
            return
        if re.match(r'^(unsigned|signed|int|char|__int64|_BYTE|Q[A-Za-z0-9_]+)\b', s) and ('::' not in s) and '=' not in s and '(' not in s:
            return
        if s.startswith(('unsigned ', 'signed ', 'int ', 'QString::~', 'QIcon::~',
                         'QFont::~', 'QVariant::~', 'QMetaObject::Connection::~',
                         'QObject::objectName(', '`')):
            return
        # specific handling that needs checking before generic skip
        if s.startswith('QMetaObject::connectSlotsByName('):
            m = re.search(r'connectSlotsByName\(\s*(\w+)', s)
            if m and m.group(1) == 'a2':
                self.add_action('connectSlots')
            return
        # declaration statements like "QObject *v75;" or "... // rbx" are already split
        if re.match(r'^(?:const\s+)?[A-Za-z_][\w:]*\s*\*\s*v\d+$', s):
            return
        if re.match(r'^(?:unsigned|signed|int|char|__int64|_BYTE|Q\w+)\s+v\d+(\[\d+\])?$', s):
            return

        # indirect virtual calls (spacer addItem in QBoxLayout, verticalHeader hide)
        if '(*(void (__fastcall **)' in s and ' + 112' in s:
            m = re.search(r'\)\((v\d+)\);?\s*$', s)
            if m:
                layout = self.resolve_target(m.group(1))
                spacer = getattr(self, 'last_spacer_obj', None)
                if layout is not None and spacer is not None:
                    self.add_action('boxAddItem', layout=layout, widget=spacer)
                else:
                    self.log.append(f'warning: unresolved indirect spacer addItem: {s[:120]}')
            return
        if '(*(void (__fastcall **)' in s and ' + 104' in s:
            m = re.search(r'\)\((v\d+),\s*(\d+)\);?\s*$', s)
            if m:
                var, val = m.group(1), self.eval_int_expr(m.group(2))
                if var in self.vert_header_vars:
                    tgt = self.vert_header_vars[var]
                    self.add_action('headerVisible', target=tgt, visible=bool(val))
                else:
                    self.log.append(f'warning: unresolved indirect header call: {s[:120]}')
            return

        # QSpacerItem pseudo-construction: *vNN = (char *)&`vtable for'QSpacerItem + 16
        if 'QSpacerItem' in s and '=' in s and s.lstrip().startswith('*'):
            lhs = s.split('=', 1)[0]
            vm = re.search(r'\b(v\d+)\b', lhs)
            var = vm.group(1) if vm else None
            if not var:
                return
            data = self.spacer_data.setdefault(var, {})
            obj = self.var_to_obj.get(var)
            if obj is None:
                obj = self.new_obj('QSpacerItem', var=var, parent='null')
                obj.spacer = data
                self.pending_new.pop(var, None)
                pending_idx = self.pending_member_assign.pop(var, None)
                if pending_idx is not None:
                    obj.member_idx = pending_idx
                    self.member_to_obj[pending_idx] = obj
                    self.last_spacer_obj = obj
                self.add_action('create', obj=obj)
            else:
                obj.spacer = data
            return
        # spacer size / policy qword fields vNN[1], vNN[2] or *((_QWORD *)vNN + 1) = ...
        m = re.match(r'^(\w+)\[(\d+)\]\s*=\s*(0x[0-9A-Fa-f]+|\d+)(?:LL|UL|U|L)?$', s)
        if not m:
            m = re.match(r'^\*\(\(\s*_?QWORD\s*\*\s*\)\s*(v\d+)\s*\+\s*(\d+)\)\s*=\s*(0x[0-9A-Fa-f]+|\d+)(?:LL|UL|U|L)?$', s)
        if m and m.group(1) in self.spacer_data:
            self.spacer_data[m.group(1)][int(m.group(2))] = int(m.group(3), 0)
            obj = self.var_to_obj.get(m.group(1))
            if obj is not None:
                obj.spacer = self.spacer_data[m.group(1)]
            return

        # LODWORD(v) = N
        m = re.match(r'^LODWORD\((\w+)\)\s*=\s*(.+)$', s)
        if m:
            val = self.eval_int_expr(m.group(2))
            if val is not None:
                self.int_vars[m.group(1)] = val
                self.sp_vars[m.group(1)] = val
            return
        # simple int assignment var = int / sizePolicy expr
        m = re.match(r'^(\w+)\s*=\s*(.+)$', s)
        if m and '==' not in m.group(2):
            pass  # handled in ordered branches below

        # QFont creation / properties
        if s.startswith('QFont::QFont('):
            args = split_args(s[s.find('(') + 1:s.rfind(')')])
            dest = extract_temp_dest(args[0]) if args else None
            if dest:
                self.font_props[dest] = {}
                self.last_font_tmp = dest
            return
        m = re.match(r'^QFont::set(PointSize|Weight|Family|Underline|Bold|Italic|StrikeOut)\((.*)\)$', s)
        if m:
            args = split_args(m.group(2))
            dest = extract_temp_dest(args[0])
            prop = m.group(1)
            if dest is None:
                return
            d = self.font_props.setdefault(dest, {})
            if prop == 'PointSize':
                d['pointSize'] = args[1]
            elif prop == 'Weight':
                d['weight'] = args[1]
            elif prop == 'Family':
                sv = self.resolve_str(args[1])
                d['family'] = sv
            else:
                d[prop.lower()] = args[1]
            return

        # QString temp / translate / variant
        if s.startswith('QString::fromUtf8_helper('):
            args = split_args(s[s.find('(') + 1:s.rfind(')')])
            dest = extract_temp_dest(args[0]) if args else None
            if not dest:
                return
            text = extract_string_expr(args[1]) if len(args) > 1 else None
            if text is None:
                # unk_16FC73 style empty string (len arg 0)
                if len(args) > 1 and ('unk_' in args[1] or 'shared_null' in args[1]):
                    text = ''
                else:
                    self.log.append(f'warning: unresolved QString source: {s[:120]}')
                    return
            self.str_tmp[dest] = StrVal('lit', text) if text else StrVal('empty', '')
            return
        if s.startswith('QCoreApplication::translate('):
            args = split_args(s[s.find('(') + 1:s.rfind(')')])
            dest = extract_temp_dest(args[0]) if args else None
            if not dest:
                return
            ctx = extract_string_expr(args[1]) if len(args) > 1 else ''
            text = extract_string_expr(args[2]) if len(args) > 2 else ''
            self.str_tmp[dest] = StrVal('trans', text or '', ctx or '')
            return
        if s.startswith('QVariant::QVariant('):
            args = split_args(s[s.find('(') + 1:s.rfind(')')])
            dest = extract_temp_dest(args[0]) if args else None
            sv = self.resolve_str(args[1]) if len(args) > 1 else None
            if dest and sv is not None:
                self.qvariant_str[dest] = sv
            return
        # icon creation
        if s.startswith('QIcon::QIcon('):
            args = split_args(s[s.find('(') + 1:s.rfind(')')])
            dest = extract_temp_dest(args[0]) if args else None
            if dest:
                self.icon_files.setdefault(dest, '')
            return
        if s.startswith('QIcon::addFile('):
            args = split_args(s[s.find('(') + 1:s.rfind(')')])
            icon_dest = None
            if args:
                icon_dest = extract_temp_dest(args[0]) or strip_var(args[0])
            sv = self.resolve_str(args[1]) if len(args) > 1 else None
            if icon_dest and sv is not None:
                self.icon_files[icon_dest] = sv.text
            return

        # shared_null assignment
        m = re.match(r'^(\w+)(?:\[\d+\])?\s*=\s*\(?\s*QArrayData\s*\*?\s*\)?\s*&?\s*QArrayData::shared_null$', s)
        if m:
            self.str_tmp[m.group(1)] = StrVal('empty', '')
            return
        # hex constant assignment
        m = re.match(r'^(\w+)(?:\[\d+\])?\s*=\s*(?:\([^)]*\)\s*)?(-?0x[0-9A-Fa-f]+|-?\d+)(?:LL|UL|U|L)?$', s)
        if m:
            val = int(m.group(2), 0) & 0xffffffffffffffff
            self.last_const[m.group(1)] = val
            self.int_vars[m.group(1)] = val
            return
        # sizePolicy computation assignment
        if 'QWidget::sizePolicy' in s and re.match(r'^\w+\s*=', s):
            m = re.match(r'^(\w+)\s*=\s*(.+)$', s)
            if m:
                val = self.eval_int_expr(m.group(2))
                if val is not None:
                    self.sp_vars[m.group(1)] = val
            return
        # QTableView::verticalHeader(table)
        m = re.match(r'^(\w+)\s*=\s*QTableView::verticalHeader\((.*)\)$', s)
        if m:
            args = split_args(m.group(2))
            tgt = self.resolve_target(args[0]) if args else None
            if tgt is not None:
                self.vert_header_vars[m.group(1)] = tgt
            return
        # QPlainTextEdit/QTextEdit::document(edit)
        m = re.match(r'^(\w+)\s*=\s*(?:QPlainTextEdit|QTextEdit)::document\((.*)\)$', s)
        if m:
            args = split_args(m.group(2))
            tgt = self.resolve_target(args[0]) if args else None
            if tgt is not None:
                self.doc_vars[m.group(1)] = tgt
            return
        # QTabWidget::indexOf(tab, page)
        m = re.match(r'^(\w+)\s*=\s*QTabWidget::indexOf\((.*)\)$', s)
        if m:
            args = split_args(m.group(2))
            if len(args) >= 2:
                tab = self.resolve_target(args[0])
                page = self.resolve_target(args[1])
                if tab is not None and page is not None:
                    self.tabidx_vars[m.group(1)] = (tab, page)
            return
        # header item local alias assignments
        m = re.match(r'^(\w+)\s*=\s*QTableWidget::horizontalHeaderItem\((.*)\)$', s)
        if m:
            args = split_args(m.group(2))
            tgt = self.resolve_target(args[0])
            col = self.eval_int_expr(args[1]) if len(args) > 1 else 0
            if tgt is not None:
                self.header_item_vars[m.group(1)] = ('table', tgt, col)
            return
        m = re.match(r'^(\w+)\s*=\s*QTreeWidget::headerItem\((.*)\)$', s)
        if m:
            args = split_args(m.group(1) if False else m.group(2))
            tgt = self.resolve_target(args[0]) if args else None
            if tgt is not None:
                self.header_item_vars[m.group(1)] = ('tree', tgt, 0)
            return

        # indirect virtual call for header item text
        m = re.match(r'^(v\d+)\((v\d+),\s*(.*)\)$', s)
        if m and m.group(2) in self.header_item_vars:
            hinv = self.header_item_vars[m.group(2)]
            args = split_args(m.group(3))
            # last arg is QVariant temp
            qvar = args[-1]
            sv = self.qvariant_str.get(strip_var(qvar) or qvar)
            if sv is not None:
                kind, tgt, col = hinv
                self.add_text_action(self.retrans_actions if is_retrans else self.inline_text_actions,
                                     tgt, 'setText', sv, header=(kind, col))
            return

        # operator new assignment
        m = re.match(r'^(\w+)\s*=\s*(?:\(\s*([A-Za-z_]\w*)\s*\*+\s*\)\s*)?operator new\(', s)
        if m:
            var = m.group(1)
            typ = m.group(2)
            if typ and typ.startswith('Q'):
                self.pending_new[var] = typ
            else:
                self.pending_new[var] = None
            return
        # this alias
        m = re.match(r'^(\w+)\s*=\s*(?:\(\s*Ui_\w+\s*\*\s*\)\s*)?this$', s)
        if m:
            self.this_aliases.add(m.group(1))
            return
        # constructor call
        m = re.match(r'^([A-Za-z_]\w*)::\1\s*\((.*)\)$', s)
        if m:
            typ = m.group(1)
            if typ in ('QString', 'QIcon', 'QFont', 'QVariant', 'QObject'):
                # QObject constructor not a widget; skip
                return
            args = split_args(m.group(2))
            if not args:
                return
            var = strip_var(args[0])
            if not var:
                return
            if typ in ('QTableWidgetItem', 'QTreeWidgetItem', 'QListWidgetItem'):
                # temporary item; remember type only
                self.var_to_obj.pop(var, None)
                self.pending_new.pop(var, None)
                if typ == 'QTableWidgetItem':
                    self.item_meta[var] = {}
                else:
                    self.log.append(f'info: temporary {typ} {var} (used for header/item data)')
                return
            if len(args) <= 1:
                parent = 'null'
            else:
                parg = args[1].strip()
                if parg in ('0', 'nullptr', '0LL', '0L', '(QWidget *)0'):
                    parent = 'null'
                else:
                    parent = self.resolve_target(parg)
                    if parent is None:
                        parent = 'null'
                        self.log.append(f'warning: unresolved parent {parg} for {typ} {var}, using no parent')
            obj = self.var_to_obj.get(var)
            if obj is None:
                obj = self.new_obj(typ, var=var, parent=parent)
            else:
                obj.type = typ
                obj.parent = parent
            self.pending_new.pop(var, None)
            self.add_action('create', obj=obj)
            return

        # member assignment with cast RHS: <memberExpr> = (Type *)var
        m = re.match(r'^(.*?)\s*=\s*\(\s*[A-Za-z_][A-Za-z0-9_\s]*\*+\s*\)\s*(\w+)$', s)
        if m:
            idx = self.parse_member(m.group(1))
            rhs = m.group(2)
            if idx is not None:
                obj = self.var_to_obj.get(rhs)
                if obj is not None:
                    obj.member_idx = idx
                    self.member_to_obj[idx] = obj
                else:
                    self.pending_member_assign[rhs] = idx
                    self.log.append(f'warning: cast member {idx} assigned unknown {rhs} (pending): {s[:100]}')
                return
        # local alias of a member expression: vNN = (Type *)*(this + N) etc.
        m = re.match(r'^(\w+)\s*=\s*(.+)$', s)
        if m and '(' in m.group(2) and not m.group(2).startswith(('QWidget::', 'QFont::', 'QObject::', 'QString::')):
            rhs_clean = strip_casts(m.group(2))
            idx_alias = self.parse_member(rhs_clean)
            if idx_alias is not None:
                if idx_alias in self.member_to_obj:
                    self.var_to_obj[m.group(1)] = self.member_to_obj[idx_alias]
                return
        # member assignment: <memberExpr> = var
        m = re.match(r'^(.*?)\s*=\s*(\w+)$', s)
        if m:
            lhs, rhs = m.group(1).strip(), m.group(2)
            idx = self.parse_member(lhs)
            if idx is not None:
                obj = self.var_to_obj.get(rhs)
                if obj is None and rhs in self.spacer_data:
                    obj = self.new_obj('QSpacerItem', var=rhs, parent='null')
                    obj.spacer = self.spacer_data[rhs]
                    self.add_action('create', obj=obj)
                    self.pending_new.pop(rhs, None)
                if obj is None and rhs in self.pending_new:
                    typ = self.pending_new.get(rhs)
                    if typ:
                        obj = self.new_obj(typ, var=rhs)
                if obj is not None:
                    if obj.member_idx is not None and self.member_to_obj.get(obj.member_idx) is obj:
                        pass
                    obj.member_idx = idx
                    self.member_to_obj[idx] = obj
                    if obj.type == 'QSpacerItem':
                        self.last_spacer_obj = obj
                else:
                    if rhs in self.pending_new:
                        self.pending_member_assign[rhs] = idx
                    else:
                        self.log.append(f'warning: member {idx} assigned unknown {rhs}: {s[:100]}')
                        self.pending_member_assign[rhs] = idx
                return
            # local alias to member expr
            idx2 = self.parse_member(rhs)
            if idx2 is not None and idx2 in self.member_to_obj:
                self.var_to_obj[lhs] = self.member_to_obj[idx2]
                return
            # local copy of another var? ignore unless member
            return
        if re.match(r'^v\d+\s*=\s*v\d+\[\d+\]$', s):
            return

        # generic Qt method calls
        m = re.match(r'^(?:Q[A-Za-z0-9_]+|Ui_\w+)::([A-Za-z_]\w*)\s*\((.*)\)$', s, re.S)
        if not m:
            if s.startswith('v') and '(' in s:
                pass
            else:
                self.log.append(f'info: unhandled stmt: {s[:120]}')
            return
        meth = m.group(1)
        args = split_args(m.group(2))
        full = s[:s.find('(')]
        cls = full.rsplit('::', 1)[0]
        self.handle_call(cls, meth, args, is_retrans, s)

    def handle_call(self, cls, meth, args, is_retrans, raw):
        text_list = self.retrans_actions if is_retrans else self.inline_text_actions

        if cls == 'QObject' and meth == 'setObjectName':
            tgt = self.resolve_target(args[0])
            sv = self.resolve_str(args[1]) if len(args) > 1 else None
            if tgt == 'form':
                if sv and sv.text:
                    self.form_name = sv.text
            elif isinstance(tgt, Obj):
                if sv and sv.text:
                    tgt.name = sv.text
            return
        if cls == 'QObject' and meth == 'connect':
            # args: conn, sender, "sig", receiver, "slot", 0
            if len(args) < 5:
                return
            sender = self.resolve_target(args[1])
            sig = extract_string_expr(args[2]) or ''
            receiver = self.resolve_target(args[3])
            slot = extract_string_expr(args[4]) or ''
            if sig.startswith('2'):
                sig = sig[1:]
            if slot.startswith('1'):
                slot = slot[1:]
            if sender is not None and receiver is not None:
                self.add_action('connect', sender=sender, sig=sig,
                                receiver=receiver, slot=slot)
            else:
                self.log.append(f'warning: unresolved connect: {raw[:120]}')
            return
        if cls == 'QWidget' and meth == 'setWindowTitle':
            tgt = self.resolve_target(args[0])
            sv = self.resolve_str(args[1])
            self.add_text_action(text_list, tgt, 'setWindowTitle', sv)
            return
        if cls == 'QWidget' and meth == 'resize':
            tgt = self.resolve_target(args[0])
            arg = args[1]
            m = re.search(r'&?\s*(\w+)\s*$', arg)
            val = self.last_const.get(m.group(1)) if m else None
            if val is None:
                try:
                    val = int(arg, 0) & 0xffffffff
                except Exception:
                    val = None
            if tgt is not None and val is not None:
                self.add_action('resize', target=tgt, w=val & 0xffffffff, h=(val >> 32) & 0xffffffff)
            else:
                self.log.append(f'warning: unresolved resize {raw[:100]}')
            return
        if cls == 'QWidget' and meth == 'setFont':
            tgt = self.resolve_target(args[0])
            fvar = self.extract_ref_var(args[1])
            spec = self.font_props.get(fvar, {}) if fvar else {}
            if tgt is not None and fvar:
                self.add_action('setFont', target=tgt, spec=dict(spec))
            return
        if cls == 'QWidget' and meth == 'setStyleSheet':
            tgt = self.resolve_target(args[0])
            sv = self.resolve_str(args[1])
            if sv is not None and sv.text:
                self.add_action('setStyleSheet', target=tgt, text=sv.text)
            return
        if cls == 'QWidget' and meth == 'setWindowIcon':
            tgt = self.resolve_target(args[0])
            iv = self.extract_ref_var(args[1])
            path = self.icon_files.get(iv)
            if tgt is not None and path:
                self.add_action('setWindowIcon', target=tgt, path=path)
            return
        if cls == 'QAbstractButton' and meth == 'setIcon':
            tgt = self.resolve_target(args[0])
            iv = self.extract_ref_var(args[1])
            path = self.icon_files.get(iv)
            if tgt is not None and path:
                self.add_action('setIcon', target=tgt, path=path)
            return
        if cls == 'QWidget' and meth == 'setLayoutDirection':
            tgt = self.resolve_target(args[0])
            v = self.eval_int_expr(args[1])
            self.add_action('setLayoutDirection', target=tgt, value=v)
            return
        if cls == 'QWidget' and meth in ('setMaximumSize', 'setMinimumSize', 'setBaseSize'):
            tgt = self.resolve_target(args[0])
            w = self.eval_int_expr(args[1]) if len(args) > 1 else None
            h = self.eval_int_expr(args[2]) if len(args) > 2 else None
            self.add_action('call2', target=tgt, method=meth, a=w, b=h)
            return
        if cls == 'QWidget' and meth == 'setSizePolicy':
            tgt = self.resolve_target(args[0])
            val = self.eval_int_expr(args[1])
            if tgt is not None and val is not None:
                hp = (val >> 16) & 0xf
                vp = (val >> 20) & 0xf
                self.add_action('setSizePolicy', target=tgt, value=val, hp=hp, vp=vp)
            return
        if cls == 'QWidget' and meth == 'setFocusPolicy':
            tgt = self.resolve_target(args[0])
            v = self.eval_int_expr(args[1])
            self.add_action('call1', target=tgt, method=meth, arg=v)
            return
        if cls == 'QWidget' and meth == 'setTabOrder':
            a = self.resolve_target(args[0])
            b = self.resolve_target(args[1])
            if a is not None and b is not None:
                self.add_action('setTabOrder', a=a, b=b)
            return
        if cls == 'QWidget' and meth in ('setEnabled', 'setAutoFillBackground', 'setToolTip'):
            tgt = self.resolve_target(args[0])
            if meth == 'setToolTip':
                sv = self.resolve_str(args[1])
                self.add_text_action(text_list, tgt, 'setToolTip', sv)
            else:
                self.add_action('call1', target=tgt, method=meth, arg=self.eval_int_expr(args[1]))
            return

        # text setters on widgets
        text_setters = {
            ('QLabel', 'setText'): 'setText',
            ('QAbstractButton', 'setText'): 'setText',
            ('QGroupBox', 'setTitle'): 'setTitle',
            ('QLineEdit', 'setPlaceholderText'): 'setPlaceholderText',
            ('QLineEdit', 'setText'): 'setText',
            ('QTextEdit', 'setPlaceholderText'): 'setPlaceholderText',
            ('QTextEdit', 'setHtml'): 'setHtml',
            ('QPlainTextEdit', 'setPlaceholderText'): 'setPlaceholderText',
        }
        if (cls, meth) in text_setters:
            tgt = self.resolve_target(args[0])
            sv = self.resolve_str(args[1])
            self.add_text_action(text_list, tgt, text_setters[(cls, meth)], sv)
            return

        # boolean / enum properties
        if cls == 'QLabel' and meth == 'setWordWrap':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QGroupBox' and meth == 'setFlat':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QPushButton' and meth in ('setFlat', 'setDefault', 'setAutoDefault'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls in ('QTextEdit', 'QLineEdit', 'QPlainTextEdit') and meth in ('setReadOnly', 'setFrame'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]) if meth == 'setReadOnly' else self.eval_bool(args[1]))
            return
        if cls == 'QLineEdit' and meth == 'setEchoMode':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QFrame' and meth in ('setFrameShape', 'setFrameShadow', 'setLineWidth', 'setMidLineWidth'):
            self.add_action('frame', target=self.resolve_target(args[0]), method=meth,
                            value=self.eval_int_expr(args[1]))
            return
        if cls == 'QAbstractItemView' and meth in ('setSelectionBehavior', 'setSelectionMode', 'setEditTriggers'):
            self.add_action('itemview', target=self.resolve_target(args[0]), method=meth,
                            value=self.eval_int_expr(args[1]))
            return
        if cls == 'QDialogButtonBox' and meth == 'setOrientation':
            self.add_action('orientation', target=self.resolve_target(args[0]),
                            value=self.eval_int_expr(args[1]))
            return
        if cls == 'QDialogButtonBox' and meth == 'setStandardButtons':
            val = self.extract_const_arg(args[1])
            self.add_action('standardButtons', target=self.resolve_target(args[0]), value=val)
            return
        if cls == 'QDialogButtonBox' and meth == 'setCenterButtons':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QGroupBox' and meth == 'setAlignment':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QTabWidget' and meth in ('setDocumentMode', 'setMovable', 'setTabBarAutoHide'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QTabWidget' and meth in ('setElideMode', 'setTabPosition', 'setTabShape'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QTabWidget' and meth == 'setCurrentIndex':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QTabWidget' and meth == 'addTab':
            tab = self.resolve_target(args[0])
            page = self.resolve_target(args[1])
            sv = self.resolve_str(args[2]) if len(args) > 2 else None
            if tab is not None and page is not None:
                self.add_action('tabAdd', target=tab, page=page)
                if sv is not None and sv.kind in ('trans', 'lit') and sv.text:
                    self.add_text_action(self.retrans_actions, tab, 'setTabText', sv,
                                         header=('tab', page))
            else:
                self.log.append(f'warning: unresolved addTab {raw[:120]}')
            return
        if cls == 'QTabWidget' and meth == 'setTabText':
            tab = self.resolve_target(args[0])
            idx = args[1].strip()
            page = None
            if idx in self.tabidx_vars:
                tab2, page = self.tabidx_vars[idx]
                if tab is None:
                    tab = tab2
            elif idx.startswith('v') and idx in self.int_vars:
                page = idx  # literal index
            sv = self.resolve_str(args[2]) if len(args) > 2 else None
            if tab is not None and sv is not None:
                if page is None:
                    # index is a literal stored in variable? fallback to direct int
                    val = self.int_vars.get(idx)
                    if val is not None:
                        self.add_text_action(self.retrans_actions, tab, 'setTabText', sv,
                                             header=('tabIndex', val))
                else:
                    self.add_text_action(self.retrans_actions, tab, 'setTabText', sv,
                                         header=('tab', page))
            else:
                self.log.append(f'warning: unresolved setTabText {raw[:120]}')
            return
        if cls == 'QFormLayout' and meth == 'setWidget':
            layout = self.resolve_target(args[0])
            row = self.eval_int_expr(args[1]) if len(args) > 1 else 0
            role = self.eval_int_expr(args[2]) if len(args) > 2 else 1
            widget = self.resolve_target(args[3]) if len(args) > 3 else None
            if layout is not None and widget is not None:
                self.add_action('formSetWidget', layout=layout, row=row, role=role, widget=widget)
            else:
                self.log.append(f'warning: unresolved QFormLayout::setWidget {raw[:120]}')
            return
        if cls == 'QFormLayout' and meth == 'setLayout':
            layout = self.resolve_target(args[0])
            row = self.eval_int_expr(args[1]) if len(args) > 1 else 0
            role = self.eval_int_expr(args[2]) if len(args) > 2 else 1
            child = self.resolve_target(args[3]) if len(args) > 3 else None
            if layout is not None and child is not None:
                self.add_action('formSetLayout', layout=layout, row=row, role=role, child=child)
            else:
                self.log.append(f'warning: unresolved QFormLayout::setLayout {raw[:120]}')
            return
        if cls == 'QMainWindow' and meth == 'setCentralWidget':
            tgt = self.resolve_target(args[0])
            w = self.resolve_target(args[1])
            self.add_action('mainSetCentral', target=tgt, widget=w)
            return
        if cls == 'QMainWindow' and meth == 'setStatusBar':
            tgt = self.resolve_target(args[0])
            sb = self.resolve_target(args[1])
            self.add_action('mainSetStatusBar', target=tgt, widget=sb)
            return
        if cls == 'QMainWindow' and meth == 'addDockWidget':
            tgt = self.resolve_target(args[0])
            area = self.eval_int_expr(args[1]) if len(args) > 1 else 0
            dock = self.resolve_target(args[2]) if len(args) > 2 else None
            if tgt is not None and dock is not None:
                self.add_action('mainAddDock', target=tgt, area=area, widget=dock)
            return
        if cls == 'QMainWindow' and meth in ('setDockNestingEnabled', 'setDocumentMode'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QMainWindow' and meth == 'setDockOptions':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QDockWidget' and meth == 'setWidget':
            dock = self.resolve_target(args[0])
            w = self.resolve_target(args[1])
            if dock is not None and w is not None:
                self.add_action('dockSetWidget', target=dock, widget=w)
            return
        if cls == 'QToolButton' and meth in ('setPopupMode', 'setToolButtonStyle', 'setArrowType'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QToolButton' and meth == 'setAutoRaise':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QTableView' and meth == 'setShowGrid':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QTableView' and meth == 'setGridStyle':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QListView' and meth == 'setViewMode':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QLayout' and meth == 'setSizeConstraint':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QSplitter' and meth == 'setOrientation':
            self.add_action('orientation', target=self.resolve_target(args[0]),
                            value=self.eval_int_expr(args[1]))
            return
        if cls == 'QFontComboBox' and meth == 'setCurrentFont':
            tgt = self.resolve_target(args[0])
            fvar = self.extract_ref_var(args[1])
            spec = self.font_props.get(fvar, {}) if fvar else {}
            if tgt is not None:
                self.add_action('setCurrentFont', target=tgt, spec=dict(spec))
            return
        if cls == 'QAbstractButton' and meth == 'setIconSize':
            tgt = self.resolve_target(args[0])
            var = self.extract_ref_var(args[1])
            val = self.last_const.get(var) if var else None
            if val is None:
                try:
                    val = int(args[1], 0) & 0xffffffffffffffff
                except Exception:
                    val = None
            if tgt is not None and val is not None and val != 0:
                self.add_action('setIconSize', target=tgt,
                                w=val & 0xffffffff, h=(val >> 32) & 0xffffffff)
            else:
                self.log.append(f'info: skipped unresolved QAbstractButton::setIconSize in {self.ui_class}')
            return
        if cls == 'QAbstractButton' and meth == 'setCheckable':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]))
            return
        if cls == 'QButtonGroup' and meth == 'addButton':
            group = self.resolve_target(args[0])
            btn = self.resolve_target(args[1])
            bid = self.eval_int_expr(args[2]) if len(args) > 2 else -1
            if bid == 0xffffffff:
                bid = -1
            self.add_action('addButton', group=group, button=btn, id=bid)
            return
        if cls == 'QLabel' and meth in ('setAlignment', 'setScaledContents', 'setTextInteractionFlags'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]) if meth == 'setScaledContents' else self.eval_int_expr(args[1]))
            return
        if cls == 'QSpinBox' and meth in ('setMaximum', 'setMinimum', 'setSingleStep', 'setValue'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QTableWidget' and meth in ('setColumnCount', 'setRowCount', 'setSortingEnabled'):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_bool(args[1]) if meth == 'setSortingEnabled' else self.eval_int_expr(args[1]))
            return
        if cls == 'QTreeWidget' and meth == 'setColumnCount':
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QTableWidget' and meth == 'setHorizontalHeaderItem':
            tgt = self.resolve_target(args[0])
            col = self.eval_int_expr(args[1])
            item_var = strip_var(args[2]) if len(args) > 2 else None
            meta = self.item_meta.get(item_var, {}) if item_var else {}
            font = meta.get('font')
            self.add_action('headerItem', target=tgt, col=col, font=font)
            if meta.get('text') is not None:
                self.add_text_action(self.retrans_actions, tgt, 'setText', meta['text'],
                                     header=('table', col))
            return
        if cls == 'QTableWidgetItem' and meth == 'setFont':
            var = strip_var(args[0])
            fvar = self.extract_ref_var(args[1])
            if var in self.item_meta and fvar:
                self.item_meta[var]['font'] = dict(self.font_props.get(fvar, {}))
            return
        if cls == 'QTableWidgetItem' and meth == 'setData':
            var = strip_var(args[0])
            role = self.eval_int_expr(args[1]) if len(args) > 1 else None
            if var in self.item_meta and role == 6:
                # Qt::FontRole; font comes via QFont::operator QVariant just before
                ftmp = getattr(self, 'last_font_tmp', None)
                if ftmp in self.font_props:
                    self.item_meta[var]['font'] = dict(self.font_props[ftmp])
            return
        if cls == 'QTableWidgetItem' and meth == 'setText':
            var = strip_var(args[0])
            sv = self.resolve_str(args[1]) if len(args) > 1 else None
            if var in self.header_item_vars:
                kind, tgt, col = self.header_item_vars[var]
                if sv is not None:
                    self.add_text_action(self.retrans_actions, tgt, 'setText', sv,
                                         header=(kind, col))
            elif var in self.item_meta:
                if sv is not None:
                    self.item_meta[var]['text'] = sv
            return
        if cls == 'QTextDocument' and meth == 'setMetaInformation':
            docvar = strip_var(args[0])
            edit = self.doc_vars.get(docvar)
            sv = self.resolve_str(args[2]) if len(args) > 2 else None
            if edit is not None and sv is not None:
                self.add_text_action(self.retrans_actions, edit, 'setMetaInformation', sv)
            return
        if cls == 'QSplitter' and meth == 'addWidget':
            sp = self.resolve_target(args[0])
            w = self.resolve_target(args[1])
            if sp is not None and w is not None:
                self.add_action('splitterAdd', splitter=sp, widget=w)
            return
        if cls == 'QGridLayout' and meth == 'addItem':
            layout = self.resolve_target(args[0])
            item = self.resolve_target(args[1])
            if layout is None or item is None:
                self.log.append(f'warning: unresolved addItem {raw[:120]}')
                return
            nums = [self.eval_int_expr(a) for a in args[2:]]
            row, col, rs, cs, al = (nums + [0, 0, 1, 1, 0])[:5]
            self.add_action('gridAddItem', layout=layout, item=item,
                            row=row, col=col, rs=rs, cs=cs, align=al or 0)
            return
        if cls in ('QBoxLayout', 'QHBoxLayout', 'QVBoxLayout') and meth == 'addItem':
            layout = self.resolve_target(args[0])
            item = self.resolve_target(args[1]) if len(args) > 1 else None
            if layout is not None and item is not None:
                self.add_action('boxAddItem', layout=layout, widget=item)
            return
        if cls == 'QGridLayout' and meth == 'addWidget':
            layout = self.resolve_target(args[0])
            w = self.resolve_target(args[1])
            if layout is None or w is None:
                self.log.append(f'warning: unresolved addWidget {raw[:120]}')
                return
            nums = [self.eval_int_expr(a) for a in args[2:]]
            row, col, rs, cs, al = (nums + [0, 0, 1, 1, 0])[:5]
            self.add_action('gridAddWidget', layout=layout, widget=w,
                            row=row, col=col, rs=rs, cs=cs, align=al or 0)
            return
        if cls == 'QGridLayout' and meth == 'addLayout':
            layout = self.resolve_target(args[0])
            child = self.resolve_target(args[1])
            if layout is None or child is None:
                self.log.append(f'warning: unresolved addLayout {raw[:120]}')
                return
            nums = [self.eval_int_expr(a) for a in args[2:]]
            row, col, rs, cs, al = (nums + [0, 0, 1, 1, 0])[:5]
            self.add_action('gridAddLayout', layout=layout, child=child,
                            row=row, col=col, rs=rs, cs=cs, align=al or 0)
            return
        if cls == 'QBoxLayout' and meth == 'addWidget':
            layout = self.resolve_target(args[0])
            w = self.resolve_target(args[1])
            stretch = self.eval_int_expr(args[2]) if len(args) > 2 else 0
            align = self.eval_int_expr(args[3]) if len(args) > 3 else 0
            if layout is not None and w is not None:
                self.add_action('boxAddWidget', layout=layout, widget=w,
                                stretch=stretch or 0, align=align or 0)
            return
        if cls == 'QGridLayout' and meth in ('setSpacing',):
            self.add_action('call1', target=self.resolve_target(args[0]), method=meth,
                            arg=self.eval_int_expr(args[1]))
            return
        if cls == 'QLayout' and meth == 'setContentsMargins':
            vals = [self.eval_int_expr(a) for a in args[1:5]]
            self.add_action('setContentsMargins', target=self.resolve_target(args[0]), vals=vals)
            return
        if cls == 'QComboBox' and meth in ('addItem', 'setCurrentIndex', 'setCurrentText'):
            # conservative support for simple item additions
            tgt = self.resolve_target(args[0])
            if meth == 'addItem':
                sv = self.resolve_str(args[1]) if len(args) > 1 else None
                if sv is not None:
                    if sv.kind in ('lit', 'trans'):
                        self.add_action('comboAddItem', target=tgt, str=sv)
                    else:
                        self.add_action('comboAddItem', target=tgt, str=StrVal('lit', ''))
                return
            self.add_action('call1', target=tgt, method=meth, arg=self.eval_int_expr(args[1]))
            return

        # generic harmless calls we choose to skip explicitly
        if cls == self.ui_class and meth == 'retranslateUi':
            return
        if cls in ('QTextDocument', 'QTableView', 'QListView', 'QStatusBar',
                   'QMainWindow', 'QDockWidget', 'QFormLayout', 'QTabWidget',
                   'QLayout', 'QSizePolicy'):
            self.log.append(f'info: skipped {cls}::{meth} in {self.ui_class}')
            return
        self.log.append(f'warning: unhandled call {cls}::{meth} ({raw[:120]})')

    def extract_ref_var(self, expr):
        if expr is None:
            return None
        expr = expr.strip()
        m = re.search(r'&\s*([A-Za-z_]\w*)\s*$', expr)
        if m:
            return m.group(1)
        return strip_var(expr)

    def extract_const_arg(self, expr):
        expr = expr.strip()
        m = re.search(r'&?(?:unk_|stru_)?([0-9A-Fa-f]+)$', expr)
        if m:
            return int(m.group(1), 16)
        return self.eval_int_expr(expr)

    # ------------------------- rendering -------------------------
    def obj_cpp(self, obj):
        if obj == 'form':
            return self.short
        return obj.name

    def members(self):
        out = []
        for obj in self.objects:
            if obj.member_idx is not None:
                out.append(obj)
        out.sort(key=lambda o: o.member_idx)
        return out

    def render_retrans_body(self, indent='        '):
        lines = []
        for a in self.retrans_actions + self.inline_text_actions:
            if a['kind'] == 'text':
                if a['target'] is None:
                    self.log.append(f"warning: unresolved retranslate target for {a['setter']}")
                    lines.append(f"{indent}// unresolved {a['setter']}({self.render_str(a['str'])});")
                    continue
                tgt = self.obj_cpp(a['target'])
                if a['setter'] == 'setMetaInformation':
                    lines.append(f"{indent}{tgt}->document()->setMetaInformation(QTextDocument::DocumentTitle, {self.render_str(a['str'])});")
                else:
                    lines.append(f"{indent}{tgt}->{a['setter']}({self.render_str(a['str'])});")
            elif a['kind'] == 'header_text':
                kind, col = a['header']
                if a['target'] is None:
                    self.log.append("warning: unresolved header_text target")
                    lines.append(f"{indent}// unresolved header text ({kind}, {col});")
                    continue
                tgt = self.obj_cpp(a['target'])
                if kind == 'table':
                    lines.append(f"{indent}{tgt}->horizontalHeaderItem({col})->setText({self.render_str(a['str'])});")
                elif kind == 'tree':
                    lines.append(f"{indent}{tgt}->headerItem()->setText({col}, {self.render_str(a['str'])});")
                elif kind == 'tab':
                    page = self.obj_cpp(col)
                    lines.append(f"{indent}{tgt}->setTabText({tgt}->indexOf({page}), {self.render_str(a['str'])});")
                elif kind == 'tabIndex':
                    lines.append(f"{indent}{tgt}->setTabText({col}, {self.render_str(a['str'])});")
        if not lines:
            lines.append(f'{indent}QCoreApplication::translate("{self.short}", "Form");')
        return lines

    def render_str(self, sv):
        if sv is None:
            return 'QString()'
        if sv.kind == 'empty' or (sv.kind == 'lit' and sv.text == ''):
            return 'QString()'
        if sv.kind == 'trans':
            return f'QCoreApplication::translate({c_escape(sv.context)}, {c_escape(sv.text)})'
        return f'QString::fromUtf8({c_escape(sv.text)})'

    def render(self):
        lines = []
        hdr_guard = f'UI_{self.short.upper()}_H'
        incs = [
            'QtCore/QVariant', 'QtCore/QCoreApplication', 'QtCore/QSize',
            'QtGui/QFont', 'QtGui/QIcon', 'QtGui/QTextDocument',
            'QtWidgets/QApplication', 'QtWidgets/QSizePolicy',
        ]
        types_used = set(['QWidget'])
        for o in self.members():
            types_used.add(o.type)
        # fixed include order
        pref = ['QtWidgets/QDialog', 'QtWidgets/QMainWindow', 'QtWidgets/QWidget',
                'QtWidgets/QDialogButtonBox', 'QtWidgets/QGroupBox', 'QtWidgets/QLabel',
                'QtWidgets/QLineEdit', 'QtWidgets/QPushButton', 'QtWidgets/QComboBox',
                'QtWidgets/QCheckBox', 'QtWidgets/QRadioButton', 'QtWidgets/QButtonGroup',
                'QtWidgets/QTextEdit', 'QtWidgets/QPlainTextEdit', 'QtWidgets/QListWidget',
                'QtWidgets/QTreeWidget', 'QtWidgets/QTableWidget', 'QtWidgets/QTableWidgetItem',
                'QtWidgets/QTreeWidgetItem', 'QtWidgets/QSplitter', 'QtWidgets/QSpinBox',
                'QtWidgets/QFrame', 'QtWidgets/QToolButton', 'QtWidgets/QTabWidget',
                'QtWidgets/QGridLayout', 'QtWidgets/QHBoxLayout', 'QtWidgets/QVBoxLayout',
                'QtWidgets/QFormLayout', 'QtWidgets/QTextBrowser',
                'QtWidgets/QTabWidget', 'QtWidgets/QDockWidget', 'QtWidgets/QStatusBar',
                'QtWidgets/QSpacerItem', 'QtWidgets/QStackedWidget', 'QtWidgets/QListView',
                'QtWidgets/QTableView', 'QtWidgets/QCheckBox']
        for t in pref:
            base = t.split('/')[-1]
            if base in types_used or base in ('QDialog', 'QWidget', 'QMainWindow'):
                incs.append(t)
        # include everything referenced even if not member (layout types etc)
        for t in sorted(types_used):
            cand = f'QtWidgets/{t}'
            if cand not in incs:
                incs.append(cand)
        dedup = []
        for inc in incs:
            if inc not in dedup:
                dedup.append(inc)
        incs = dedup
        lines.append('// Reconstructed from Ui_%s::setupUi/retranslateUi decompilation' % self.short)
        lines.append('// (recovered/client/decomp/commander_dec.json).  See NOTES.md.')
        lines.append('#pragma once')
        lines.append('')
        for inc in incs:
            lines.append(f'#include <{inc}>')
        lines.append('')
        lines.append('namespace Ui {')
        lines.append(f'class {self.short} {{')
        lines.append('public:')
        for o in self.members():
            lines.append(f'    {o.type} *{o.name};')
        lines.append('')
        lines.append(f'    void setupUi({self.base} *{self.short})')
        lines.append('    {')
        if self.form_name and self.form_name != self.short:
            lines.append(f'        if ({self.short}->objectName().isEmpty())')
            lines.append(f'            {self.short}->setObjectName(QString::fromUtf8({c_escape(self.form_name)}));')
        elif self.form_name:
            lines.append(f'        if ({self.short}->objectName().isEmpty())')
            lines.append(f'            {self.short}->setObjectName(QString::fromUtf8({c_escape(self.form_name)}));')
        font_counter = [0]
        first_body = []
        for a in self.actions:
            kind = a['kind']
            if kind == 'create':
                o = a['obj']
                if o.type == 'QSpacerItem':
                    data = o.spacer or {}
                    v1 = data.get(1, 0)
                    v2 = data.get(2, 0)
                    w = (v1 >> 32) & 0xffffffff
                    h = v2 & 0xffffffff
                    pol = (v2 >> 48) & 0xff
                    hp = POLICY_NAMES.get(pol & 0xf, 'Minimum')
                    vp = POLICY_NAMES.get((pol >> 4) & 0xf, 'Minimum')
                    first_body.append(f'        {o.name} = new QSpacerItem({w}, {h}, QSizePolicy::{hp}, QSizePolicy::{vp});')
                else:
                    if o.parent == 'null' or o.parent is None:
                        first_body.append(f'        {o.name} = new {o.type}();')
                    else:
                        parent = self.obj_cpp(o.parent)
                        first_body.append(f'        {o.name} = new {o.type}({parent});')
                    first_body.append(f'        {o.name}->setObjectName(QString::fromUtf8({c_escape(o.name)}));')
            elif kind == 'resize':
                first_body.append(f'        {self.obj_cpp(a["target"])}->resize({a["w"]}, {a["h"]});')
            elif kind == 'setCurrentFont':
                font_counter[0] += 1
                fv = f'font{font_counter[0] if font_counter[0] > 1 else ""}'
                spec = a['spec']
                first_body.append('        {')
                first_body.append(f'            QFont {fv};')
                if 'family' in spec and spec['family']:
                    first_body.append(f'            {fv}.setFamily({self.render_str(spec["family"])});')
                if 'pointSize' in spec:
                    first_body.append(f'            {fv}.setPointSize({spec["pointSize"]});')
                if 'weight' in spec:
                    first_body.append(f'            {fv}.setWeight({spec["weight"]});')
                if 'underline' in spec:
                    first_body.append(f'            {fv}.setUnderline(static_cast<bool>({spec["underline"]}));')
                if 'strikeout' in spec:
                    first_body.append(f'            {fv}.setStrikeOut(static_cast<bool>({spec["strikeout"]}));')
                first_body.append(f'            {self.obj_cpp(a["target"])}->setCurrentFont({fv});')
                first_body.append('        }')
            elif kind == 'setIconSize':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setIconSize(QSize({a["w"]}, {a["h"]}));')
            elif kind == 'setFont':
                font_counter[0] += 1
                fv = f'font{font_counter[0] if font_counter[0] > 1 else ""}'
                spec = a['spec']
                first_body.append('        {')
                first_body.append(f'            QFont {fv};')
                if 'family' in spec and spec['family']:
                    first_body.append(f'            {fv}.setFamily({self.render_str(spec["family"])});')
                if 'pointSize' in spec:
                    first_body.append(f'            {fv}.setPointSize({spec["pointSize"]});')
                if 'weight' in spec:
                    first_body.append(f'            {fv}.setWeight({spec["weight"]});')
                if 'underline' in spec:
                    first_body.append(f'            {fv}.setUnderline(static_cast<bool>({spec["underline"]}));')
                if 'strikeout' in spec:
                    first_body.append(f'            {fv}.setStrikeOut(static_cast<bool>({spec["strikeout"]}));')
                first_body.append(f'            {self.obj_cpp(a["target"])}->setFont({fv});')
                first_body.append('        }')
            elif kind == 'setSizePolicy':
                hp = POLICY_NAMES.get(a['hp'])
                vp = POLICY_NAMES.get(a['vp'])
                if hp and vp:
                    first_body.append(f'        {self.obj_cpp(a["target"])}->setSizePolicy(QSizePolicy::{hp}, QSizePolicy::{vp});')
                else:
                    first_body.append(f'        // setSizePolicy raw 0x{a["value"]:x} (see decomp)')
            elif kind == 'setStyleSheet':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setStyleSheet(QString::fromUtf8({c_escape(a["text"])}));')
            elif kind == 'setWindowIcon':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setWindowIcon(QIcon(QString::fromUtf8({c_escape(a["path"])})));')
            elif kind == 'setIcon':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setIcon(QIcon(QString::fromUtf8({c_escape(a["path"])})));')
            elif kind == 'setLayoutDirection':
                val = a['value'] or 0
                ori = 'Qt::RightToLeft' if val == 1 else 'Qt::LeftToRight'
                first_body.append(f'        {self.obj_cpp(a["target"])}->setLayoutDirection({ori});')
            elif kind == 'call1':
                val = a['arg']
                m = a['method']
                if m in ('setWordWrap', 'setFlat', 'setDefault', 'setAutoDefault',
                         'setReadOnly', 'setFrame', 'setScaledContents', 'setCheckable',
                         'setEnabled', 'setAutoFillBackground', 'setSortingEnabled',
                         'setCenterButtons', 'setDocumentMode', 'setMovable',
                         'setTabBarAutoHide', 'setShowGrid', 'setDockNestingEnabled',
                         'setAutoRaise', 'setAutoArrow'):
                    v = 'true' if val else 'false'
                elif m == 'setFocusPolicy':
                    v = self.map_focus(val)
                elif m in ('setFrameShape',):
                    v = self.map_frame_shape(val)
                elif m in ('setFrameShadow',):
                    v = self.map_frame_shadow(val)
                elif m in ('setAlignment',):
                    v = self.map_alignment(val)
                elif m == 'setEchoMode':
                    v = {0: 'QLineEdit::Normal', 1: 'QLineEdit::NoEcho', 2: 'QLineEdit::Password',
                         3: 'QLineEdit::PasswordEchoOnEdit'}.get(val, str(val))
                elif m == 'setElideMode':
                    v = {0: 'Qt::ElideNone', 1: 'Qt::ElideLeft', 2: 'Qt::ElideRight',
                         3: 'Qt::ElideMiddle'}.get(val, str(val))
                elif m == 'setTabPosition':
                    v = {0: 'QTabWidget::North', 1: 'QTabWidget::South', 2: 'QTabWidget::West',
                         3: 'QTabWidget::East'}.get(val, str(val))
                elif m == 'setTabShape':
                    v = {0: 'QTabWidget::Rounded', 1: 'QTabWidget::Triangular'}.get(val, str(val))
                elif m == 'setPopupMode':
                    v = {0: 'QToolButton::DelayedPopup', 1: 'QToolButton::MenuButtonPopup',
                         2: 'QToolButton::InstantPopup'}.get(val, str(val))
                elif m == 'setToolButtonStyle':
                    v = {0: 'Qt::ToolButtonIconOnly', 1: 'Qt::ToolButtonTextOnly',
                         2: 'Qt::ToolButtonTextBesideIcon', 3: 'Qt::ToolButtonTextUnderIcon',
                         4: 'Qt::ToolButtonFollowStyle'}.get(val, str(val))
                elif m == 'setArrowType':
                    v = {0: 'Qt::NoArrow', 1: 'Qt::UpArrow', 2: 'Qt::DownArrow',
                         3: 'Qt::LeftArrow', 4: 'Qt::RightArrow'}.get(val, str(val))
                elif m == 'setGridStyle':
                    v = {0: 'Qt::NoPen', 1: 'Qt::SolidLine', 2: 'Qt::DashLine', 3: 'Qt::DotLine',
                         4: 'Qt::DashDotLine', 5: 'Qt::DashDotDotLine'}.get(val, str(val))
                elif m == 'setViewMode':
                    v = {0: 'QListView::ListMode', 1: 'QListView::IconMode'}.get(val, str(val))
                elif m == 'setSizeConstraint':
                    v = {0: 'QLayout::SetDefaultConstraint', 1: 'QLayout::SetNoConstraint',
                         2: 'QLayout::SetMinimumSize', 3: 'QLayout::SetFixedSize',
                         4: 'QLayout::SetMaximumSize', 5: 'QLayout::SetMinAndMaxSize'}.get(val, str(val))
                elif m == 'setDockOptions':
                    v = self.map_dock_options(val)
                elif m == 'setTextInteractionFlags':
                    v = self.map_text_flags(val)
                else:
                    v = str(val)
                first_body.append(f'        {self.obj_cpp(a["target"])}->{m}({v});')
            elif kind == 'call2':
                first_body.append(f'        {self.obj_cpp(a["target"])}->{a["method"]}({a["a"]}, {a["b"]});')
            elif kind == 'frame':
                val = a['value']
                if a['method'] == 'setFrameShape':
                    v = self.map_frame_shape(val)
                elif a['method'] == 'setFrameShadow':
                    v = self.map_frame_shadow(val)
                else:
                    v = str(val)
                first_body.append(f'        {self.obj_cpp(a["target"])}->{a["method"]}({v});')
            elif kind == 'itemview':
                method, val = a['method'], a['value']
                if method == 'setSelectionBehavior':
                    names = {0: 'QAbstractItemView::SelectItems', 1: 'QAbstractItemView::SelectRows',
                             2: 'QAbstractItemView::SelectColumns'}
                    v = names.get(val, str(val))
                elif method == 'setSelectionMode':
                    names = {0: 'QAbstractItemView::NoSelection', 1: 'QAbstractItemView::SingleSelection',
                             2: 'QAbstractItemView::MultiSelection', 3: 'QAbstractItemView::ExtendedSelection',
                             4: 'QAbstractItemView::ContiguousSelection'}
                    v = names.get(val, str(val))
                elif method == 'setEditTriggers':
                    v = self.map_edit_triggers(val)
                else:
                    v = str(val)
                first_body.append(f'        {self.obj_cpp(a["target"])}->{method}({v});')
            elif kind == 'orientation':
                v = 'Qt::Horizontal' if a['value'] == 1 else ('Qt::Vertical' if a['value'] == 2 else str(a['value']))
                first_body.append(f'        {self.obj_cpp(a["target"])}->setOrientation({v});')
            elif kind == 'standardButtons':
                v = self.map_buttons(a['value'])
                first_body.append(f'        {self.obj_cpp(a["target"])}->setStandardButtons({v});')
            elif kind == 'addButton':
                if a['id'] is not None and a['id'] >= 0:
                    first_body.append(f'        {self.obj_cpp(a["group"])}->addButton({self.obj_cpp(a["button"])}, {a["id"]});')
                else:
                    first_body.append(f'        {self.obj_cpp(a["group"])}->addButton({self.obj_cpp(a["button"])});')
            elif kind == 'headerItem':
                font = a.get('font')
                if font:
                    font_counter[0] += 1
                    fv = f'font{font_counter[0] if font_counter[0] > 1 else ""}'
                    item_var = f'item{font_counter[0] if font_counter[0] > 1 else ""}'
                    first_body.append('        {')
                    first_body.append(f'            QTableWidgetItem *{item_var} = new QTableWidgetItem();')
                    first_body.append(f'            QFont {fv};')
                    if 'family' in font and font['family']:
                        first_body.append(f'            {fv}.setFamily({self.render_str(font["family"])});')
                    if 'pointSize' in font:
                        first_body.append(f'            {fv}.setPointSize({font["pointSize"]});')
                    if 'weight' in font:
                        first_body.append(f'            {fv}.setWeight({font["weight"]});')
                    first_body.append(f'            {item_var}->setFont({fv});')
                    first_body.append(f'            {self.obj_cpp(a["target"])}->setHorizontalHeaderItem({a["col"]}, {item_var});')
                    first_body.append('        }')
                else:
                    first_body.append(f'        {self.obj_cpp(a["target"])}->setHorizontalHeaderItem({a["col"]}, new QTableWidgetItem());')
            elif kind == 'splitterAdd':
                first_body.append(f'        {self.obj_cpp(a["splitter"])}->addWidget({self.obj_cpp(a["widget"])});')
            elif kind == 'gridAddItem':
                args = [self.obj_cpp(a['item']), str(a['row']), str(a['col'])]
                if (a['rs'], a['cs']) != (1, 1):
                    args += [str(a['rs']), str(a['cs'])]
                if a.get('align'):
                    args.append(self.map_alignment(a['align']))
                first_body.append(f'        {self.obj_cpp(a["layout"])}->addItem({", ".join(args)});')
            elif kind == 'boxAddItem':
                first_body.append(f'        {self.obj_cpp(a["layout"])}->addItem({self.obj_cpp(a["widget"])});')
            elif kind == 'formSetWidget':
                role = {0: 'QFormLayout::LabelRole', 1: 'QFormLayout::FieldRole',
                        2: 'QFormLayout::SpanningRole'}.get(a['role'], 'QFormLayout::FieldRole')
                first_body.append(f'        {self.obj_cpp(a["layout"])}->setWidget({a["row"]}, {role}, {self.obj_cpp(a["widget"])});')
            elif kind == 'formSetLayout':
                role = {0: 'QFormLayout::LabelRole', 1: 'QFormLayout::FieldRole',
                        2: 'QFormLayout::SpanningRole'}.get(a['role'], 'QFormLayout::FieldRole')
                first_body.append(f'        {self.obj_cpp(a["layout"])}->setLayout({a["row"]}, {role}, {self.obj_cpp(a["child"])});')
            elif kind == 'tabAdd':
                first_body.append(f'        {self.obj_cpp(a["target"])}->addTab({self.obj_cpp(a["page"])}, QString());')
            elif kind == 'mainSetCentral':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setCentralWidget({self.obj_cpp(a["widget"])});')
            elif kind == 'mainSetStatusBar':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setStatusBar({self.obj_cpp(a["widget"])});')
            elif kind == 'mainAddDock':
                areas = {1: 'Qt::LeftDockWidgetArea', 2: 'Qt::RightDockWidgetArea',
                         4: 'Qt::TopDockWidgetArea', 8: 'Qt::BottomDockWidgetArea'}
                ar = areas.get(a['area'], str(a['area']))
                first_body.append(f'        {self.obj_cpp(a["target"])}->addDockWidget({ar}, {self.obj_cpp(a["widget"])});')
            elif kind == 'dockSetWidget':
                first_body.append(f'        {self.obj_cpp(a["target"])}->setWidget({self.obj_cpp(a["widget"])});')
            elif kind == 'headerVisible':
                vis = 'true' if a['visible'] else 'false'
                first_body.append(f'        {self.obj_cpp(a["target"])}->verticalHeader()->setVisible({vis});')
            elif kind == 'gridAddWidget':
                args = [self.obj_cpp(a['widget']), str(a['row']), str(a['col'])]
                if (a['rs'], a['cs']) != (1, 1):
                    args += [str(a['rs']), str(a['cs'])]
                if a.get('align'):
                    args.append(self.map_alignment(a['align']))
                first_body.append(f'        {self.obj_cpp(a["layout"])}->addWidget({", ".join(args)});')
            elif kind == 'gridAddLayout':
                args = [self.obj_cpp(a['child']), str(a['row']), str(a['col'])]
                if (a['rs'], a['cs']) != (1, 1):
                    args += [str(a['rs']), str(a['cs'])]
                if a.get('align'):
                    args.append(self.map_alignment(a['align']))
                first_body.append(f'        {self.obj_cpp(a["layout"])}->addLayout({", ".join(args)});')
            elif kind == 'boxAddWidget':
                args = [self.obj_cpp(a['widget'])]
                if a.get('stretch'):
                    args.append(str(a['stretch']))
                if a.get('align'):
                    args.append(self.map_alignment(a['align']))
                first_body.append(f'        {self.obj_cpp(a["layout"])}->addWidget({", ".join(args)});')
            elif kind == 'setContentsMargins':
                vals = a['vals']
                first_body.append(f'        {self.obj_cpp(a["target"])}->setContentsMargins({vals[0]}, {vals[1]}, {vals[2]}, {vals[3]});')
            elif kind == 'setTabOrder':
                first_body.append(f'        QWidget::setTabOrder({self.obj_cpp(a["a"])}, {self.obj_cpp(a["b"])});')
            elif kind == 'connect':
                first_body.append(f'        QObject::connect({self.obj_cpp(a["sender"])}, SIGNAL({a["sig"]}), {self.obj_cpp(a["receiver"])}, SLOT({a["slot"]}));')
            elif kind == 'connectSlots':
                first_body.append(f'        QMetaObject::connectSlotsByName({self.short});')
            elif kind == 'comboAddItem':
                sv = a['str']
                first_body.append(f'        {self.obj_cpp(a["target"])}->addItem({self.render_str(sv)});')
            else:
                self.log.append(f'warning: unhandled action {kind}')

        lines.extend(first_body)
        lines.append(f'        retranslateUi({self.short});')
        lines.append('    }')
        lines.append('')
        lines.append(f'    void retranslateUi({self.base} *{self.short})')
        lines.append('    {')
        lines.extend(self.render_retrans_body('        '))
        lines.append('        QMetaObject::connectSlotsByName(%s);' % self.short if False else '')
        # remove accidental blank
        if lines[-1] == '':
            lines.pop()
        lines.append('    }')
        lines.append('};')
        lines.append('} // namespace Ui')
        lines.append('')
        return '\n'.join(lines)

    def map_text_flags(self, val):
        if not val:
            return 'Qt::NoTextInteraction'
        bits = [
            (0x01, 'Qt::TextSelectableByMouse'),
            (0x02, 'Qt::TextSelectableByKeyboard'),
            (0x04, 'Qt::LinksAccessibleByMouse'),
            (0x08, 'Qt::LinksAccessibleByKeyboard'),
            (0x10, 'Qt::TextEditable'),
        ]
        parts = []
        rem = val
        for bit, name in bits:
            if rem & bit:
                parts.append(name)
                rem &= ~bit
        if rem:
            parts.append(f'Qt::TextInteractionFlags(0x{rem:x})')
        if len(parts) == 1:
            return parts[0]
        return '(' + ' | '.join(parts) + ')'

    def map_dock_options(self, val):
        bits = [
            (0x01, 'QMainWindow::AnimatedDocks'),
            (0x02, 'QMainWindow::AllowNestedDocks'),
            (0x04, 'QMainWindow::AllowTabbedDocks'),
            (0x08, 'QMainWindow::ForceTabbedDocks'),
            (0x10, 'QMainWindow::VerticalTabs'),
            (0x20, 'QMainWindow::GroupedDragging'),
        ]
        if not val:
            return 'QMainWindow::DockOptions()'
        parts = []
        rem = val
        for bit, name in bits:
            if rem & bit:
                parts.append(name)
                rem &= ~bit
        if rem:
            parts.append(f'QMainWindow::DockOptions(0x{rem:x})')
        if len(parts) == 1:
            return parts[0]
        return '(' + ' | '.join(parts) + ')'

    def map_edit_triggers(self, val):
        bits = [
            (0x01, 'QAbstractItemView::CurrentChanged'),
            (0x02, 'QAbstractItemView::DoubleClicked'),
            (0x04, 'QAbstractItemView::SelectedClicked'),
            (0x08, 'QAbstractItemView::EditKeyPressed'),
            (0x10, 'QAbstractItemView::AnyKeyPressed'),
            (0x20, 'QAbstractItemView::AllEditTriggers'),
        ]
        if not val:
            return 'QAbstractItemView::NoEditTriggers'
        parts = []
        rem = val
        for bit, name in bits:
            if rem & bit:
                parts.append(name)
                rem &= ~bit
        if rem:
            parts.append(f'QAbstractItemView::EditTriggers(0x{rem:x})')
        if len(parts) == 1:
            return parts[0]
        return '(' + ' | '.join(parts) + ')'

    def map_focus(self, val):
        names = {0: 'Qt::NoFocus', 1: 'Qt::TabFocus', 2: 'Qt::ClickFocus',
                 3: 'Qt::StrongFocus', 11: 'Qt::WheelFocus'}
        return names.get(val, str(val))

    def map_frame_shape(self, val):
        names = {0: 'QFrame::NoFrame', 1: 'QFrame::Box', 2: 'QFrame::Panel',
                 3: 'QFrame::WinPanel', 4: 'QFrame::HLine', 5: 'QFrame::VLine',
                 6: 'QFrame::StyledPanel'}
        return names.get(val, str(val))

    def map_frame_shadow(self, val):
        names = {0: 'QFrame::Plain', 0x10: 'QFrame::Plain', 0x20: 'QFrame::Raised',
                 0x30: 'QFrame::Sunken'}
        return names.get(val, str(val))

    def map_buttons(self, val):
        # Qt5 QDialogButtonBox::StandardButton
        table = [
            (0x00000400, 'QDialogButtonBox::Ok'),
            (0x00000800, 'QDialogButtonBox::Save'),
            (0x00001000, 'QDialogButtonBox::SaveAll'),
            (0x00002000, 'QDialogButtonBox::Open'),
            (0x00004000, 'QDialogButtonBox::Yes'),
            (0x00008000, 'QDialogButtonBox::YesToAll'),
            (0x00010000, 'QDialogButtonBox::No'),
            (0x00020000, 'QDialogButtonBox::NoToAll'),
            (0x00040000, 'QDialogButtonBox::Abort'),
            (0x00080000, 'QDialogButtonBox::Retry'),
            (0x00100000, 'QDialogButtonBox::Ignore'),
            (0x00200000, 'QDialogButtonBox::Close'),
            (0x00400000, 'QDialogButtonBox::Cancel'),
            (0x00800000, 'QDialogButtonBox::Discard'),
            (0x01000000, 'QDialogButtonBox::Help'),
            (0x02000000, 'QDialogButtonBox::Apply'),
            (0x04000000, 'QDialogButtonBox::Reset'),
            (0x08000000, 'QDialogButtonBox::RestoreDefaults'),
        ]
        if val is None:
            return 'QDialogButtonBox::StandardButtons()'
        parts = []
        rem = val
        for bit, name in table:
            if rem & bit:
                parts.append(name)
                rem &= ~bit
        if rem:
            parts.append(f'static_cast<QDialogButtonBox::StandardButton>(0x{rem:x})')
        if not parts:
            return 'QDialogButtonBox::NoButton'
        if len(parts) == 1:
            return parts[0]
        return '(' + ' | '.join(parts) + ')'

    def map_alignment(self, val):
        bits = [
            (0x0001, 'Qt::AlignLeft'), (0x0002, 'Qt::AlignRight'),
            (0x0004, 'Qt::AlignHCenter'), (0x0008, 'Qt::AlignJustify'),
            (0x0020, 'Qt::AlignTop'), (0x0040, 'Qt::AlignBottom'),
            (0x0080, 'Qt::AlignVCenter'),
        ]
        if val is None or val == 0:
            return 'Qt::Alignment()'
        if val == 0x84:
            return 'Qt::AlignCenter'
        parts = []
        rem = val
        for bit, name in pairs(bits):
            if rem & bit:
                parts.append(name)
                rem &= ~bit
        if rem:
            parts.append(f'Qt::Alignment(0x{rem:x})')
        if len(parts) == 1:
            return parts[0]
        return ' | '.join(parts)


def pairs(x):
    return x


def load_functions(dec, ui_class):
    funcs = {}
    for k, v in dec.items():
        name = v.get('name', '')
        if name.startswith(ui_class + '::'):
            meth = name.split('::', 1)[1]
            if meth in ('setupUi', 'retranslateUi'):
                funcs[meth] = {
                    'addr': int(k),
                    'name': name,
                    'sig': v.get('sig', ''),
                    'c': v.get('c', ''),
                }
    return funcs


def find_ui_classes(dec):
    res = {}
    for k, v in dec.items():
        code = v.get('c', '')
        m = re.search(r'\b(Ui_\w+)::(setupUi|retranslateUi)\s*\(', code[:500])
        if m:
            res.setdefault(m.group(1), {})[m.group(2)] = {
                'addr': int(k), 'name': v.get('name', ''), 'c': code,
                'sig': code.split('{', 1)[0],
            }
    return res


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument('--list', action='store_true')
    ap.add_argument('--class', dest='classes', action='append', default=[])
    ap.add_argument('--out-dir', default='/Users/yigod/brc4/recovered/client/qt/ui')
    ap.add_argument('--dec', default=DEC)
    ap.add_argument('--all', action='store_true')
    args = ap.parse_args()

    dec = json.load(open(args.dec))
    classes = find_ui_classes(dec)
    if args.list:
        for name in sorted(classes):
            addrs = ', '.join(f"{m}@{d['addr']}" for m, d in sorted(classes[name].items()))
            print(f'{name}  {addrs}')
        return

    wanted = sorted(classes) if args.all else [c if c.startswith('Ui_') else 'Ui_' + c for c in args.classes]
    if not wanted:
        ap.error('select --class or --all or --list')
    import os
    os.makedirs(args.out_dir, exist_ok=True)
    for ui_class in wanted:
        if ui_class not in classes:
            print(f'ERROR: {ui_class} not found', file=sys.stderr)
            continue
        log = []
        p = UIParser(ui_class, classes[ui_class], log)
        p.parse()
        text = p.render()
        short = ui_class[3:] if ui_class.startswith('Ui_') else ui_class
        path = os.path.join(args.out_dir, f'ui_{short}.h')
        with open(path, 'w') as f:
            f.write(text)
        n_members = len(p.members())
        print(f'WROTE {path}: {n_members} members, setupUi, retranslateUi; {len(log)} notes')
        for l in log:
            print('  ' + l)


if __name__ == '__main__':
    main()
