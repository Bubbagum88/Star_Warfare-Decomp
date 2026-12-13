#!/usr/bin/env python3
"""Split per-class Ghidra output (versions/<v>/ghidra/<Class>.c) into one file per function:
versions/<v>/ghidra/<Class>/<Method>.c (overloads get _<rva> appended). Idempotent: does nothing when
no per-class .c files remain. Usage: split_ghidra.py versions/v2.95/ghidra
"""
import csv, os, re, sys

gdir = sys.argv[1]
idx = {}
with open(os.path.join(gdir, 'INDEX.tsv'), encoding='utf-8') as f:
    for row in csv.DictReader(f, delimiter='\t'):
        idx.setdefault(int(row['rva'], 16), []).append(row)

def safe(s):
    s = re.sub(r'[^A-Za-z0-9_.-]', '_', s)
    return s or '_'

files = [f for f in os.listdir(gdir) if f.endswith('.c') and os.path.isfile(os.path.join(gdir, f))]
for fn in sorted(files):
    path = os.path.join(gdir, fn)
    lines = open(path, encoding='utf-8').read().split('\n')
    label = lines[0][3:] if lines and lines[0].startswith('// ') else ''
    blocks, cur = [], None
    for i, line in enumerate(lines):
        if line.startswith('// ') and i + 1 < len(lines) and lines[i + 1].startswith('// RVA 0x'):
            cur = {'sig': line[3:], 'rva': int(lines[i + 1][9:], 16), 'body': []}
            blocks.append(cur)
        elif cur is not None and not line.startswith('// RVA 0x'):
            cur['body'].append(line)
    cls = fn[:-2]
    outdir = os.path.join(gdir, cls)
    os.makedirs(outdir, exist_ok=True)
    rows_by_rva = {}
    names = {}
    for b in blocks:
        rows = idx.get(b['rva'], [])
        # pick the INDEX row for this class at this address (folded functions share addresses)
        row = next((r for r in rows if safe(r['class']) == cls), rows[0] if rows else {'method': 'unknown'})
        b['method'] = row['method']
        names.setdefault(row['method'], []).append(b)
    for method, bs in names.items():
        for b in bs:
            name = safe(method) if len(bs) == 1 else f"{safe(method)}_{b['rva']:x}"
            body = '\n'.join(b['body']).strip('\n')
            with open(os.path.join(outdir, name + '.c'), 'w', encoding='utf-8') as w:
                w.write(f"// {label}\n// {b['sig']}\n// RVA 0x{b['rva']:x}\n\n{body}\n")
    os.remove(path)
print(f'split {len(files)} class files in {gdir}')
