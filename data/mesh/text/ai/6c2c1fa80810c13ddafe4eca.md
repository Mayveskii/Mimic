# Slot: 6c2c1fa80810c13ddafe4eca
## Domain
ai

## Invariant
IO Domain — Invariants

## Context
## IINV-08: Delete Confirmation for Tracked Files

**What it prevents:** Accidental deletion of source code.

**What it requires:** Before OP_SYS_FILE_DELETE, if file is tracked by git, model must explicitly confirm. Temporary files (matching *.tmp, *~) require no confirmation.

**Source of this rule:**
- AP-15 (partial rollback): orphaned resources.
- Common IDE behavior.

**Consequence of violation:** Delete REJECTED with "file tracked by git, confirmation required".

---

## IINV-09: File Type Detection

**What it prevents:** Wrong handling of file content (e.g., treating binary as text).

**What it requires:** File type detected via magic bytes and content analysis, not just extension. Binary files flagged for appropriate handling.

**Source of this rule:**
- caveman: file type detection via magic bytes.
- Standard Unix `file` command.

**Consequence of violation:** Binary files processed as text may produce garbled output. Type mismatch detected and reported.

---

## IINV-10: Write Operation Atomicity

**What it prevents:** Torn writes, partial file updates.


## Embedding
AQAIAAH/AP0EAAD+AAAA/gAABAAE/wD/Af8AAAAAAP4A/wEAAAAA/gAAB/8AAAMAAf0B/wD/AP4A/wH+AP8B/gD/AQAA/wMAAAAEAAIAAP8EAAEAA/8A/QH/BAAB/wAAAQACAAD+AQAB/gD/AAAAAAD+AAACAAEAAQAGAAH7AQAB/gD/BP8CAAD/AgAB/wIABQAA/QD/AAACAAEAAP4C/wH/AP8A+wD7AP8BAAH/AP8AAAAAAP0A/wH+AP8C/gL/AQAE+AH/AQABAAL+AQACAAb/AAAA/wD9AP4A/gD9AP8A/gD/Af8A/wIAAP0A/AAAAfoD/wAAAP4AAAP+AwACAAAAA/4AAAIAAAABAAD9AQAH/wD/AP0CAAAAAf4E/wEAAAAG/wH/AP8DAAH+AAAA+gEAA/8BAAAAAAAC/wAAAP8BAAL/AAAC/gAAAQAA/gL/BAAAAAH/AP8B/gD9AQAC/wH/AQAY/wEAAv0A/wAAAQAC/wEABP4B/wQAAf4BAAD/

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/domains/io/INVARIANTS.md
- weight: 1.00

