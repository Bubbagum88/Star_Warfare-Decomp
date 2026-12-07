# Mechanics

Findings from the code. Each item says where it was read; anything from the Unity 2017 recomp
(Decomp-And-Recomp, based on 2.96) still has to be confirmed in the original builds here.

## Player movement — read in the recomp (2.96)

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

## To read next

- `Sword.cs` / `AdvancedSword.cs`: hit range 3.5 in front; check whether attacks move the player (glitches 1, 3).
- `RocketLauncher.cs`: rocket launcher `speedDrag` and any effect on the player (glitches 2, 10).
- Mithril pickup on the rock: hit count, payout, once-only flag.
- Enemy pathing: `WayPoint` / `UpdateNearestPoint` (raycasts against WALL, FLOOR, TRANSPARENT_WALL, PATH_FINDING_WALL) — why ground aliens can't reach the rock tops.
