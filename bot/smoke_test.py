#!/usr/bin/env python3
"""Smoke test for the bot bridge: start a solo stage, wander and shoot, print what the bot sees.

Usage: smoke_test.py [port] [stage] [sub]  (game must be running with -bot -botPort <port>)
"""
import json, random, socket, sys, time

port = int(sys.argv[1]) if len(sys.argv) > 1 else 5555
stage = int(sys.argv[2]) if len(sys.argv) > 2 else 0
sub = int(sys.argv[3]) if len(sys.argv) > 3 else 0

for _ in range(120):
    try:
        s = socket.create_connection(('127.0.0.1', port), timeout=5)
        break
    except OSError:
        time.sleep(1)
else:
    sys.exit('could not connect to the game')
s.settimeout(300)
f = s.makefile('rw', encoding='utf-8', newline='\n')

def call(obj):
    f.write(json.dumps(obj) + '\n'); f.flush()
    line = f.readline()
    if not line:
        sys.exit('game closed the connection')
    return json.loads(line)

# Wait for the main menu, then load the stage.
for _ in range(120):
    o = call({'cmd': 'reset', 'stage': stage, 'sub': sub})
    if 'error' not in o:
        break
    time.sleep(1)
print('after reset:', json.dumps(o)[:400])
rng = random.Random(0)
t0 = time.time()
for i in range(150):
    o = call({'cmd': 'step', 'move': [rng.uniform(-1, 1), rng.uniform(0, 1)], 'look': [rng.uniform(-1, 1), 0],
              'fire': True, 'frames': 4})
    if i % 25 == 0 or o.get('done'):
        p = o.get('player', {})
        print(f"step {i:3d} frame {o.get('frame')} state {o.get('state')} pos {p.get('pos')} hp {p.get('hp')}/{p.get('max_hp')} "
              f"weapon {p.get('weapon')} ammo {p.get('ammo')} enemies {len(o.get('enemies', []))}")
    if o.get('done'):
        print('episode over, won =', o.get('won'))
        break
dt = time.time() - t0
print(f'{i + 1} steps x 4 frames in {dt:.1f}s real time = {4 * (i + 1) / 30 / max(dt, 1e-6):.1f}x real time')
call({'cmd': 'quit'}) if False else None
f.write(json.dumps({'cmd': 'quit'}) + '\n'); f.flush()
