# Star Warfare: Alien Invasion — original code, version by version

Decompiled code from original builds of *Star Warfare: Alien Invasion* (Freyr Games, 2012), kept so every patch can be diffed.
It feeds a bot project that learns to play the game, and complements the full Unity recompilation at
[Decomp-And-Recomp/Star-Warfare](https://github.com/Decomp-And-Recomp/Star-Warfare) (based on 2.96, ported to Unity 2017).

Game bugs are **documented, not fixed**.

## Layout

| Path | What |
|---|---|
| `inputs/<version>/` | Original files pulled from each build, plus `meta.json` (date, source, backend) |
| `versions/<version>/src/` | Decompiled C#, written by CI. Mono builds = full source; IL2CPP builds = signatures only |
| `versions/<version>/il2cpp/` | Il2CppDumper output for IL2CPP builds (`dump.cs`, `script.json` for Ghidra, …) |
| `history` branch | Rebuilt by CI: one commit per full-source version in release order, tagged `v<version>` |
| `docs/` | Findings: glitches, mechanics |
| `tools/` | Scripts the workflow runs |

## Versions

| Version | Released | Source | Backend | Code |
|---|---|---|---|---|
| 2.80 | 2014-04-21 | iOS, Clutch-decrypted IPA (archive.org) | Mono | Full C# |
| 2.92 | 2015-01-29 | iOS, Clutch-decrypted IPA (archive.org) | Mono (last on iOS) | Full C# |
| 2.95 | 2016-01-29 | iOS, Clutch-decrypted IPA (archive.org) | IL2CPP, armv7, `cryptid 0` | Signatures + Il2CppDumper output |

Wanted: anything from 2012–2013 (1.x, 2.0–2.72), Android 2.96/2.97 (likely the last Mono builds), and the `starwarfarehd` Android package.

## Diffing versions

```sh
git fetch origin history --tags
git diff v2.80 v2.92 -- Assembly-CSharp/Player.cs
git log -p v2.80..v2.92 -- Assembly-CSharp/InputController.cs
```

## Adding a version

1. Put the build's `Data/Managed/*.dll` (Mono) or the decrypted executable + `Data/Managed/Metadata/global-metadata.dat` (IL2CPP) in `inputs/v<version>/`.
2. Add `inputs/v<version>/meta.json` (`version`, `released`, `platform`, `backend`, `source`, `notes`; IL2CPP also `binary`).
3. Push. The `decompile` workflow writes `versions/v<version>/` and rebuilds `history`.

## Notes

The inputs are Freyr Games' binaries and the output is their code, decompiled for study and interoperability. Not affiliated with Freyr Games.
