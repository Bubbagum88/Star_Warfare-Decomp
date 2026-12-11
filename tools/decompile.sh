#!/usr/bin/env bash
# For each inputs/<version>/ (with meta.json), write versions/<version>/:
#   mono   -> src/<Assembly>/ : full C# from ILSpy
#   il2cpp -> il2cpp/          : Il2CppDumper output (dump.cs, script.json, ...)
#             src/Assembly-CSharp/ : signatures-only C# from the DummyDll (no method bodies)
set -euo pipefail
root=$(cd "$(dirname "$0")/.." && pwd)

for d in "$root"/inputs/v*/; do
  d=${d%/}; v=$(basename "$d")
  backend=$(jq -r .backend "$d/meta.json")
  out="$root/versions/$v"
  echo "::group::$v ($backend)"
  rm -rf "$out/src" "$out/il2cpp" "$out/meta.json"; mkdir -p "$out"
  cp "$d/meta.json" "$out/"

  case "$backend" in
    mono)
      for asm in Assembly-CSharp Assembly-CSharp-firstpass; do
        [ -f "$d/Managed/$asm.dll" ] || continue
        ilspycmd -p -o "$out/src/$asm" -r "$d/Managed" "$d/Managed/$asm.dll"
      done
      # grep exits 1 when nothing matches (a full build has no stubs); that is not an error.
      stubs=$( { grep -r -c "Method body consists only of 'ret'" "$out/src" --include=*.cs || true; } | awk -F: '{s+=$2} END{print s+0}')
      if [ "$stubs" -gt 100 ]; then
        echo "::warning::$v: $stubs stripped method bodies (AOT build). Signatures only; use an Android build for full source."
      fi
      ;;
    il2cpp)
      if [ -z "${IL2CPPDUMPER:-}" ]; then
        echo "::warning::Il2CppDumper unavailable, skipping $v"
      else
        bin="$d/$(jq -r .binary "$d/meta.json")"
        mkdir -p "$out/il2cpp"
        if timeout 600 dotnet "$IL2CPPDUMPER" "$bin" "$d/Managed/Metadata/global-metadata.dat" "$out/il2cpp" </dev/null; then
          if [ -f "$out/il2cpp/DummyDll/Assembly-CSharp.dll" ]; then
            ilspycmd -p -o "$out/src/Assembly-CSharp" -r "$out/il2cpp/DummyDll" "$out/il2cpp/DummyDll/Assembly-CSharp.dll"
          fi
          rm -rf "$out/il2cpp/DummyDll"
          # Stay under GitHub's 100 MB file limit.
          find "$out/il2cpp" -type f -size +90M -print -delete
        else
          echo "::warning::Il2CppDumper failed for $v"
        fi
      fi
      ;;
    *) echo "::error::Unknown backend '$backend' for $v"; exit 1 ;;
  esac

  # Strip the random per-run project GUID so re-runs don't create noise diffs.
  if [ -d "$out/src" ]; then
    find "$out/src" -name '*.csproj' -exec sed -i '/<ProjectGuid>/d' {} +
  fi
  echo "::endgroup::"
done
