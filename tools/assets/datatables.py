#!/usr/bin/env python3
"""Decode Star Warfare's UI/res + UI/resDataSets TextAssets into CSV tables.

Port of Res2DManager.LoadConfig / LoadData / ReadUncode and UnitDataTable.Load / GetData
(versions/v2.97/src/Assembly-CSharp). Each table i starts at nResPoses[1][i] - nResPoses[1][0].
Columns are virtual: nFormat[col] packs (isInt:8 | slot:8 | shift:8 | bits:8); int columns are
bit-fields inside nData[row][slot], string columns index strData[row][slot].

Usage: datatables.py res.bin resDataSets.bin outdir/
"""
import csv, io, os, struct, sys


class R:
    def __init__(self, b, pos=0):
        self.b, self.p = b, pos

    def i16(self):
        v = struct.unpack_from('<h', self.b, self.p)[0]; self.p += 2; return v

    def i32(self):
        v = struct.unpack_from('<i', self.b, self.p)[0]; self.p += 4; return v

    def ustr(self):  # ReadUncode: int16 byte length, UTF-16LE
        n = self.i16(); s = self.b[self.p:self.p + n].decode('utf-16-le', 'replace'); self.p += n; return s

    def load(self, nc, cls):  # Res2DManager.LoadData
        if nc <= 0:
            nc = self.i16()
        if nc <= 0:
            return None
        if cls == 0: return [self.ustr() for _ in range(nc)]
        if cls == 1: return [self.i32() for _ in range(nc)]
        if cls == 2: return [self.i16() for _ in range(nc)]
        if cls == 3:
            v = self.b[self.p:self.p + nc]; self.p += nc; return v
        if cls == 4: return [self.load(0, 0) for _ in range(nc)]
        if cls == 5: return [self.load(0, 1) for _ in range(nc)]
        if cls == 6: return [self.load(0, 2) for _ in range(nc)]
        raise ValueError(cls)


def get(fmt, srow, nrow, col):  # UnitDataTable.GetData (read)
    f = fmt[col]
    is_int, slot, shift, bits = f & 0xFF, (f >> 8) & 0xFF, (f >> 16) & 0xFF, (f >> 24) & 0xFF
    if is_int == 0:
        return srow[slot] if srow and slot < len(srow) else ''
    if not nrow or slot >= len(nrow):
        return 0
    v = nrow[slot] >> shift if shift < 32 else 0
    if bits < 32:
        v &= (1 << bits) - 1
        if bits in (8, 16) and False:  # callers sign-extend themselves, e.g. (sbyte) for speedDrag
            pass
    return v


def main(res_path, ds_path, out):
    os.makedirs(out, exist_ok=True)
    r = R(open(res_path, 'rb').read())
    num = r.i32(); version = r.i16()
    poses = r.load(num >> 24, 5)
    starts = poses[1]
    ds = open(ds_path, 'rb').read()
    summary = []
    for i, start in enumerate(starts):
        t = R(ds, start - starts[0])
        cols, rows = t.i16(), t.i16()
        labels = t.load(cols, 0) or []
        fmt = t.load(cols, 1) or []
        ns, ni = t.i16(), t.i16()
        sdata, ndata = [], []
        for _ in range(rows):
            sdata.append(t.load(ns, 0) if ns > 0 else None)
            ndata.append(t.load(ni, 1) if ni > 0 else None)
        with open(os.path.join(out, f'table{i:02d}.csv'), 'w', newline='', encoding='utf-8') as fh:
            w = csv.writer(fh)
            w.writerow(['row'] + [l.replace('\n', ' ') for l in labels])
            for ri in range(rows):
                w.writerow([ri] + [get(fmt, sdata[ri], ndata[ri], c) for c in range(cols)])
        summary.append((i, rows, cols, ' | '.join(labels[:8])))
    with open(os.path.join(out, 'INDEX.md'), 'w', encoding='utf-8') as fh:
        fh.write(f'# Data tables (res version {version})\n\n| # | rows | cols | first columns |\n|---|---|---|---|\n')
        for i, rows, cols, lab in summary:
            fh.write(f'| {i} | {rows} | {cols} | {lab} |\n')
    for s in summary:
        print(*s)


if __name__ == '__main__':
    main(*sys.argv[1:4])
