# Level colliders (2.97)

OBB `levelK` = build scene K+1 (Level1..Level8 = level5..level12, Level13..Level21 = level13..level21).

Boss arenas (`bosses/BossN`) are the Resources prefabs `Level/BossN` that GameWorld instantiates for boss fights: Boss4 = Double Rages (MainMantis + AssistMantis).

Which stage loads which file, with the in-game map names: see [STAGES.md](STAGES.md).

| file | colliders | by type | root objects |
|---|---|---|---|
| level0 | 0 |  | CameraFade, IAP, Main Camera, MenuCamera, MithrilRewards, Popup |
| level1 | 0 |  | CameraFade, Main Camera, Popup, ScreenDirection, Tutorial |
| level2 | 0 |  | CameraFade, IAP, Main Camera, MithrilRewards, Popup, ScreenDirection |
| level3 | 0 |  | CameraFade, IAP, Main Camera, MithrilRewards, MultiMenu, Popup |
| level4 | 0 |  | CameraFade, IAP, Main Camera, MithrilRewards, Popup, ScreenDirection |
| level5 | 168 | BoxCollider 144, MeshCollider 24 | BladePad, CameraFade, EnemySpawnPoints, EnemySpawns, Game, GameUI |
| level6 | 108 | BoxCollider 98, MeshCollider 10 | BladePad, CameraFade, EnemySpawnPoints, EnemySpawns, Game, GameUI |
| level7 | 182 | BoxCollider 170, MeshCollider 12 | A1, A2, BladePad, BossSpawnPoint, C, CameraFade |
| level8 | 110 | BoxCollider 83, MeshCollider 19, SphereCollider 8 | BladePad, BossSpawnPoint, CameraFade, EnemySpawnPoints, EnemySpawns, Game |
| level9 | 169 | BoxCollider 161, MeshCollider 8 | BladePad, BossSpawnPoint, CameraFade, EnemySpawnPoints, EnemySpawns, Game |
| level10 | 87 | BoxCollider 64, CapsuleCollider 6, MeshCollider 8, SphereCollider 9 | BladePad, BossAssistTarget, BossSpawnPoint, CameraFade, EnemySpawnPoints, EnemySpawns |
| level11 | 80 | BoxCollider 74, CapsuleCollider 4, MeshCollider 2 | BladePad, BossSpawnPoint, CameraFade, EnemySpawnPoints, EnemySpawns, Game |
| level12 | 42 | BoxCollider 7, MeshCollider 35 | BladePad, BossSpawnPoint, CameraFade, EnemySpawnPoints, EnemySpawns, Game |
| level13 | 121 | BoxCollider 107, CapsuleCollider 9, MeshCollider 4, SphereCollider 1 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level14 | 188 | BoxCollider 181, CapsuleCollider 2, MeshCollider 4, SphereCollider 1 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level15 | 115 | BoxCollider 113, MeshCollider 2 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level16 | 112 | BoxCollider 103, CapsuleCollider 1, MeshCollider 7, SphereCollider 1 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level17 | 109 | BoxCollider 106, MeshCollider 3 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level18 | 231 | BoxCollider 209, CapsuleCollider 21, MeshCollider 1 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level19 | 75 | MeshCollider 75 | BladePad, CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera |
| level20 | 212 | BoxCollider 205, CapsuleCollider 1, MeshCollider 4, SphereCollider 2 | CameraFade, FlagSpawnPoints, Game, GameUI, Main Camera, Occlusion Area |
| level21 | 99 | MeshCollider 99 | CameraFade, ChrisTree, FlagSpawnPoints, Game, GameUI, Main Camera |
| bosses/Boss1 | 32 | BoxCollider 32 | Boss1 |
| bosses/Boss2 | 11 | BoxCollider 11 | Boss2 |
| bosses/Boss3 | 11 | BoxCollider 11 | Boss3 |
| bosses/Boss4 | 23 | BoxCollider 5, CapsuleCollider 4, MeshCollider 13, SphereCollider 1 | Boss4 |
| bosses/Boss5 | 19 | BoxCollider 19 | Boss5 |
| bosses/Boss6 | 26 | BoxCollider 1, MeshCollider 25 | Boss6 |
