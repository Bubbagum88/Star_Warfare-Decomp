#!/usr/bin/env bash
# Download the cross-platform (framework-dependent) Il2CppDumper release and make it non-interactive.
set -euo pipefail
dir="$RUNNER_TEMP/il2cppdumper"
mkdir -p "$dir"
asset=$(gh release view -R Perfare/Il2CppDumper --json assets -q '.assets[].name' \
        | grep -E '^Il2CppDumper-net[0-9]+-v[0-9.]+\.zip$' | head -n1)
[ -n "$asset" ] || { echo "::error::No cross-platform Il2CppDumper asset found"; exit 1; }
echo "Using $asset"
gh release download -R Perfare/Il2CppDumper -p "$asset" -D "$dir"
unzip -q -o "$dir/$asset" -d "$dir"
dll=$(find "$dir" -name Il2CppDumper.dll | head -n1)
cfg="$(dirname "$dll")/config.json"
jq '.RequireAnyKey = false' "$cfg" > "$cfg.tmp" && mv "$cfg.tmp" "$cfg"
echo "IL2CPPDUMPER=$dll" >> "$GITHUB_ENV"
