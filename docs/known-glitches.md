# Known glitches

Player reports, to be confirmed against the code and scene data. **Status** is filled in from the decomp.
Common factor (from the 2.97 weapon table): every reported method uses a slowing weapon or attacks while moving — see `docs/mechanics.md`.

Sources: ChapterCheats glitch list, the Star Warfare fandom wiki, the TouchArcade thread.

| # | Map | Glitch | How (as reported) | Mode | Reported | Status |
|---|---|---|---|---|---|---|
| 1 | Fire in the Hole (Double Rages) | Clip into the center "skinny rock" / pillar between the two tunnels | Sword or turret; go to the dark side and run straight into the corner that sticks out. Also: keep slashing it with a sword or firing a railgun | PvE | 2013-05 | lead — Boss4 arena: skinny rocks are capsule colliders (r 1.15–1.48) inside irregular rock meshes; visible corners outside the capsule are walkable. Tall pillar = capsule r 4, h 24.4 |
| 2 | Fire in the Hole (Double Rages) | Climb the big mithril rock at spawn | Climb partway up the side, equip a rocket launcher (tri-shot preferred) and it slides you up | PvE | 2014-07 | explained in part — Boss4 arena: the rock's collider is a sphere (r 5.28, sunk to ground level); collide-and-slide with the game's constant 1.9 gravity lifts you on faces steeper than ~62° and stalls you at 45–62° ("climb partway"). Rocket-launcher finish still to test (see mechanics.md) |
| 3 | Fire in the Hole (Double Rages) | 14,000 mithril on top of that rock | 2nd sword (not Cutter / Wind Blade), hit it 17 times; once per account | PvE | 2014-07 | open |
| 4 | Lair (Siegfried) | Safe spot on the big mountain rock | Go to the edge of the spike, drop down a bit; aliens can't reach you | PvE | 2013-01 | open |
| 5 | Crazy Carnival (Xmas Surprise) | Squeeze into a gap beside the 4-door garage | Squeeze in on its right side; safe, but can't get back out | PvE | — | open |
| 6 | Crazy Carnival (Xmas Surprise) | "Xmas surprise wall glitch" | Details not recovered | PvE | — | open |
| 7 | Air Crash (underground tunnel) | Behind the small box in a corner; scoped sniper shoots through the wall | Squeeze behind the box | PvP | 2012-11 | open |
| 8 | Garage | Between the car and the wall by the stairs | Stand on the car by the wall, back to its edge, "push while you shake". Also by a lone car's wheel and a broken truck | PvP | 2013-06 | open |
| 9 | Microwave | Into the stairs, middle of map | Minigun walk speed, edge left/right on the stairs | PvP | 2013-07 | open |
| 10 | Any | Rocket launcher "flying" | Rocket launcher only | Any | 2019-02 (Q) | open — not a scripted push (2.97); check FLY skill / backpack and collider behaviour |
| 11 | Any | Explosives detonate at point-blank in PvE (not PvP) | All explosives except grenade launchers and White Drill | PvE | wiki | open |
| 12 | Any | Overload: recoil stops; RPG/GL overload hides the player and spawns projectiles at a fixed map point | Fire fast enough to overload | Any | 2012-12 | open |
| 13 | Any | Explosion damage through walls | Spherical explosion hitbox overlaps walls | Any | 2012-12 | open |

## Myths (to rule out from the asset list)

- Elevator to a nuke-firing gun on Crash Landing (cutter + Xmas gun + 1500 health pack)
- "WARNING" door / secret gun on Front Line
- 8-player secret Metal Crawler ×2 + Xmas Surprise fight on Air Crash

## Other reports worth checking

- Boss rewards (Poison Pit, Wrath of Mantis) reported to drop by 2016: look for an economy nerf around 2.93–2.95.
- Ad-reward offers reset when the app is force-closed: offer state is client-side.
