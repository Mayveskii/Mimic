# Slot: fea2dcc196b4b0ff6b565fb8
## Domain
specs

## Invariant
C-Core RPC Format Specification

## Context
  "id": 1,
  "result": {
    "status": "success",
    "artifacts": {
      "commit_hash": "a1b2c3d",
      "files": ["main.go"]
    },
    "metrics": {
      "total_latency_ms": 145,
      "tokens_consumed": 8
    },
    "validation_report": {
      "conflict_check": "passed",
      "budget_check": "passed",
      "permission_check": "passed"
    },
    "pattern_references": [
      {"domain": "git", "pattern": "atomic_commit", "survival_index": 0.92}
    ]
  }
}
```

#### Response (Error)

```json
{
  "jsonrpc": "2.0",
  "id": 1,
  "error": {
    "code": -32000,
    "message": "validation_failed",
    "data": {
      "reason": "conflict_pair: OP_GIT_COMMIT x OP_GIT_CHECKOUT",
      "validation_step": 6,
      "error_code": 8,
      "invalid_op_indices": [2, 3],
      "total_energy": 45.0,
      "estimated_latency_us": 15000.0
    }
  }
}
```

### Error Codes

| Code | Name | Description |
|---|---|---|
| -32700 | Parse error | Invalid JSON |
| -32600 | Invalid request | JSON-RPC format error |
| -32601 | Method not found | Unknown tool |
| -32602 | Invalid params | Missing or wrong arguments |
| -32603 | Internal error | C-core panic |

## Embedding
AAADAAAAAf0DAAH/AP8AAAAAAv8AAAAAAP4AAAH/AAAA/wD/AwAAAAEAAQABAAAAAP4A/QAAAP8AAAD/AP4BAAAAAAAA/wAAAQAA/wEAAAAD/wD/Af0A/gAAAAAB/gIAA/8BAAD+AAABAAAAAP4B/wAAAQAA/gEAAP8BAAEAAf8B/wAAAwABAAL+AwAA/wEAAgABAAIAAf8A/gAAAP8C/gAAAP4A/wH9AgACAAD/AQABAAH/AgACAAH/AAAC/wAAAQAB+wD/Af4B/wD+AP8AAAH+AgADAAD+Af8B/wD+Af8AAAD/AP8A/wD+AAAAAAD/AAAB/wAAAf8BAAD/AQAEAAAAAf8AAAL/Av8A/gD/AP4BAAAAAP0B/gD/AP4A/wAAAAACAAD+Af8A/wAAAAAA/wH/Av0BAAD+AAAA/wD/AP8C/gD+AP8C/wAAAf4CAAAAAwAB/wAAAgAA/gAAAAADAAEAAf0SAAQAAvwAAAEAAf8EAAD+Af4AAAIAAP8A/wAA

## Metadata
- source: specs-v2/c-core/RPC_FORMAT.md
- weight: 1.00

