# Bot build

This branch is the [Decomp-And-Recomp](https://github.com/Decomp-And-Recomp/Star-Warfare) Unity 2017.4.40f1
recompilation of Star Warfare: Alien Invasion (2.96) plus a **bot bridge** for training and testing.

## Bridge

`Assets/BotBridge/BotBridge.cs` is inactive unless the player starts with `-bot`. Then it listens on
`127.0.0.1:<-botPort>` (default 5555) and runs the game at a fixed `-botFps` (default 30) step via
`Time.captureFramerate`, so simulation runs as fast as the machine allows with identical physics per frame.
Input hooks: `InputController.Process` (move, fire) and `ThirdPersonStandardCameraScript.LateUpdate` (look).

Protocol: newline-delimited JSON, one observation back per request.

| Request | Effect |
|---|---|
| `{"cmd":"reset","stage":0,"sub":0}` | Load solo stage 0-7, sub-stage 0-5 (5 = survival); replies once the level is up |
| `{"cmd":"step","move":[x,z],"look":[h,v],"fire":true,"frames":4}` | Hold inputs for N frames, then observe. `move` is the thumbstick (-1..1, local strafe/forward) |
| `{"cmd":"obs"}` | Observe now |
| `{"cmd":"quit"}` | Exit |

Observation: `frame`, `time`, `scene`, `in_level`, `state` (Playing / SwitchBossLevel / GameOverUIWin / GameOverUILose),
`done`, `won`, `player` {pos, yaw, hp, max_hp, weapon, ammo}, `enemies` [{id, type, pos, hp, max_hp}].

## Build

`.github/workflows/build.yml` installs Unity 2017.4.40f1's official Linux editor, builds a headless Linux player
(`BotBuild.BuildLinux`), runs `bot/smoke_test.py` against it, and uploads the build as an artifact.

Needs one repository secret, `UNITY_LICENSE`: the contents of a Unity Personal license file (`Unity_lic.ulf`).

## Run locally

```sh
./StarWarfare.x86_64 -batchmode -nographics -bot -botPort 5555 -botFps 30 -logFile player.log &
python3 bot/smoke_test.py 5555 0 0
```

Physics note: the recomp runs on Unity 2017's PhysX 3.3, the original on Unity 4.7's PhysX 2.8. Movement code is
identical, but CharacterController/collider edge cases (the terrain clips) may not reproduce exactly.
