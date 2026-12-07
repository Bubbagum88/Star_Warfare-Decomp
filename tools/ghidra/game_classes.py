#!/usr/bin/env python3
"""List the type names that belong to one image (default Assembly-CSharp.dll) in an Il2CppDumper dump.cs.

Usage: game_classes.py dump.cs [Image.dll] > classes.txt
Names are written the way script.json prefixes them: "Namespace.Type" (no namespace -> "Type").
"""
import re, sys

dump = sys.argv[1]
image = sys.argv[2] if len(sys.argv) > 2 else "Assembly-CSharp.dll"
starts = []
ns = ""
names = []
img_re = re.compile(r"^// Image \d+: (\S+) - (\d+)")
ns_re = re.compile(r"^// Namespace: ?(.*)$")
type_re = re.compile(r"\b(?:class|struct|enum|interface) (\S+?)(?:\s*:\s*.*)? // TypeDefIndex: (\d+)")
with open(dump, encoding="utf-8", errors="replace") as f:
    for line in f:
        m = img_re.match(line)
        if m:
            starts.append((int(m.group(2)), m.group(1)))
            continue
        m = ns_re.match(line)
        if m:
            ns = m.group(1).strip()
            continue
        m = type_re.search(line)
        if m:
            names.append((int(m.group(2)), f"{ns}.{m.group(1)}" if ns else m.group(1)))

starts.sort()
lo = hi = None
for i, (s, n) in enumerate(starts):
    if n == image:
        lo = s
        hi = starts[i + 1][0] if i + 1 < len(starts) else 10**9
if lo is None:
    sys.exit(f"image {image} not found")
for idx, name in sorted(names):
    if lo <= idx < hi:
        print(name)
