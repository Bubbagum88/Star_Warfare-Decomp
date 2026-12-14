"""Export UI textures that may hold stage/map names (stage-select images) to PNG, plus a list of every Texture2D.

Usage: ui_textures.py <Data dir> <out dir>
"""
import os, re, sys
import UnityPy

data, out = sys.argv[1], sys.argv[2]
os.makedirs(out, exist_ok=True)
# UI atlases loaded by Res2DManager/UnitMaterial are named by number ("0", "10", ...).
PAT = re.compile(r'^\d{1,3}$|stage|choise|choose|mission|chapter|title|font', re.I)
names = []
env = UnityPy.load(data)
for obj in env.objects:
    if obj.type.name != 'Texture2D':
        continue
    try:
        t = obj.read()
        n = getattr(t, 'm_Name', None) or getattr(t, 'name', '')
        names.append(f'{n}\t{t.m_Width}x{t.m_Height}')
        if PAT.search(n) and 512 <= max(t.m_Width, t.m_Height) <= 2048:
            img = t.image
            img.convert('RGBA').save(os.path.join(out, re.sub(r'[^A-Za-z0-9_.-]', '_', n) + f'_{obj.path_id & 0xffff:04x}.png'))
    except Exception as e:
        names.append(f'# error {obj.path_id}: {e}')
open(os.path.join(out, 'textures.txt'), 'w').write('\n'.join(sorted(names)) + '\n')
print(len(names), 'textures listed')
