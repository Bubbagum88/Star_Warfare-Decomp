#!/usr/bin/env python3
"""Cross-reference every game function across the IL2CPP builds and the full-source C# build.

Writes versions/FUNCTIONS.tsv with one row per (class, method[, overload]):
  class, method, rva_<v> / status_<v> for each IL2CPP version, changed (Ghidra body differs between the
  first and last IL2CPP version after normalising addresses and temporaries), csharp (path of the class in
  the full-source build), csharp_method (method name found in that file).
Usage: function_map.py <repo root>
"""
import csv, glob, hashlib, json, os, re, sys

root = sys.argv[1]
vers = []
for m in sorted(glob.glob(os.path.join(root, 'versions/v*/meta.json'))):
    meta = json.load(open(m))
    vers.append((meta['version'], meta.get('backend'), meta.get('code', 'full'), os.path.dirname(m)))
il2cpp = [(v, d) for v, b, c, d in vers if b == 'il2cpp' and os.path.isfile(os.path.join(d, 'ghidra', 'INDEX.tsv'))]
full = [(v, d) for v, b, c, d in vers if b == 'mono' and not str(c).startswith('signatures') and os.path.isdir(os.path.join(d, 'src'))]
il2cpp.sort(key=lambda x: [int(p) for p in x[0].split('.')])
full.sort(key=lambda x: [int(p) for p in x[0].split('.')])
ref = full[-1] if full else None

# Fingerprint = what the function does, not how the compiler laid it out: the ordered sequence of
# game/engine calls (Class::Method), field accesses (->field) and floating-point constants. Different IL2CPP
# versions (2016 iOS vs 2021 Android) change temporaries, stack layout and runtime helpers, so text
# comparison flags nearly everything; this compares behaviour-bearing tokens only.
TOKEN = re.compile(r'([A-Za-z_][A-Za-z0-9_.<>`]*::[A-Za-z_.<>`][A-Za-z0-9_.<>`]*)|->([A-Za-z_][A-Za-z0-9_]*)|\b(\d+\.\d+(?:e[-+]?\d+)?)\b')
SKIP = re.compile(r'^(il2cpp|Il2Cpp|System_|thunk_|__)|::(\.cctor|Finalize)$')

def digest(path):
    t = open(path, encoding='utf-8').read().split('\n', 4)[-1]
    out = []
    for call, field, num in TOKEN.findall(t):
        if call and not SKIP.search(call):
            # Generic instantiations are folded under arbitrary type arguments (List<Cookie> vs
            # List<GUILayoutEntry> for the same code), so compare generic calls without their arguments.
            out.append('C:' + re.sub(r'<[^:]*?>', '<>', call))
        elif field and field not in ('klass', 'monitor', 'fields', 'static_fields', 'vtable', 'rgctx_data'):
            out.append('F:' + field)
        elif num:
            out.append('N:' + num)
    return hashlib.sha1('\n'.join(out).encode()).hexdigest() if out else 'empty'

def safe(s):
    return re.sub(r'[^A-Za-z0-9_.-]', '_', s) or '_'

table = {}
for v, d in il2cpp:
    g = os.path.join(d, 'ghidra')
    with open(os.path.join(g, 'INDEX.tsv'), encoding='utf-8') as f:
        rows = list(csv.DictReader(f, delimiter='\t'))
    count = {}
    for r in rows:
        count[(r['class'], r['method'])] = count.get((r['class'], r['method']), 0) + 1
    seen = {}
    for r in rows:
        k = (r['class'], r['method'])
        n = seen[k] = seen.get(k, 0) + 1
        key = (r['class'], r['method'], n)
        fname = safe(r['method']) if count[k] == 1 else f"{safe(r['method'])}_{int(r['rva'], 16):x}"
        fpath = os.path.join(g, safe(r['class']), fname + '.c')
        e = table.setdefault(key, {})
        e[v] = (r['rva'], r['status'], digest(fpath) if r['status'] == 'ok' and os.path.isfile(fpath) else None)

csidx = {}
if ref:
    for p in glob.glob(os.path.join(ref[1], 'src', '**', '*.cs'), recursive=True):
        csidx.setdefault(os.path.basename(p)[:-3], p)

out = os.path.join(root, 'versions', 'FUNCTIONS.tsv')
with open(out, 'w', newline='', encoding='utf-8') as f:
    w = csv.writer(f, delimiter='\t', lineterminator='\n')
    hdr = ['class', 'method', 'overload']
    for v, _ in il2cpp:
        hdr += [f'rva_{v}', f'status_{v}']
    hdr += ['changed', f'csharp_{ref[0]}' if ref else 'csharp', 'csharp_method']
    w.writerow(hdr)
    cache = {}
    stats = {'same': 0, 'changed': 0, 'n/a': 0}
    for (cls, meth, n), e in sorted(table.items()):
        row = [cls, meth, n]
        for v, _ in il2cpp:
            row += list(e.get(v, ('', 'missing', None))[:2])
        ds = [e[v][2] for v, _ in il2cpp if v in e and e[v][2]]
        changed = 'n/a' if len(ds) < 2 or len(ds) != len(il2cpp) else ('yes' if len(set(ds)) > 1 else 'no')
        stats['changed' if changed == 'yes' else 'same' if changed == 'no' else 'n/a'] += 1
        simple = cls.split('.')[-1]
        cs = csidx.get(simple, '')
        found = ''
        if cs:
            if cs not in cache:
                cache[cs] = open(cs, encoding='utf-8', errors='replace').read()
            mname = simple if meth == '.ctor' else meth
            found = 'yes' if re.search(r'\b' + re.escape(mname) + r'\s*\(', cache[cs]) else ('implicit' if meth in ('.ctor', '.cctor') else 'no')
        row += [changed, os.path.relpath(cs, root) if cs else '', found]
        w.writerow(row)
print(out, len(table), 'functions;', stats)
