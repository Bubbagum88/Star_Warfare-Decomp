# Trainer design

The bot learns in the headless recomp build (`bot-build` branch) through the bot bridge
(`Assets/BotBridge/BotBridge.cs`, protocol in `bot/README.md` on that branch). Final testing also runs against the
original 2.97 APK in an emulator, because the original's physics (Unity 4.7 / PhysX 2.8) differ from the recomp's.

## Environment

- **Gymnasium env** `bot/swenv.py` (on `bot-build`): one env = one game process on its own port.
  `reset()` → bridge `reset` (stage, sub-stage); `step(a)` → bridge `step` with `frames = 4` (frame skip;
  7.5 decisions/s at the fixed 30 fps clock).
- **Vectorised**: N game processes per machine (one per core is a good start), `SubprocVecEnv`-style. The fixed
  `Time.captureFramerate` clock means each process runs as fast as its core allows with identical physics per frame.
- **Episodes**: a campaign sub-stage (0–4) ends on win/lose; survival (sub-stage 5) is capped (e.g. 10 min game time).

## Observation (vector, player-relative)

| Part | Contents |
|---|---|
| Self | hp / max_hp, ammo (normalised), weapon id (one-hot over 47 guns), speed-drag of current gun, height above ground |
| Enemies | the K = 16 nearest: position relative to the player rotated into the player's facing frame, distance, hp fraction, type (one-hot over the 15 `EnemyType`s); zero-padded with a mask |
| Terrain | **to add to the bridge**: a ring of raycasts (e.g. 16 directions × 2 heights) against the collision layers, returning hit distances, so the policy can see walls, rocks and ledges |
| Progress | wave/round index, enemies remaining, time in episode |

Rotating everything into the player's frame makes the policy map-independent.

## Actions

| Action | Type | Bridge field |
|---|---|---|
| Move (strafe, forward) | continuous 2D in [-1, 1] (the original thumbstick) | `move` |
| Turn | continuous yaw rate | `look[0]` |
| Fire | binary | `fire` |
| Switch weapon | discrete (next / previous / none) | **to add to the bridge** |

## Reward

| Event | Reward |
|---|---|
| Damage dealt | + per enemy HP removed (summed enemy HP deltas, normalised by max HP) |
| Kill | + small bonus |
| Damage taken | − per player HP lost |
| Death / lose | − large |
| Stage win | + large |
| Time | − tiny per step (discourages stalling) |

## Exploits (clips, rock climbs)

The policy will find the climbs and clips (see `docs/known-glitches.md`). Train two policies:

- **clean**: an "exploit zone" check ends the episode with a penalty when the player is on top of or inside a collider
  that ground enemies cannot reach. Zones come from `versions/v2.97/data/scenes/` (rock tops, sphere/capsule proxies)
  plus a height-above-navmesh test.
- **open**: no restriction; useful for discovering and documenting new exploits.

The clean policy is the real measure of skill.

## Algorithm and curriculum

- **PPO** (CleanRL-style single file, or Stable-Baselines3) with an MLP over the observation above; recurrent
  (LSTM) later if partial observability hurts.
- **Curriculum**: stage 0 sub-stage 0 → later sub-stages → later stages → survival; then boss stages.
- **Loadout**: start with one weapon fixed per run (needs a bridge `loadout` command setting the player's weapons in
  `UserState`), then a weapon-choice head.

## Evaluation

Fixed set of (stage, sub-stage, seed); report win rate, survival time, damage dealt/taken, accuracy; run every N
updates; keep the best checkpoint per curriculum step. Periodically replay the best policy against the original APK.

## Bridge additions this needs

1. `seed` on `reset` → `UnityEngine.Random.InitState(seed)` for reproducible waves.
2. Terrain raycasts in the observation.
3. Weapon switch in `step`, and a `loadout` command.
4. Wave / round index and enemies-remaining in the observation.
5. Damage-dealt and damage-taken counters since the last step (cleaner than diffing HP when enemies die).
