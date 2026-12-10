# Slot: d4707bb6dfe3cc33deff410d
## Domain
specs

## Invariant
C-Core RPC Format Specification

## Context
| -32000 | Validation failed | Chain validation rejected |
| -32001 | Budget exceeded | Session budget exhausted |
| -32002 | Permission denied | Never-rule or dangerous op blocked |
| -32003 | Conflict detected | Pairwise conflict in chain |
| -32004 | Timeout | Operation exceeded timeout |
| -32005 | Circuit broken | Session locked, manual reset required |
| -32006 | Mesh error | Slot retrieval/storage failed |
| -32007 | Rollback failed | Atomic failure, rollback also failed |

### Methods

#### `initialize`

Client → Server. Handshake. Server responds with capabilities.

**Request:**
```json
{
  "jsonrpc": "2.0",
  "id": 1,
  "method": "initialize",
  "params": {
    "protocolVersion": "2024-11-05",
    "capabilities": {},
    "clientInfo": {"name": "claude-code", "version": "1.0.0"}
  }
}
```

**Response:**
```json
{
  "jsonrpc": "2.0",
  "id": 1,
  "result": {
    "protocolVersion": "2024-11-05",
    "capabilities": {
      "tools": {"listChanged": false},
      "resources": {"subscribe": false, "listChanged": false},
      "prompts": {"listChanged": false}
    },
    "serverInfo": {"name": "mimic", "version": "2.0.0"}
  }
}
```

#### `tools/list`


## Embedding
AAAD/AH/Av4E/gAAAgABAAD+APoBAAAAAAAAAAL/AAAB/wEAAAAAAAD/AgAAAAD+BfkBAAAAAAAAAAD/Af4AAAAAAv0A/wD+AAACAAr6AAAGAAAAA/0F/QAAAAAB+wAAAv8FAAD+AQABAAAAAQAAAAAAAP4AAAAAAP8C/wb9AAAB/wIAAv8CAAD/AwAA/wAAAAAA/gAAAgABAAAAAP8E/AH+AAABAAH/AQAD/gAAAAAC/gMAA/8A/wH9Af8C/QT+AP0B/gIABP8DAAD+AAAB/gAABAAAAAD8AP0AAAD/AAABAAD8AP8AAAEAAP8A/gAAAPsA/wEAAf8CAAIAAwAC+wD/A/4B/wEAAQAA/QH8AP4BAAEAAPoB/QAAAP8AAAD/Bv8D/gP6Af8BAAIAAP8A/wAABP0BAAP+AAADAAP9AAACAAD/AAABAAAAAf8B/gIACAAB/gAAAwAA+wL7AAAA/wD/Af4YAAAAAP8AAAEAAQAAAAD/AP4AAAEAAP8A/gEA

## Metadata
- source: specs-v2/c-core/RPC_FORMAT.md
- weight: 1.00

