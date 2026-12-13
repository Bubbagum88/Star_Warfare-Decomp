# Quest VR port — design

Reference: [Bubbagum88/Shipwright-VR](https://github.com/Bubbagum88/Shipwright-VR), the standalone Quest 3 port
(by ChocoTorp's `libultraship-vr`, `quest3-standalone` branch) of ShinyWindow's Ship of Harkinian VR — a
**third-person game put in VR**, the same problem as Star Warfare. We borrow **designs, not code**: SoH VR is
C/C++ on its own engine and does OpenXR, stereo rendering and tracking by hand; Unity's XR stack (OpenXR + Meta
Quest support) provides all of that for us. Credit them in the port's README.

Where their logic lives (for reference): per-frame camera in `soh/src/code/z_play.c` (≈ lines 1370–1515),
hand aiming in `soh/src/code/z_player_lib.c` (`VR_GetAimRay`), VR settings in
`soh/soh/SohGui/SohMenuVRSettings.cpp`, the engine API in `libultraship-vr/include/vr_interface.h`.

## What they do, and the Star Warfare equivalent

| Problem | Shipwright-VR approach | Star Warfare (Unity) plan |
|---|---|---|
| **View mode** | Setting: Third Person / First Person (first person default) | Same setting. Hook point: `ThirdPersonStandardCameraScript.LateUpdate` (already hooked for the bot) |
| **First-person camera** | Anchor at the actor **root + eye height**, not the animated head bone, so walk-cycle bob never moves your view (comfort). Tunable head offsets (forward/side/height) in game units | XR rig parented to `Player.GetTransform()` + eye-height offset, never to an animated bone. Hide the player's head/torso mesh in first person |
| **Third-person camera** | Playspace **rides the game camera's position and yaw only**; pitch/roll never applied, so the horizon stays level with real gravity; your head adds free look on top. Anchor from the camera's own eye, not the rendered view, to avoid a feedback loop with the headset pose | Drive the XR rig origin from the camera script's computed eye position and `angelH` (yaw) only; drop `angelV`, `drx`/`dry` shake and roll in VR. Read the script's own state, not `Camera.main.transform` (which XR overrides) |
| **Camera far from the player** (cutscenes, boss intros, scene load) | "Director cam" fallback: if the game camera is > 1200 units from the player, ride it in third person; return under 60% of that (hysteresis), with a clean cut | Same: boss-intro/`SwitchBossLevel` and death cameras fall back to third person (or a floating screen) with hysteresis and a fade |
| **Turning** | Snap or smooth (setting); heading recenter captures the HMD→world yaw when first person turns on and on demand | Snap/smooth turn on the right stick feeding the camera yaw (`BotBridge.Look`-style injection); recenter button |
| **Roomscale** | Physical walking moves the camera, but a sweep against the **game's own wall collision** stops the head going through walls; lean clamped (30 units) | Sweep the head offset with `Physics.SphereCast` against the same layers the `CharacterController` collides with; clamp lean. Important here: the terrain clips must not become free with your head |
| **Aiming** | Held weapon aims along the **hand's aim ray** (bow: string-hand → bow-hand line); can be turned off | Guns fire along the dominant hand's aim ray instead of screen centre. Find where `Weapon`/`Fire` builds its ray (camera forward today) and substitute the hand ray when in VR |
| **HUD** | Attach to head (floating), left hand or right hand | Health/ammo/weapon on the off-hand wrist by default; option for a floating head-locked panel. Menus on a world-space panel |
| **Lock-on** | Pinned lock-on yaw while targeting | Not in Star Warfare; skip |
| **Scene fades** | Game's transition fade drives a VR view fade | Map level loads / death fade to an XR fade |
| **Flat-screen fallback** | Title / file select shown flat | Main menus, shop and stage select on a floating flat screen first; VR-native menus later |
| **Haptics** | Per-hand haptics | Pulse on fire (scaled by weapon), on hit taken |

## Controls (Touch)

| Action | Binding |
|---|---|
| Move | Left stick → `InputController` move (analog, like the original thumbstick) |
| Turn | Right stick: snap (default) or smooth |
| Fire | Dominant trigger, aimed by the dominant hand |
| Switch weapon | Dominant A/B (next/previous) |
| Recenter | Hold a menu/stick click |
| Pause/menu | Menu button |

All of these feed the same `InputController.Process` hook the bot bridge uses, so bot, PC and VR share one input path.

## Engine work (quest branch)

1. Upgrade the recomp from Unity 2017.4 to a Quest-capable LTS (OpenXR plugin + Meta Quest support, arm64,
   IL2CPP). Do it on a `quest` branch so the bot/PC builds stay on 2017.
2. Fix upgrade breakage (deprecated APIs such as `Application.LoadLevel`, legacy GUI/OnGUI, shaders → URP or
   built-in mobile).
3. XR rig + the camera modes above, then controls, aiming, HUD, comfort options.
4. Performance pass for Quest (draw calls, lightmaps, texture sizes; target 72/90 Hz).

## Notes

- Physics fidelity: the upgraded Unity uses newer PhysX than the 2013 original; the clips may behave differently.
  Keep a toggle that disables roomscale head collision changes from affecting the body.
- Star Warfare is third-person by design; offering both modes (as Shipwright-VR does) lets players choose.
