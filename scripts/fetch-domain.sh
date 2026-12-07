#!/usr/bin/env bash
# fetch-domain.sh — загрузка данных домена архивами через gh (авторизованно, быстро),
# параллельно. Тик обновления — ручной повторный запуск; затем ingest в слоты домена.
#
# Usage (owner/org/repos-file — переменные, не хардкод):
#   scripts/fetch-domain.sh --users "Mayveskii" --orgs "mv-core" \
#       --repos-file /path/repos.txt --domain ai --jobs 8
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
SOURCES="$ROOT/data/sources"
mkdir -p "$SOURCES"

USERS=""
ORGS=""
REPOS_FILE=""
DOMAIN="ai"
JOBS="${JOBS:-8}"

while [ $# -gt 0 ]; do
  case "$1" in
    --users) USERS="$2"; shift 2 ;;
    --orgs)  ORGS="$2";  shift 2 ;;
    --repos-file) REPOS_FILE="$2"; shift 2 ;;
    --domain) DOMAIN="$2"; shift 2 ;;
    --jobs)  JOBS="$2";  shift 2 ;;
    *) echo "unknown arg: $1" >&2; exit 1 ;;
  esac
done

[ -n "$USERS$ORGS$REPOS_FILE" ] || { echo "need --users, --orgs and/or --repos-file"; exit 1; }

list_repos() {
  for u in $USERS; do
    gh api "users/$u/repos?per_page=100" --paginate \
      --jq '.[] | select(.fork==false) | "\(.full_name)\t\(.default_branch)"' 2>/dev/null || true
  done
  for o in $ORGS; do
    gh api "orgs/$o/repos?per_page=100" --paginate \
      --jq '.[] | "\(.full_name)\t\(.default_branch)"' 2>/dev/null || true
  done
  if [ -n "$REPOS_FILE" ] && [ -f "$REPOS_FILE" ]; then
    while read -r r; do
      [ -z "$r" ] && continue
      echo "$r"
    done < "$REPOS_FILE"
  fi
}

fetch_one() {
  repo="$1"; branch="$2"
  name="$(basename "$repo")"
  # gh отдаёт tarball напрямую (авторизованный API — без codeload-тормозов)
  if gh api "repos/$repo/tarball/$branch" > "/tmp/mimic-$name.tar.gz" 2>/dev/null \
     && [ -s "/tmp/mimic-$name.tar.gz" ] \
     && tar xzf "/tmp/mimic-$name.tar.gz" -C "$SOURCES" 2>/dev/null; then
    rm -rf "$SOURCES/$name"
    mv "$SOURCES/$name-$branch" "$SOURCES/$name" 2>/dev/null || \
    mv "$SOURCES/$name-master" "$SOURCES/$name" 2>/dev/null || \
    mv "$SOURCES/$name-main" "$SOURCES/$name" 2>/dev/null || true
    echo "ok $repo"
  else
    echo "FAIL $repo ($branch)" >&2
  fi
  rm -f "/tmp/mimic-$name.tar.gz"
}
export SOURCES
export -f fetch_one

# параллельная загрузка: репо со своей веткой
list_repos | sort -u | xargs -P"$JOBS" -I{} bash -c 'fetch_one "$(echo "{}" | cut -f1)" "$(echo "{}" | cut -f2)"' || true

echo "fetch-domain: sources prepared in $SOURCES"

if [ -x "$ROOT/bin/ingest-domain" ]; then
  "$ROOT/bin/ingest-domain" -domain "$DOMAIN" -out "$ROOT/data/mesh/text" -src "$SOURCES"
fi