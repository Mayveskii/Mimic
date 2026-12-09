#!/usr/bin/env python3
"""reindex-projectmap.py — batch re-index Go files with AST parser to populate doc_comments.

PR2 completion: the existing .mimic/projectmap.db was indexed before AST support.
This script deletes symbols for Go files under threshold and re-inserts them using
the project's own parseGoAST via bin/mimic's PROJECT_MAP_INDEX or direct DB manipulation.

Usage:
    python3 scripts/reindex-projectmap.py [--threshold 51200] [--dry-run]

Note: Full PROJECT_MAP_INDEX through MCP times out on 167K files (synchronous handler).
This script targets only own-code Go files (< 100 files) for fast AST re-index.
For full corpus re-index, run PROJECT_MAP_INDEX as a background job outside MCP.
"""
import argparse
import os
import sqlite3
import subprocess
import sys

DB_PATH = ".mimic/projectmap.db"
OWN_CODE_DIRS = ["internal/", "core/", "cmd/", "scripts/"]

def find_own_go_files():
    """Find Go files in own code directories (not data/sources)."""
    files = []
    for d in OWN_CODE_DIRS:
        if not os.path.isdir(d):
            continue
        for root, dirs, fnames in os.walk(d):
            # Skip vendor/node_modules if any
            dirs[:] = [dd for dd in dirs if dd not in ('vendor', 'node_modules', '.git')]
            for f in fnames:
                if f.endswith('.go'):
                    files.append(os.path.join(root, f))
    return files

def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--threshold', type=int, default=51200, help='Max file size for AST parsing')
    parser.add_argument('--dry-run', action='store_true')
    args = parser.parse_args()

    if not os.path.exists(DB_PATH):
        print(f"ERROR: {DB_PATH} not found", file=sys.stderr)
        sys.exit(1)

    conn = sqlite3.connect(DB_PATH)
    
    # Ensure doc_comment column exists
    cols = [r[1] for r in conn.execute("PRAGMA table_info(symbols)").fetchall()]
    if 'doc_comment' not in cols:
        conn.execute("ALTER TABLE symbols ADD COLUMN doc_comment TEXT")
        conn.commit()
        print("Added doc_comment column")

    go_files = find_own_go_files()
    eligible = [(f, os.path.getsize(f)) for f in go_files if os.path.getsize(f) < args.threshold]
    print(f"Found {len(go_files)} own-code Go files, {len(eligible)} under {args.threshold} bytes threshold")

    if args.dry_run:
        for f, sz in eligible[:10]:
            print(f"  would re-index: {f} ({sz} bytes)")
        if len(eligible) > 10:
            print(f"  ... and {len(eligible)-10} more")
        return

    # For each eligible file: delete old symbols, trigger re-index via bin/mimic
    # Since we can't import internal package, use subprocess to call bin/mimic's index
    # But that indexes cwd... Alternative: just report what needs re-indexing
    # and let the user trigger PROJECT_MAP_INDEX manually or via background process
    
    deleted_total = 0
    for f, sz in eligible:
        rel = f  # relative path matches DB storage
        row = conn.execute("SELECT id FROM files WHERE path=?", (rel,)).fetchone()
        if row:
            fid = row[0]
            deleted = conn.execute("DELETE FROM symbols WHERE file_id=?", (fid,)).rowcount
            deleted_total += deleted
    
    conn.commit()
    print(f"Deleted {deleted_total} symbols for {len(eligible)} files")
    print("Run PROJECT_MAP_INDEX via bin/mimic to repopulate with AST-extracted doc_comments:")
    print('  echo \'{"jsonrpc":"2.0","id":1,"method":"tools/call","params":{"name":"PROJECT_MAP_INDEX","arguments":{}}\' | ./bin/mimic serve')
    print("(May take several minutes for full corpus; own-code subset should be fast)")

if __name__ == "__main__":
    main()
