#!/usr/bin/env python3
"""Pull named TextAssets out of Unity 4.x serialized files (e.g. the OBB's assets/bin/Data/<guid> files)
without UnityPy: a TextAsset's object data is m_Name (int32 len + bytes, 4-aligned) followed by
m_Script (int32 len + bytes). Searches every file for the name and writes the payload to <out>/<name>.bin.

Usage: extract_textassets.py <Data dir> <outdir> res resDataSets [...]
"""
import glob, os, re, struct, sys

data_dir, out = sys.argv[1], sys.argv[2]
names = sys.argv[3:]
os.makedirs(out, exist_ok=True)
for f in sorted(glob.glob(os.path.join(data_dir, '*'))):
    if os.path.isdir(f):
        continue
    buf = open(f, 'rb').read()
    for name in names:
        nb = name.encode()
        for m in re.finditer(re.escape(struct.pack('<i', len(nb)) + nb), buf):
            p = (m.end() + 3) & ~3
            if p + 4 > len(buf):
                continue
            n = struct.unpack_from('<i', buf, p)[0]
            if 0 < n <= len(buf) - p - 4:
                open(os.path.join(out, name + '.bin'), 'wb').write(buf[p + 4:p + 4 + n])
                print(f'{name}: {n} bytes from {os.path.basename(f)} @ {m.start()}')
