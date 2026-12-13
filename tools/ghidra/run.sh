#!/usr/bin/env bash
# Ghidra pass for one IL2CPP version: name all methods, decompile game classes into versions/<v>/ghidra/.
# Skips when the binary, script.json and tools are unchanged since the last run (.stamp).
# Always leaves headless.log in the output folder so failures can be read from the repo.
set -uo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
v=$1
d="$root/inputs/$v"; out="$root/versions/$v"
bin="$d/$(jq -r .binary "$d/meta.json")"
json="$out/il2cpp/script.json"; dump="$out/il2cpp/dump.cs"
[ -f "$json" ] || { echo "::warning::$v has no script.json yet"; exit 0; }

stamp=$(cat "$bin" "$json" "$root"/tools/ghidra/* | sha256sum | cut -d' ' -f1)
if [ -f "$out/ghidra/.stamp" ] && [ "$(cat "$out/ghidra/.stamp")" = "$stamp" ]; then
  echo "$v: Ghidra output up to date"; exit 0
fi

tmp=$(mktemp -d); mkdir -p "$tmp/proj"
label="$(jq -r '.version + " (" + .platform + ", IL2CPP armv7)"' "$d/meta.json")"
python3 "$root/tools/ghidra/game_classes.py" "$dump" > "$tmp/classes.txt"
new="$tmp/ghidra"; mkdir -p "$new"

"$GHIDRA_HOME/support/analyzeHeadless" "$tmp/proj" sw \
  -import "$bin" -noanalysis \
  -scriptPath "$root/tools/ghidra" \
  -postScript ApplyIl2CppNames.java "$json" "$tmp/classes.txt" "$new" "$dump" "$label" \
  -deleteProject 2>&1 | tee "$new/headless.log"

if [ -f "$new/INDEX.tsv" ] && grep -q "decompiled ok:" "$new/headless.log"; then
  python3 "$root/tools/functions/split_ghidra.py" "$new"
  grep -E "ApplyIl2CppNames|methods:|instruction set|TMode|disassembled|functions created|types:|signatures:|decompiled ok|ERROR|Exception" "$new/headless.log" > "$tmp/log" || true
  mv "$tmp/log" "$new/headless.log"
  echo "$stamp" > "$new/.stamp"
  # Swap in the new output only now that the pass succeeded.
  rm -rf "$out/ghidra"; mv "$new" "$out/ghidra"
else
  echo "::error::Ghidra pass failed for $v; keeping the previous output (log: versions/$v/ghidra/headless.failed.log)"
  mkdir -p "$out/ghidra"; tail -n 300 "$new/headless.log" > "$out/ghidra/headless.failed.log"
fi
