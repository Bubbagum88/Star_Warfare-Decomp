# Mechanics

Findings from the code. Each item says where it was read; anything from the Unity 2017 recomp
(Decomp-And-Recomp, based on 2.96) still has to be confirmed in the original builds here.

## Player movement

Confirmed in Freyr's original code: Android 2.97 C# (`versions/v2.97/src/Assembly-CSharp/Player.cs`, `InputController.cs`) and the iOS 2.95 Ghidra output. Gameplay code is identical from 2.94 (Jan 2016) to 2.97 (Nov 2018).

### Details (first read in the recomp, all confirmed in 2.97)

- All player movement goes through `CharacterController.Move` (`Player.Move`, `GetKnocked`, `DoGravityForce`).
  Nothing writes `transform.position` directly, so clips need another explanation (collider seams, slide behaviour).
- **Gravity is a constant, not an accumulated velocity.** `InputController` adds `Vector3.down * 1.9f` to the move
  direction each frame, which `Player.Move` then multiplies by `Speed * Time.deltaTime`. Gravity therefore scales with
  move speed and never builds up while falling.
- Gravity only applies in states that call `player.Move` (Idle, Attack), and is skipped during `GameState.SwitchBossLevel`.
- `Speed` = `max(3.5, speed + weapon.speedDrag + speedBooth + power-ups + item assist) * SlowEffect`;
  while attacking: `max(2.45, (...) * 0.7) * SlowEffect`.
- `GetKnocked()` calls `cc.Move(-forward * knockedSpeed)` **without `Time.deltaTime`**: knockback distance depends on frame rate.
  The simulator must pin the original tick rate.
- Player `CharacterController`: slope limit 45°, step offset 0.3 (`Resources/avatar/Player.prefab`).
- Ground probe: `GetGround()` raycasts 10 units down from +0.5 on the FLOOR layer.

### Leading theory for the rock climbs (to test)

With a small constant downward push and collide-and-slide, pushing into a steep collider can project motion upward faster
than gravity cancels it. Test in the editor on the Fire in the Hole and Lair rocks.

- The player has exactly three movement paths, all through `CharacterController.Move`:
  `Player.Move` (input + gravity), `Player.GetKnocked` (knockback) and `Player.DoGravityForce`
  (pulled toward a target at 20 units/s). Nothing writes the player's `transform.position` during play.
- Knockback (`OnKnocked`) only comes from enemies (`Enemy`, `SatanMachine`) and remote PvP players.
  **No weapon moves the player in code** — so the rocket-launcher "slide up the rock" (glitch #2) and the
  sword/railgun pillar clip (#1) are CharacterController/collider behaviour, not a scripted push.
- In PvE the move vector is not normalised (only VS/PvP mode normalises x/z and scales backward motion by 0.9),
  so horizontal input is at most 1 against the constant 1.9 downward term.
- Weapon `speedDrag` comes from the weapon data table (`unitDataTable`, column 7, /10), not code. Weapon
  stats need the game's data assets, not just the DLLs.

## Level collision (2.97 data, `versions/v2.97/data/scenes/`)

- Levels and boss arenas use **separate invisible collision objects**, named in pinyin: `PZ` = 碰撞 pèngzhuàng
  ("collision"), `YPZ` = sphere collision, `YZPZ` = cylinder/capsule collision; `MOT` = rock. Visible rocks are
  drawn by other meshes (e.g. `MPZ_MOT1`, `MPZ_MOT5` in the Double Rages arena), so collision is a hand-placed
  approximation of what you see.
- **Boss fights happen in separate arena prefabs**, not the level scene: `GameWorld.CreateBossLevel` instantiates
  Resources `Level/Boss1`..`Level/Boss6`. `Boss4` = Double Rages (MainMantis + AssistMantis), player spawned at
  (-3, 0.3, -3). Both Double Rages clips (#1 pillar, #2/#3 mithril rock) are in `bosses/Boss4`.
- Stage → scene → file mapping with the in-game names is in `versions/v2.97/data/scenes/STAGES.md`: Front Line
  `level5`, Energy Core `level6`, Space Station `level7`, Lair `level8`, Training Base `level9`, Fire in the Hole
  `level10`, Stadium Arcadium `level11`, Crazy Carnival `level12`. Boss stages reuse those scenes (Double Rages on
  Fire in the Hole, Siegfried on Lair) and teleport into the `Boss1`–`Boss6` arenas; Xmas Surprise uses `Boss6`.

### Why rounded colliders get climbed (worked from the movement code)

Pushing into a surface, the CharacterController slides the motion along it. Star Warfare's per-frame motion is
`Speed·dt·(h, −1.9)` with stick input |h| ≤ 1 and constant gravity 1.9 (no fall velocity build-up). For a face whose
normal is θ above horizontal, the slid vertical component is `Speed·dt·(−1.9·cos²θ + |h|·sinθ·cosθ)`, which is
**upward when tanθ > 1.9/|h| — any face steeper than ≈62° at full stick**. Gravity wins on faces between the 45° slope
limit and 62°.

A half-buried sphere or a capsule presents exactly that profile: near-vertical lower sides lift you, the 45–62° band
above stops you — "climb partway up the side". In the Double Rages arena the rock in front of the spawn-side stack
(`YPZ_MOT1`) is a flat rock (10.6 × 6.0 × 4.9 visible) whose collider is a **sphere r = 5.28 centred at ground level,
3 units behind the rock**; the tall pillar `YZPZ_MOT2` is a capsule r = 4, h = 24.4, and the "skinny rocks"
`YZPZ_MOT3/4/5` are capsules r ≈ 1.15–1.48 inside irregular rock meshes.

Unity 4.7 (the original game) used PhysX 2.8, whose controller had no "prevent climbing" mode on non-walkable
slopes; Unity 2017's PhysX 3.3 controller does. **The recomp build may therefore not reproduce the climbs**; test
clips against the original APK (emulator) as well. Still open: why the rocket launcher finishes the climb
(its effect is only speedDrag, which scales gravity and input together) — candidates are contact-offset/skin effects
at smaller per-frame steps, or the Attack-state 0.7× speed change mid-slide.

## Weapon data (2.97, `versions/v2.97/data/weapons.csv`)

Decoded from the `UI/res` + `UI/resDataSets` TextAssets in the 2.97 OBB (`tools/assets/`), columns labelled from
`Weapon.LoadConfig`. Base player speed is 7 (`Player.speed`); `Speed = max(3.5, 7 + speedDrag + ...)`, ×0.7 while attacking.

Weapons that slow the player (speedDrag): RPG-24 −2.5; RPG-21, RPG-31, M-27B1, R100-RAILGUN, M-Z7B2 −2.0;
MCP76, BLACK STARS, U.F.O −1.5; Vox-07, M347, Ge09x, Laser Cannon, Trinity, R700-AA, XMAX-TREE, J.O.K.E −1.0.

**Every weapon named in the clip reports is a slowing weapon**: rocket launchers (mithril-rock slide, #2),
the railgun (pillar clip, #1), the MCP76 minigun ("minigun walking method", Microwave stairs, #9). The sword
(#1, #3) has no drag, but attacking applies ×0.7. Because gravity is `1.9 × Speed`, moving slower shrinks both the
per-frame step and the downward push — the working theory for all the climbs/clips. Test against the scene colliders.

## Original bugs found in the code (documented, not fixed)

- `UserState` save-version check (2.94 and 2.97): the first comparison uses `text.Equals(Record291.version)`
  but the rest compare `version.Equals(...)`, so those branches test the wrong variable.
- `Player.GetKnocked`: knockback distance is per frame, not per second (no `Time.deltaTime`).

## 2.94 → 2.97 changes (no gameplay changes)

Server IP `174.36.196.91` replaced by `sw1.freyrgames.com`; IPv6-capable multiplayer socket; save version
`294` → `296`; Google Play OBB downloader added; small IAP/timer/network tweaks.

## To read next

- `Sword.cs` / `AdvancedSword.cs`: hit range 3.5 in front; check whether attacks move the player (glitches 1, 3).
- `RocketLauncher.cs`: rocket launcher `speedDrag` and any effect on the player (glitches 2, 10).
- Mithril pickup on the rock: hit count, payout, once-only flag.
- Enemy pathing: `WayPoint` / `UpdateNearestPoint` (raycasts against WALL, FLOOR, TRANSPARENT_WALL, PATH_FINDING_WALL) — why ground aliens can't reach the rock tops.
