# Slot: 1b8b81bf0ab5cd4ea5b4ffba
## Domain
ai

## Invariant
C-Core Opcode Specification

## Context
    OP_GIT_INIT     = 0x30,
    OP_GIT_CLONE    = 0x31,
    OP_GIT_FETCH    = 0x32,
    OP_GIT_STATUS   = 0x33,
    OP_GIT_DIFF     = 0x34,
    OP_GIT_ADD      = 0x35,
    OP_GIT_COMMIT   = 0x36,
    OP_GIT_PUSH     = 0x37,
    OP_GIT_CHECKOUT = 0x38,
    OP_GIT_BRANCH   = 0x39,
    OP_GIT_MERGE    = 0x3A,
    OP_GIT_REBASE   = 0x3B,
    OP_GIT_TAG      = 0x3C,       // Create annotated tag
    OP_GIT_RESET    = 0x3D,       // Reset (NEVER-RULE: blocked without explicit emergency flag)
    
    // Build Operations (0x40-0x44)
    OP_BUILD_COMPILE = 0x40,
    OP_BUILD_LINK    = 0x41,
    OP_BUILD_TEST    = 0x42,
    OP_BUILD_DEPLOY  = 0x43,
    OP_BUILD_CLEAN   = 0x44,
    
    // Network Operations (0x50-0x56)
    OP_NET_HTTP_GET     = 0x50,
    OP_NET_HTTP_POST    = 0x51,
    OP_NET_TCP_CONNECT  = 0x52,
    OP_NET_TCP_SEND     = 0x53,
    OP_NET_TCP_RECV     = 0x54,
    OP_NET_TCP_CLOSE    = 0x55,
    OP_NET_WEBSOCKET    = 0x56,
    
    // Process Operations (0x60-0x64)
    OP_PROC_SPAWN   = 0x60,
    OP_PROC_WAIT    = 0x61,
    OP_PROC_KILL    = 0x62,
    OP_PROC_SIGNAL  = 0x63,
    
    // Utility Operations (0x70-0x75)
    OP_HASH_SHA256  = 0x70,
    OP_HASH_MD5     = 0x71,

## Embedding
AQAAAAH+AP8B/wAAAAABAAAAAgAAAAEAAf8AAAD/AAAAAAD/AAAC/gD/Av8BAAD/AP8JAAEAAAAAAAD+AfcCAAAAAQAAAAD/AgAAAAD+AAABAAD/AP8AAAAAAP8BAAP/AAABAAAAAP8AAAEAAP8A/wAAAgAB9gEAAQAA/wAAAAAA/wAAAP8AAAD+AAABAAAAAAAA/gAAAv8A/wAAAAABAAEAAAAAAAAAAAAAAAAAAP8AAAAACv8AAAD/AAAAAAEAAQAB/wD/AAAA/gD/AgAA/gAAAAAAAAD/AgAA/gr1APwA/wD/AAAJAAD/AfcBAAEAAP4A/woAAP0BAAD/AQAAAAIAAAABAAEAAQAAAAAAAP8UAAAAAP8A/wH/BAABAAEAAAAA/wAAAf8AAAn2AAAA9wD/AQAAAAIAAf4BAAH/AP4BAAD/AAAA/wAAAAAA/gIAAQABAAD2CgAJ/gEACf8BAAAAAAASAAEAAAAA/wMAAgAB/wAAAP0AAAD/AP8AAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/specs-v2/c-core/OPCODE_SPEC.md
- weight: 1.00

