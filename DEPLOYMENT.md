# Mimic Deployment Guide

## System Requirements

- **OS**: Linux (tested on Debian 13 trixie), macOS (limited support)
- **CPU**: x86_64 or ARM64; Ryzen 7 PRO 5850U (8C/16T) recommended for production
- **RAM**: 4 GB minimum, 30 GB recommended (for full corpus indexing + embedding cache)
- **Disk**: 2 GB for binary + libraries; 1.5 GB for PROJECT_MAP DB (167K files); SSD preferred
- **Dependencies**: GCC 12+, Go 1.21+, Python 3.10+ with PyYAML, OpenSSL dev headers

## Build from Source

```bash
# Clone repository
git clone https://github.com/Mayveskii/Mimic.git
cd Mimic

# Build C-core library (auto-generates skill_contracts.h)
make core/libcore.a

# Build Go MCP server (links against libcore.a via cgo)
CGO_ENABLED=1 go build -trimpath -o bin/mimic ./cmd/mimic

# Or use convenience target (does both + gen-skill-contracts)
make build
```

**Build notes:**
- `make build` auto-regenerates `core/skill_contracts.h` from YAML → prevents stale-header trap
- After editing `data/mesh/skill_contracts.yaml`, always run `make build` (not just `go build`)
- For C-only changes: `rm -f core/*.o core/libcore.a && make core/libcore.a` then rebuild Go binary
- Stale link cache is a known trap: if new symbols don't appear after rebuild, run `go clean -cache && rm -f bin/mimic` first

## Running the MCP Server

### Stdio Mode (default, single client)
```bash
./bin/mimic serve
```
Reads JSON-RPC from stdin, writes to stdout. Suitable for integration with MCP-capable agents (Claude, GPT, Kimi).

### TCP Mode (multi-client, shared state)
```bash
./bin/mimic serve --tcp :1337
```
Listens on TCP port 1337. Multiple agents can connect simultaneously. Shared mesh state across connections.

### Docker (containerized, isolated)
```dockerfile
FROM debian:13-slim AS builder
RUN apt-get update && apt-get install -y build-essential golang python3-yaml libssl-dev
WORKDIR /app
COPY . .
RUN make build

FROM debian:13-slim
RUN apt-get update && apt-get install -y libssl3 ca-certificates
COPY --from=builder /app/bin/mimic /usr/local/bin/mimic
COPY --from=builder /app/data/mesh/slots.bin /app/data/mesh/slots.bin
EXPOSE 1337
CMD ["mimic", "serve", "--tcp", ":1337"]
```

```bash
docker build -t mimic:latest .
docker run -p 1337:1337 -v $(pwd)/.mimic:/app/.mimic mimic:latest
```

## Initial Setup

### 1. Compile Mesh (distilled patterns)
```bash
make compile-mesh
```
This compiles `data/mesh/text/*.md` (13282 TextSlots) into `data/mesh/slots.bin` (~10.2 MiB). Required for SUGARTHRILL/MESH_QUERY to return results.

### 2. Index Repository Corpus (PROJECT_MAP)
```bash
# Via MCP tool (synchronous, may take minutes for large repos)
echo '{"jsonrpc":"2.0","id":1,"method":"tools/call","params":{"name":"PROJECT_MAP_INDEX","arguments":{}}}' | ./bin/mimic serve

# Or use batch script for own-code Go files only (faster, <100 files)
python3 scripts/reindex-projectmap.py
```
Creates `.mimic/projectmap.db` (SQLite+FTS5). For 167K file corpus expect 5-10 min full index. Own-code subset (internal/, core/, cmd/, scripts/) takes ~30s.

### 3. Verify Installation
```bash
# Test skill lookup (should return valid JSON with step_count)
echo '{"jsonrpc":"2.0","id":1,"method":"initialize","params":{"protocolVersion":"2024-11-05","capabilities":{},"clientInfo":{"name":"test","version":"1"}}}
{"jsonrpc":"2.0","id":2,"method":"tools/call","params":{"name":"EXECUTE_PATTERN","arguments":{"skill_name":"atomic_commit"}}}' | timeout 10 ./bin/mimic serve | grep '"id":2'

# Expected: {"skill":"atomic_commit","mode":"contract_lookup","step_count":4,...}
```

## Configuration

### Environment Variables
- `MIMIC_MESH_DIR`: Path to compiled mesh directory (default: `./data/mesh`)
- `MIMIC_PROJECTMAP_DB`: Path to SQLite database (default: `.mimic/projectmap.db`)
- `MIMIC_EMBED_ENDPOINT`: Embedding service URL for semantic search (optional, defaults to local FTS only)
- `OMP_NUM_THREADS`: OpenMP threads for parallel ops (default: auto-detect CPU cores)

### Skill Contracts
Edit `data/mesh/skill_contracts.yaml` to add/modify skills. Each contract follows Zep schema:
```yaml
skill_name:
  applicability:
    when_to_use: ["condition1", "condition2"]
    when_not_to_use: ["exclusion1"]
    preconditions: ["precondition1"]
    tools_required: [TOOL_A, TOOL_B]
  procedure:
    - step: 1
      op: OP_NAME
      params: {key: value}
      expect: "expected outcome"
  invariants: [...]
  never_rules: [...]
  rollback: {on_failure: "..."}
```

After editing, regenerate header: `python3 scripts/gen_skill_contracts.py data/mesh/skill_contracts.yaml core/skill_contracts.h`

### Workspace Registry
Multi-repo context in `mimicrya/workspace-registry.yaml`. Register repos with path/kind/languages/entry_points/depends_on for blast-radius analysis and cross-repo symbol lookup.

## Monitoring & Debugging

### Logs
Mimic logs to stderr by default. Redirect to file:
```bash
./bin/mimic serve 2> mimic.log
```

Key log patterns:
- `EXECUTE_PATTERN rc=0`: Successful op execution
- `approval_required`: Dangerous skill gated behind human approval
- `PROJECT_MAP_INDEX completed`: Indexing finished

### Health Check
No dedicated health endpoint. Use MCP `tools/list` to verify server responsiveness:
```bash
echo '{"jsonrpc":"2.0","id":1,"method":"initialize",...}' | ./bin/mimic serve | jq '.result.tools | length'
```
Expected: ~20+ tools listed.

### Performance Metrics
Stage timings recorded in experience.jsonl (harness-level):
```json
{"stages": {"reasoning": {"wall_s": 0.03}, "mesh_augmentation": {"wall_s": 0.0}, "generation": {"wall_s": 93.18}}}
```
Reasoning = HEAD_ADVISE relevance guard. Mesh augmentation = SUGARTHRILL prefix-cached. Generation = qwen4 tool-call loop.

## Troubleshooting

### "skill not found" after adding new contract
**Cause**: Stale `core/skill_contracts.h` or stale binary.
**Fix**: `make build` (regenerates header + rebuilds binary). If still failing: `go clean -cache && rm -f bin/mimic && make build`.

### JSON parse errors in skill lookup response
**Cause**: Legacy bug where unescaped newlines in when_to_use/when_not_to_use produced invalid JSON. Fixed in commit `785ca05`.
**Fix**: Ensure you're on latest lyberbranch tip (`git pull origin lyberbranch`). All 5 skills now return valid JSON.

### SYS_FILE_EXISTS rc=4 during real execution
**Cause**: Skill contract params contain template placeholders like `<top_result_path>` instead of real values.
**Explanation**: This is expected behavior. Skill contracts define patterns; actual execution requires value substitution before invocation. Param extraction mechanics work; value pipeline is future work.

### PROJECT_MAP_INDEX timeout on large corpus
**Cause**: Synchronous handler blocks for 167K files (>120s).
**Workaround**: Use `scripts/reindex-projectmap.py` for own-code Go files only (<100 files, ~30s). Full corpus index should run as background job outside MCP.

### Memory pressure during embedding
**Cause**: Full corpus embedding cache exceeds available RAM.
**Mitigation**: Set `MIMIC_EMBED_ENDPOINT` to external service, or limit indexing to specific directories via PROJECT_MAP_INDEX path filtering.

## Production Deployment Checklist

- [ ] Build from clean checkout (`make clean && make build`)
- [ ] Compile mesh (`make compile-mesh`) — verify slots.bin size ~10 MiB
- [ ] Index target repository (PROJECT_MAP_INDEX or batch script)
- [ ] Run test suite (`make core-test` + `go test ./internal/...`) — all green
- [ ] Verify skill lookup via MCP (atomic_commit returns step_count=4)
- [ ] Test eval suite gate (`python3 scripts/eval-suite.py check-gates`) — 0 failing
- [ ] Configure TCP port if multi-client needed (`--tcp :PORT`)
- [ ] Set up log rotation for stderr output
- [ ] Document approved skills for production (which skills require ApprovalGate?)
- [ ] Establish rollback procedure (git revert + recompile if skill contract breaks)

## Upgrade Procedure

1. Pull latest: `git pull origin lyberbranch`
2. Clean build: `make clean && make build`
3. Recompile mesh if TextSlots changed: `make compile-mesh`
4. Re-index if scanner.go changed: `python3 scripts/reindex-projectmap.py` or full PROJECT_MAP_INDEX
5. Run tests: `make core-test && go test ./internal/...`
6. Restart service: `systemctl restart mimic` (if using systemd) or kill+respawn process

## Support

- **Issues**: GitHub Issues on Mayveskii/Mimic
- **Architecture questions**: See README.md + AGENTS.md + docs/adr/*.md
- **Frontier research context**: See store EXA_RESEARCH_SYNTHESIS.md (session 2026-12-09)
- **Owner contact**: Via tango command center (areahome station)

---

**Version**: lyberbranch tip as of 2026-12-09  
**Last verified**: 23 commits, suite 31 PASS, 5 skills live, eval gate passing  
