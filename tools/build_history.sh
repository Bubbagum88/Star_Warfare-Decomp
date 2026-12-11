#!/usr/bin/env bash
# Rebuild the `history` branch from scratch: one commit per full-source version (Mono with IL bodies),
# in release-date order, tagged v<version>. Rebuilt every run so an older version found
# later (e.g. 2.40) lands in the right place. Use it for:  git diff v2.80 v2.92 -- Player.cs
set -euo pipefail
root=$(cd "$(dirname "$0")/.." && pwd)
tmp=$(mktemp -d)
git -C "$tmp" init -q -b history
git -C "$tmp" config user.name  "github-actions[bot]"
git -C "$tmp" config user.email "41898282+github-actions[bot]@users.noreply.github.com"

mapfile -t ordered < <(
  for m in "$root"/versions/v*/meta.json; do
    [ "$(jq -r .backend "$m")" = mono ] || continue
    # Only builds with real method bodies; iOS AOT builds are signatures-only.
    case "$(jq -r '.code // "full"' "$m")" in signatures*) continue;; esac
    [ -d "$(dirname "$m")/src" ] || continue
    printf '%s\t%s\n' "$(jq -r .released "$m")" "$(dirname "$m")"
  done | sort | cut -f2)

for dir in "${ordered[@]}"; do
  v=$(basename "$dir")
  rsync -a --delete --exclude .git "$dir/src/" "$tmp/"
  cp "$dir/meta.json" "$tmp/VERSION.json"
  git -C "$tmp" add -A
  date="$(jq -r .released "$dir/meta.json")T12:00:00Z"
  GIT_AUTHOR_DATE="$date" GIT_COMMITTER_DATE="$date" \
    git -C "$tmp" commit -q -m "$v: $(jq -r .notes "$dir/meta.json")"
  git -C "$tmp" tag -f "$v" >/dev/null
  echo "history: $v"
done

[ ${#ordered[@]} -gt 0 ] || { echo "No full-source versions yet"; exit 0; }
url="https://x-access-token:${GH_TOKEN}@github.com/${GITHUB_REPOSITORY}.git"
git -C "$tmp" push -q --force "$url" history
git -C "$tmp" push -q --force "$url" --tags
# Drop remote v* tags for versions no longer on history (e.g. builds reclassified as signatures-only).
keep=$(printf '%s\n' "${ordered[@]}" | xargs -n1 basename)
for t in $(git -C "$tmp" ls-remote --tags "$url" 'v*' | awk '{print $2}' | sed 's#refs/tags/##' | grep -v '\^{}$'); do
  echo "$keep" | grep -qx "$t" || git -C "$tmp" push -q "$url" ":refs/tags/$t"
done
