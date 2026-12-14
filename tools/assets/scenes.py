#!/usr/bin/env python3
"""Extract every collider from Star Warfare's level scenes (Unity 4.7.2 split build) with UnityPy.

For each OBB level file (levelK pairs with sharedassets{K+1}.assets) writes <out>/levelK/:
  colliders.json  every Box/Sphere/Capsule/Mesh/Terrain collider + CharacterController: GameObject path,
                  layer, trigger/enabled flags, local params and the world matrix
  colliders.obj   all collider geometry in world space (one object per collider)
  topdown.png     top-down render of the geometry, coloured by height (to identify each map)
  objects.txt     root GameObject names
and <out>/INDEX.md. Usage: scenes.py <Data dir> <outdir>
"""
import glob, json, math, os, re, sys, traceback

import UnityPy

data_dir, out_root = sys.argv[1], sys.argv[2]
os.makedirs(out_root, exist_ok=True)

# Merge Unity's .splitN pieces back into whole files.
for first in glob.glob(os.path.join(data_dir, '*.split0')):
    base = first[:-len('.split0')]
    parts = sorted(glob.glob(base + '.split*'), key=lambda p: int(p.rsplit('split', 1)[1]))
    with open(base, 'wb') as w:
        for p in parts:
            w.write(open(p, 'rb').read())
    for p in parts:
        os.remove(p)

COLLIDERS = {'BoxCollider', 'SphereCollider', 'CapsuleCollider', 'MeshCollider', 'TerrainCollider', 'CharacterController'}


def quat_mat(q):
    x, y, z, w = q['x'], q['y'], q['z'], q['w']
    return [[1 - 2 * (y * y + z * z), 2 * (x * y - z * w), 2 * (x * z + y * w)],
            [2 * (x * y + z * w), 1 - 2 * (x * x + z * z), 2 * (y * z - x * w)],
            [2 * (x * z - y * w), 2 * (y * z + x * w), 1 - 2 * (x * x + y * y)]]


def trs(t):
    r = quat_mat(t['m_LocalRotation']); s = t['m_LocalScale']; p = t['m_LocalPosition']
    m = [[r[i][j] * (s['x'], s['y'], s['z'])[j] for j in range(3)] + [(p['x'], p['y'], p['z'])[i]] for i in range(3)]
    return m + [[0, 0, 0, 1]]


def mul(a, b):
    return [[sum(a[i][k] * b[k][j] for k in range(4)) for j in range(4)] for i in range(4)]


def apply(m, v):
    return tuple(m[i][0] * v[0] + m[i][1] * v[1] + m[i][2] * v[2] + m[i][3] for i in range(3))


def box_tris(c, s):
    hx, hy, hz = s['x'] / 2, s['y'] / 2, s['z'] / 2
    cx, cy, cz = c['x'], c['y'], c['z']
    v = [(cx + sx * hx, cy + sy * hy, cz + sz * hz) for sx in (-1, 1) for sy in (-1, 1) for sz in (-1, 1)]
    f = [(0, 1, 3), (0, 3, 2), (4, 6, 7), (4, 7, 5), (0, 4, 5), (0, 5, 1), (2, 3, 7), (2, 7, 6), (0, 2, 6), (0, 6, 4), (1, 5, 7), (1, 7, 3)]
    return v, f


def sphere_tris(c, r, n=8):
    v, f = [], []
    for i in range(n + 1):
        th = math.pi * i / n
        for j in range(n):
            ph = 2 * math.pi * j / n
            v.append((c['x'] + r * math.sin(th) * math.cos(ph), c['y'] + r * math.cos(th), c['z'] + r * math.sin(th) * math.sin(ph)))
    for i in range(n):
        for j in range(n):
            a, b = i * n + j, i * n + (j + 1) % n
            f += [(a, b, a + n), (b, b + n, a + n)]
    return v, f


def mesh_tris(mesh_obj):
    """Vertices/faces of a Mesh via UnityPy's OBJ exporter (handles Unity 4 vertex streams)."""
    m = mesh_obj.read()
    text = m.export() if hasattr(m, 'export') else None
    if text is None:
        from UnityPy.export import MeshExporter
        text = MeshExporter.export_mesh(m)
    v, f = [], []
    for line in text.splitlines():
        if line.startswith('v '):
            x, y, z = map(float, line.split()[1:4])
            v.append((-x, y, z))  # UnityPy's OBJ export mirrors X; undo it
        elif line.startswith('f '):
            idx = [int(p.split('/')[0]) - 1 for p in line.split()[1:]]
            for k in range(1, len(idx) - 1):
                f.append((idx[0], idx[k + 1], idx[k]))
    return v, f, getattr(m, 'm_Name', '')


env = UnityPy.load(data_dir)
files = {os.path.basename(getattr(f, 'name', '') or ''): f for f in env.files.values()}
levels = sorted([n for n in files if re.fullmatch(r'level\d+', n)], key=lambda n: int(n[5:]))
print('files loaded:', len(files), 'levels:', levels)
index = []

def extract(sf, out, lname, root_name=None):
    """Write colliders for one serialized file; with root_name, only the subtree under that root GameObject."""
    log = []
    try:
        objs = sf.objects
        tt = {}
        for pid, o in objs.items():
            tname = o.type.name
            if tname in ('GameObject', 'Transform', 'MeshFilter') or tname in COLLIDERS:
                try:
                    tt[pid] = (tname, o.read_typetree(), o)
                except Exception as e:
                    log.append(f'typetree {tname} {pid}: {e}')
        go = {pid: d for pid, (t, d, _) in tt.items() if t == 'GameObject'}
        tf = {pid: d for pid, (t, d, _) in tt.items() if t == 'Transform'}
        tf_of_go = {d['m_GameObject']['m_PathID']: pid for pid, d in tf.items()}
        world = {}

        def world_of(tpid, depth=0):
            if tpid in world:
                return world[tpid]
            d = tf[tpid]
            m = trs(d)
            fp = d.get('m_Father', {}).get('m_PathID', 0)
            if fp and fp in tf and depth < 64:
                m = mul(world_of(fp, depth + 1), m)
            world[tpid] = m
            return m

        def path_of(gpid):
            names, tpid = [], tf_of_go.get(gpid)
            while tpid:
                g = go.get(tf[tpid]['m_GameObject']['m_PathID'], {})
                names.append(g.get('m_Name', '?'))
                tpid = tf[tpid].get('m_Father', {}).get('m_PathID', 0) or None
                if tpid not in tf:
                    break
            return '/'.join(reversed(names))

        roots = sorted({go.get(d['m_GameObject']['m_PathID'], {}).get('m_Name', '?')
                        for pid, d in tf.items() if not d.get('m_Father', {}).get('m_PathID', 0)})
        keep = None
        if root_name:
            rootpids = [pid for pid, d in tf.items() if not d.get('m_Father', {}).get('m_PathID', 0)
                        and go.get(d['m_GameObject']['m_PathID'], {}).get('m_Name') == root_name]
            if not rootpids:
                return False
            keep, stack = set(), list(rootpids)
            while stack:
                t_ = stack.pop()
                keep.add(tf[t_]['m_GameObject']['m_PathID'])
                stack += [c['m_PathID'] for c in tf[t_].get('m_Children', []) if c.get('m_PathID') in tf]
            roots = [root_name]
        os.makedirs(out, exist_ok=True)
        open(os.path.join(out, 'objects.txt'), 'w').write('\n'.join(roots) + '\n')

        colliders, obj_lines, vbase, tris2d = [], [], 1, []
        for pid, (t, d, o) in tt.items():
            if t not in COLLIDERS:
                continue
            gpid = d['m_GameObject']['m_PathID']
            if keep is not None and gpid not in keep:
                continue
            g = go.get(gpid, {})
            tpid = tf_of_go.get(gpid)
            m = world_of(tpid) if tpid else [[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0], [0, 0, 0, 1]]
            rec = dict(type=t, path=path_of(gpid), layer=g.get('m_Layer'), active=g.get('m_IsActive'),
                       enabled=d.get('m_Enabled'), trigger=d.get('m_IsTrigger'), world_matrix=m)
            v = f = None
            try:
                if t == 'BoxCollider':
                    rec.update(center=d['m_Center'], size=d['m_Size']); v, f = box_tris(d['m_Center'], d['m_Size'])
                elif t == 'SphereCollider':
                    rec.update(center=d['m_Center'], radius=d['m_Radius']); v, f = sphere_tris(d['m_Center'], d['m_Radius'])
                elif t == 'CapsuleCollider':
                    rec.update(center=d['m_Center'], radius=d['m_Radius'], height=d['m_Height'], direction=d['m_Direction'])
                    v, f = box_tris(d['m_Center'], {'x': 2 * d['m_Radius'], 'y': d['m_Height'], 'z': 2 * d['m_Radius']})
                elif t == 'CharacterController':
                    rec.update(center=d.get('m_Center'), radius=d.get('m_Radius'), height=d.get('m_Height'),
                               slope_limit=d.get('m_SlopeLimit'), step_offset=d.get('m_StepOffset'), skin_width=d.get('m_SkinWidth'))
                elif t == 'MeshCollider':
                    rec.update(convex=d.get('m_Convex'), smooth_sphere=d.get('m_SmoothSphereCollisions'))
                    ref = getattr(o.read(), 'm_Mesh', None)
                    pid_ = getattr(ref, 'm_PathID', getattr(ref, 'path_id', 0)) if ref is not None else 0
                    target = None
                    if pid_:
                        target = ref.deref() if hasattr(ref, 'deref') else (ref.get_obj() if hasattr(ref, 'get_obj') else None)
                    if target is not None:
                        v, f, mname = mesh_tris(target)
                        rec.update(mesh=mname, mesh_vertices=len(v), mesh_triangles=len(f))
                    else:
                        rec.update(mesh=None)
                elif t == 'TerrainCollider':
                    rec.update(note='terrain heightmap not exported')
            except Exception as e:
                rec['error'] = str(e)
                log.append(f'{t} {rec["path"]}: {e}')
            if v:
                wv = [apply(m, p) for p in v]
                obj_lines.append(f'o {t}:{rec["path"]}'.replace(' ', '_'))
                obj_lines += [f'v {x:.4f} {y:.4f} {z:.4f}' for x, y, z in wv]
                obj_lines += [f'f {a + vbase} {b + vbase} {c + vbase}' for a, b, c in f]
                vbase += len(wv)
                xs = [p[0] for p in wv]; ys = [p[1] for p in wv]; zs = [p[2] for p in wv]
                rec['world_bounds'] = dict(min=[min(xs), min(ys), min(zs)], max=[max(xs), max(ys), max(zs)])
                if not d.get('m_IsTrigger') and t != 'CharacterController':
                    for a, b, c in f:
                        tris2d.append(([(wv[a][0], wv[a][2]), (wv[b][0], wv[b][2]), (wv[c][0], wv[c][2])],
                                       max(wv[a][1], wv[b][1], wv[c][1])))
            colliders.append(rec)

        # Visible geometry (MeshFilter meshes) in world space, to compare against the collision objects:
        # a clip is wherever the visible model and its (often simplified) collider disagree.
        visuals, vis_lines, vvbase, vis2d = [], [], 1, []
        for pid, (t, d, o) in tt.items():
            if t != 'MeshFilter':
                continue
            gpid = d['m_GameObject']['m_PathID']
            if keep is not None and gpid not in keep:
                continue
            g = go.get(gpid, {})
            tpid = tf_of_go.get(gpid)
            if not tpid:
                continue
            m = world_of(tpid)
            try:
                ref = getattr(o.read(), 'm_Mesh', None)
                pid_ = getattr(ref, 'm_PathID', getattr(ref, 'path_id', 0)) if ref is not None else 0
                target = (ref.deref() if hasattr(ref, 'deref') else ref.get_obj()) if pid_ else None
                if target is None:
                    continue
                v, f, mname = mesh_tris(target)
            except Exception as e:
                log.append(f'MeshFilter {path_of(gpid)}: {e}')
                continue
            if not v:
                continue
            wv = [apply(m, p_) for p_ in v]
            xs = [p_[0] for p_ in wv]; ys = [p_[1] for p_ in wv]; zs = [p_[2] for p_ in wv]
            visuals.append(dict(path=path_of(gpid), mesh=mname, layer=g.get('m_Layer'), active=g.get('m_IsActive'),
                                vertices=len(v), triangles=len(f),
                                world_bounds=dict(min=[min(xs), min(ys), min(zs)], max=[max(xs), max(ys), max(zs)])))
            if root_name:
                vis_lines.append(f'o {path_of(gpid)}'.replace(' ', '_'))
                vis_lines += [f'v {x:.4f} {y:.4f} {z:.4f}' for x, y, z in wv]
                vis_lines += [f'f {a + vvbase} {b + vvbase} {c + vvbase}' for a, b, c in f]
                vvbase += len(wv)
            if len(f) < 20000:
                for a, b, c in f:
                    vis2d.append([(wv[a][0], wv[a][2]), (wv[b][0], wv[b][2]), (wv[c][0], wv[c][2])])
        json.dump(visuals, open(os.path.join(out, 'visuals.json'), 'w'), indent=1)
        if vis_lines:
            open(os.path.join(out, 'visuals.obj'), 'w').write('\n'.join(vis_lines) + '\n')
        if tris2d and vis2d:
            import matplotlib
            matplotlib.use('Agg')
            import matplotlib.pyplot as plt
            from matplotlib.collections import PolyCollection
            fig, ax = plt.subplots(figsize=(12, 12), dpi=110)
            ax.add_collection(PolyCollection([t_[0] for t_ in tris2d], facecolors='#4c9be8', edgecolors='none', alpha=0.55))
            ax.add_collection(PolyCollection(vis2d, facecolors='none', edgecolors='#d62728', linewidths=0.15))
            ax.autoscale(); ax.set_aspect('equal')
            ax.set_title(f'{lname}: colliders (blue fill) vs visible meshes (red outline), top-down')
            fig.savefig(os.path.join(out, 'overlay.png'), bbox_inches='tight'); plt.close(fig)
        json.dump(dict(level=lname, roots=roots, colliders=colliders), open(os.path.join(out, 'colliders.json'), 'w'), indent=1)
        open(os.path.join(out, 'colliders.obj'), 'w').write('\n'.join(obj_lines) + '\n')

        if tris2d:
            import matplotlib
            matplotlib.use('Agg')
            import matplotlib.pyplot as plt
            from matplotlib.collections import PolyCollection
            tris2d.sort(key=lambda t: t[1])
            fig, ax = plt.subplots(figsize=(12, 12), dpi=110)
            pc = PolyCollection([t[0] for t in tris2d], array=[t[1] for t in tris2d], cmap='viridis', linewidths=0.1, edgecolors='k')
            ax.add_collection(pc); ax.autoscale(); ax.set_aspect('equal')
            fig.colorbar(pc, ax=ax, shrink=0.6, label='height (y)')
            ax.set_title(f'{lname}: colliders, top-down (x right, z up)')
            fig.savefig(os.path.join(out, 'topdown.png'), bbox_inches='tight'); plt.close(fig)
        counts = {}
        for c in colliders:
            counts[c['type']] = counts.get(c['type'], 0) + 1
        index.append((lname, len(colliders), counts, ', '.join(roots[:6])))
        print(lname, counts)
        ok = True
    except Exception:
        log.append(traceback.format_exc())
        index.append((lname, 0, {}, 'FAILED'))
        ok = False
    if log:
        os.makedirs(out, exist_ok=True)
        open(os.path.join(out, 'errors.log'), 'w').write('\n'.join(log) + '\n')
    return ok


for lname in levels:
    extract(files[lname], os.path.join(out_root, lname), lname)

# Boss arenas are prefabs in Resources (GameWorld loads Resources "Level/Boss1".."Level/Boss6" when a boss
# fight starts), not part of the level scenes.
for n in range(1, 7):
    name = f'Boss{n}'
    done = False
    for fname, sf in files.items():
        if fname in levels:
            continue
        try:
            if any(o.type.name == 'GameObject' and o.read_typetree().get('m_Name') == name for o in sf.objects.values()):
                if extract(sf, os.path.join(out_root, 'bosses', name), f'bosses/{name}', root_name=name):
                    done = True
                    break
        except Exception as e:
            print('boss scan', fname, e)
    print(name, 'extracted' if done else 'NOT FOUND')

with open(os.path.join(out_root, 'INDEX.md'), 'w') as fh:
    fh.write('# Level colliders (2.97)\n\nOBB `levelK` = build scene K+1 (Level1..Level8 = level5..level12, Level13..Level21 = level13..level21).\n\n')
    fh.write('Boss arenas (`bosses/BossN`) are the Resources prefabs `Level/BossN` that GameWorld instantiates for boss fights: Boss4 = Double Rages (MainMantis + AssistMantis).\n\n')
    fh.write('Which stage loads which file, with the in-game map names: see [STAGES.md](STAGES.md).\n\n')
    fh.write('| file | colliders | by type | root objects |\n|---|---|---|---|\n')
    for l, n, c, r in index:
        fh.write(f'| {l} | {n} | {", ".join(f"{k} {v}" for k, v in sorted(c.items()))} | {r} |\n')
