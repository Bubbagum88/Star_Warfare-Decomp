#!/usr/bin/env python3
"""Label data table 13 (weapons) with the meanings Weapon.LoadConfig gives each column (2.97).

Usage: weapons.py table13.csv weapons.csv
"""
import csv, sys

def sb(v): v = int(v or 0); return v - 256 if v > 127 else v      # (sbyte)
def s16(v): v = int(v or 0); return v - 65536 if v > 32767 else v  # (short)

rows = list(csv.reader(open(sys.argv[1], encoding='utf-8')))[1:]
out = []
for r in rows:
    c = r[1:]
    out.append(dict(
        gunID=int(r[0]), name=c[0], damage=int(c[1]),
        fire_interval_s=s16(c[2]) / 100,          # attackFrenquency = (short)col2 / 100
        range=int(c[3]),
        splash_radius=sb(c[4]) / 10,              # bombRange = (sbyte)col4 / 10
        splash_damage=int(c[5]),
        splash_duration_s=sb(c[6]) / 10,          # splashDuration = (sbyte)col6 / 10
        speed_drag=sb(c[7]) / 10,                 # speedDrag = (sbyte)col7 / 10, added to Player.Speed
        energy_per_shot=s16(c[8]),
        price_gold=int(c[9]), price_mithril=int(c[10]),
        col11=c[11], col12=c[12],
        unlock_level=int(c[13] or 0), aim_id=int(c[14] or 0), display_order=int(c[15] or 0)))
w = csv.DictWriter(open(sys.argv[2], 'w', newline='', encoding='utf-8'), fieldnames=list(out[0]))
w.writeheader(); w.writerows(out)
