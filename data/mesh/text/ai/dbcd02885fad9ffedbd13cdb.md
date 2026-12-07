# Slot: dbcd02885fad9ffedbd13cdb
## Domain
ai

## Invariant
IO Domain — Artifacts

## Context
# IO Domain — Artifacts

How IO processes are stored as mesh slots.

---

## Slot Structure for IO Patterns

| Field | Value |
|---|---|
| domain | `DOMAIN_IO` (2) |
| layer | `LAYER_PROCESS` (2) |
| modality | `MODALITY_CODE` (0) |
| pattern_name | `read_file` / `write_file` / `delete_file` |
| invariants | `["file_exists_before_read", "backup_before_overwrite", "sensitive_path_blocked", "workspace_boundary", "read_back_verification", "index_update_after_write"]` |
| polarity | `POLARITY_POSITIVE` (0) |
| survival_index | From safe file operation patterns across repos |
| z_density | Medium (file operations are common, high frequency) |

---

## Pattern Codes

### read_file

```c
OpPacket chain[4] = {
    {OP_SYS_FILE_EXISTS,  .args = {{"path", ""}}},
    {OP_IO_OPEN,          .args = {{"path", ""}, {"mode", "r"}}},
    {OP_IO_READ,          .args = {{"fd", ""}, {"length", ""}}},
    {OP_HASH_SHA256,      .args = {{"data", ""}}}  // hash of content
};
```

### write_file

```c
OpPacket chain[6] = {
    {OP_SYS_FILE_EXISTS,  .args = {{"path", ""}}},  // check parent
    {OP_SYS_DIR_CREATE,   .args = {{"path", ""}, {"recursive", "true"}}},  // create parent if needed

## Embedding
AgAAAAIAAP8CAAD/Af4CAAEAAP4DAAEAAAAAAAAAAAAAAAAAAQAA/QEAAP4AAAIAAPkA/gL+AAAAAAAAAAACAAAAAP4AAAP/AQAA/QH/AgAA/wAAAP4EAAD/AgACAAIAAAADAAD8AAABAAAAAAAD/wD+AAACAAIAAP4DAAEAAAACAAD8Av8CAAD7AwAAAAMAAgACAAD/Af8A/wAAAAAF/QEAAf4A/wD+AAADAAAAAQACAAAAAP8EAAAAAAAD/gAAAv8DAAAAAv4DAAAAAP4B/wH/Av4AAAD/A/8C/QD9AAAA/gH9AAABAAEABAAAAAAAAPwB/gAAAf8BAAD/AAAD/wEAAfoA/wEAAwAB/AD+AAACAAAAAP4A/gAAAQAAAAD+AP4BAAD/AQACAAIAAP8B/AH/A/0BAAIAA/8BAAD/AP4E/wEAAQABAAAAAQAAAAD+BQAAAAD/Av8BAAAAAAAEAAD/AP0Y/wP/AfwAAAL+Av8EAAD/AP0A/wAAAP0BAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/io/ARTIFACTS.md
- weight: 1.00

