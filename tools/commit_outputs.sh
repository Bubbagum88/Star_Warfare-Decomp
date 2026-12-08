#!/usr/bin/env bash
# Commit generated output first, then rebase onto whatever landed on main meanwhile, then push.
# (Pulling before committing fails on a dirty tree and loses the whole run's output.)
set -euo pipefail
git config user.name  "github-actions[bot]"
git config user.email "41898282+github-actions[bot]@users.noreply.github.com"
git add versions
if git diff --cached --quiet; then
  echo "No changes in versions/"
  exit 0
fi
git commit -q -m "${COMMIT_MESSAGE:-Decompile outputs} (run ${GITHUB_RUN_NUMBER:-local})"
for attempt in 1 2 3; do
  git pull -q --rebase origin main && git push -q origin HEAD:main && exit 0
  echo "push attempt $attempt failed, retrying"; sleep 5
done
exit 1
