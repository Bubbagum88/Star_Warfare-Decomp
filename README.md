# Star Warfare: Alien Invasion — original code, version by version

Decompiled code from original builds of *Star Warfare: Alien Invasion* (Freyr Games, 2012), kept so every patch can be diffed.
It feeds a bot project that learns to play the game, and complements the full Unity recompilation at
[Decomp-And-Recomp/Star-Warfare](https://github.com/Decomp-And-Recomp/Star-Warfare) (based on 2.96, ported to Unity 2017).

Game bugs are **documented, not fixed**.

## Layout

| Path | What |
|---|---|
| `inputs/<version>/` | Original files pulled from each build, plus `meta.json` (date, source, backend). `inputs/v2.97/obb/` holds the 2.97 OBB split into <100 MB parts (`cat part* > main.35.com.ifreyrgames.starwarfare.obb`, sha256 `65662bbc…f8fe`) |
| `versions/<version>/src/` | Decompiled C#, written by CI. Android Mono builds = full source; iOS builds = signatures only |
| `versions/<version>/il2cpp/` | Il2CppDumper output for IL2CPP builds (`dump.cs`, `script.json` for Ghidra, …) |
| `versions/<version>/ghidra/<Class>/<Method>.c` | Typed Ghidra decompile of IL2CPP builds, one file per function (overloads get `_<rva>`); `INDEX.tsv` lists them all |
| `versions/FUNCTIONS.tsv` | Every game function across the IL2CPP builds: address and status per version, whether its behaviour changed (calls, fields and float constants compared, not raw text), and its file/method in the full-source C# build |
| `history` branch | Rebuilt by CI: one commit per Mono version in release order, tagged `v<version>` |
| `versions/<version>/data/` | Game data decoded from the build's assets (e.g. `weapons.csv`, all 76 data tables) |
| `docs/` | Findings: glitches, mechanics |
| `tools/` | Scripts the workflow runs |

## Versions

| Version | Released | Source | Backend | Code |
|---|---|---|---|---|
| 2.80 | 2014-04-21 | iOS, Clutch-decrypted IPA (archive.org) | Mono, AOT | Signatures + consts (bodies stripped) |
| 2.92 | 2015-01-29 | iOS, Clutch-decrypted IPA (archive.org) | Mono, AOT (last on iOS) | Signatures + consts (bodies stripped) |
| 2.95 | 2016-01-29 | iOS, Clutch-decrypted IPA (archive.org) | IL2CPP, armv7, `cryptid 0` | Signatures + Il2CppDumper output + typed Ghidra decompile (`versions/v2.95/ghidra/`) |
| 2.94 | 2016-01-07 | Android XAPK: DLLs from the OBB; APK and OBB signed O=Freyr, jarsigner-verified | Mono | **Full C#** |
| 2.97 | 2018-11-29 | Android APK (APKPure XAPK), signed O=Freyr, jarsigner-verified | Mono | **Full C#** |
| 2.99 | 2021-09-07 | Android APK (APKPure XAPK), signed O=Freyr, jarsigner-verified | IL2CPP, armv7 ELF | Signatures + Il2CppDumper output + typed Ghidra decompile |

**iOS builds have no method bodies.** Unity's iOS AOT build strips the IL from `Data/Managed/*.dll`, so 2.80 and 2.92 give class/field/method signatures and `const` values only; the logic is ARM code in the app executable, readable only in Ghidra. **Full C# needs Android builds** (Mono JIT keeps the IL).

Wanted: older Android builds **as XAPK** (APK + OBB): 2.96, 2.93, 2.90, 2.80.01, 2.40. Before 2.97 the code ships in the OBB, so a bare APK (e.g. Uptodown) has no `Assembly-CSharp.dll`, anything from 2012–2013 (1.x, 2.0–2.72), and the `starwarfarehd` Android package.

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
