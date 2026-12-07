#!/usr/bin/env bash
set -euo pipefail
git config user.name  "github-actions[bot]"
git config user.email "41898282+github-actions[bot]@users.noreply.github.com"
git add versions
if git diff --cached --quiet; then
  echo "No changes in versions/"
  exit 0
fi
git commit -m "Decompile outputs (run ${GITHUB_RUN_NUMBER:-local})"
git push origin HEAD:main
