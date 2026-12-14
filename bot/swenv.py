"""Gymnasium environment over the Star Warfare bot bridge (see bot/README.md, docs/trainer-design.md on main).

One env = one game process started with `-bot -botPort <port>`. Observation layout follows trainer-design.md.
"""
import json, math, socket
import numpy as np
import gymnasium as gym
from gymnasium import spaces

K_ENEMIES = 16
N_ENEMY_TYPES = 32          # one-hot slots for EnemyType ids
N_RAYS = 32                 # BotBridge.RAY_DIRS x RAY_HEIGHTS
RAY_RANGE = 30.0
SELF_DIM = 9 + N_RAYS       # hp, ammo, gun id, bag, ground height, sin/cos yaw, round progress, spawn progress, rays
ENEMY_DIM = 6 + N_ENEMY_TYPES  # mask, rel x, rel z, rel y, dist, hp frac, type one-hot
VIEW = 60.0                 # distance scale (world units)


class Bridge:
    def __init__(self, host='127.0.0.1', port=5555, timeout=60):
        self.s = socket.create_connection((host, port), timeout=timeout)
        self.f = self.s.makefile('rw', buffering=1, newline='\n')

    def call(self, **msg):
        self.f.write(json.dumps(msg) + '\n')
        line = self.f.readline()
        if not line:
            raise ConnectionError('bridge closed')
        return json.loads(line)

    def close(self):
        try:
            self.call(cmd='quit')
        except Exception:
            pass
        self.s.close()


class StarWarfareEnv(gym.Env):
    metadata = {'render_modes': []}

    def __init__(self, port=5555, stage=0, sub_stage=0, frame_skip=4, max_steps=4500,
                 turn_scale=10.0, exploit_zones=None):
        self.bridge = Bridge(port=port)
        self.stage, self.sub_stage = stage, sub_stage
        self.frame_skip, self.max_steps, self.turn_scale = frame_skip, max_steps, turn_scale
        self.exploit_zones = exploit_zones or []   # [(xmin, xmax, zmin, zmax, ymin)] -> "clean" policy
        self.observation_space = spaces.Box(-np.inf, np.inf, (SELF_DIM + K_ENEMIES * ENEMY_DIM,), np.float32)
        # move x, move z, turn rate, fire (>0 = fire), next weapon (>0.5 = switch to the next bag slot)
        self.action_space = spaces.Box(-1.0, 1.0, (5,), np.float32)

    # --- observation -------------------------------------------------
    def _encode(self, o):
        p = o.get('player') or {}
        pos = p.get('pos') or [0, 0, 0]
        yaw = math.radians(p.get('yaw', 0.0))
        c, s = math.cos(yaw), math.sin(yaw)
        prog = o.get('progress') or {}
        rays = (p.get('rays') or [RAY_RANGE] * N_RAYS)[:N_RAYS]
        rays = rays + [RAY_RANGE] * (N_RAYS - len(rays))
        me = [p.get('hp', 0) / max(p.get('max_hp', 1), 1), p.get('ammo', 0) / 100.0,
              p.get('gun_id', 0) / 50.0, p.get('bag', 0) / 4.0, max(p.get('ground', 0), 0) / 10.0,
              math.sin(yaw), math.cos(yaw),
              prog.get('round', 0) / max(prog.get('total_rounds', 1), 1),
              prog.get('spawned', 0) / max(prog.get('total_enemies', 1), 1)] + [r / RAY_RANGE for r in rays]
        rows = []
        for e in o.get('enemies', []):
            ep = e['pos']
            dx, dy, dz = ep[0] - pos[0], ep[1] - pos[1], ep[2] - pos[2]
            # rotate into the player's facing frame (Unity yaw: 0 = +z, clockwise)
            rx, rz = c * dx - s * dz, s * dx + c * dz
            d = math.hypot(dx, dz)
            onehot = [0.0] * N_ENEMY_TYPES
            t = int(e.get('type_id', 0))
            if 0 <= t < N_ENEMY_TYPES:
                onehot[t] = 1.0
            rows.append((d, [1.0, rx / VIEW, rz / VIEW, dy / VIEW, d / VIEW,
                             e.get('hp', 0) / max(e.get('max_hp', 1), 1)] + onehot))
        rows.sort(key=lambda r: r[0])
        flat = [v for _, r in rows[:K_ENEMIES] for v in r]
        flat += [0.0] * (K_ENEMIES * ENEMY_DIM - len(flat))
        return np.asarray(me + flat, np.float32)

    def _in_exploit_zone(self, o):
        pos = (o.get('player') or {}).get('pos')
        if not pos:
            return False
        return any(x0 <= pos[0] <= x1 and z0 <= pos[2] <= z1 and pos[1] >= y0
                   for x0, x1, z0, z1, y0 in self.exploit_zones)

    # --- gym API -----------------------------------------------------
    def reset(self, seed=None, options=None):
        super().reset(seed=seed)
        opts = options or {}
        self.bag = 0
        msg = dict(cmd='reset', stage=opts.get('stage', self.stage), sub=opts.get('sub_stage', self.sub_stage))
        if seed is not None:
            msg['seed'] = int(seed)   # used once the bridge supports it
        o = self.bridge.call(**msg)
        while not o.get('in_level'):
            o = self.bridge.call(cmd='step', frames=self.frame_skip)
        self._bags = (o.get('player') or {}).get('bags') or []
        self.bag = (o.get('player') or {}).get('bag', 0)
        self.steps = 0
        return self._encode(o), {'raw': o}

    def step(self, action):
        a = np.clip(np.asarray(action, np.float32), -1, 1)
        bag = -1
        if a[4] > 0.5:
            slots = [i for i, g in enumerate(self._bags) if g >= 0] or [0]
            nxt = slots[(slots.index(self.bag) + 1) % len(slots)] if self.bag in slots else slots[0]
            bag = nxt
        o = self.bridge.call(cmd='step', move=[float(a[0]), float(a[1])],
                             look=[float(a[2]) * self.turn_scale, 0.0], fire=bool(a[3] > 0),
                             bag=bag, frames=self.frame_skip)
        p = o.get('player') or {}
        self._bags = p.get('bags') or []
        self.bag = p.get('bag', self.bag)
        max_hp = max(p.get('max_hp', 1), 1)
        r = (0.01 * o.get('damage_dealt', 0) - 1.0 * p.get('damage_taken', 0) / max_hp
             + 0.1 * o.get('kills', 0) - 0.001)
        terminated = bool(o.get('done'))
        if terminated:
            r += 10.0 if o.get('won') else -5.0
        if self._in_exploit_zone(o):
            r -= 5.0
            terminated = True
        self.steps += 1
        truncated = self.steps >= self.max_steps and not terminated
        return self._encode(o), float(r), terminated, truncated, {'raw': o}

    def close(self):
        self.bridge.close()
